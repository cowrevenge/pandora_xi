/* runtime/pnx_gcall_judge.c - pnx_gcall for the 32-bit judge (GCALL PASS).
 *
 * NOT a unit (lives outside src/native, so the board does not count it). A native unit that calls a code
 * address which is not a native unit used to cast the constant to a function pointer and jump into the mapped
 * image: 994 judged rows did that, 0 were gold. The guest never did that. Side A calls through
 * cow_bridge_indirect -> rt_call_indirect, which runs the translation at that address, or lets the harness
 * answer it (g_indirect_stub). This file is that same door for side B.
 *
 * The shim hands the row's Guest over in pnx_gcall_guest (set around the native call, restored after, so a
 * nested shim reached through rt_call_indirect gives the outer one back). The native body never touched the
 * guest stack, so g->esp is still the entry esp:
 *   normal call : push the words below a gap under the entry esp, push a 0 return word, call, restore esp
 *   computed    : (mask & 16) target is a runtime address the guest loaded, no relocation added
 *   tail jump   : (mask & 8) run the callee ON the entry frame, which is where the guest's jmp ran it
 *                 (return address and the caller's stack words are still there), then restore esp
 * eax/ecx/edx get the values the call site named (mask 1/2/4); the others keep what the guest has. Callee
 * saved registers are the callee's promise, as they are for side A. Returns eax, as cow_bridge_indirect does.
 */
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cow.h"
#include "cow_call.h"

Guest *pnx_gcall_guest;
uint32_t pnx_gcall_popped;   /* what the last callee popped beyond its return address: a tail jump through a pointer returns for us */
extern int pnx_direct;   /* the harness (tools/pnx_answers.py) */

#define PNX_GCALL_GAP 0x100u
#define PNX_GCALL_MAXARGS 64u

static uint32_t pnx_gcall_core(int have_esp, uint32_t esp, uint32_t target, uint32_t mask, uint32_t eax,
                               uint32_t ecx, uint32_t edx, unsigned n, const uint32_t *argv)
{
    /* the row's Guest from the shim; a shim written before this pass does not hand one over, and then the
       thread's own guest (gthread.h: a Guest* is a GThread*) runs the call, as guest_call would */
    Guest *const g = pnx_gcall_guest ? pnx_gcall_guest : (Guest *)gt_self();
    uint32_t args[PNX_GCALL_MAXARGS];
    unsigned i;
    if (!g) {
        fprintf(stderr, "pnx_gcall: no Guest for target 0x%08x (shim did not set pnx_gcall_guest)\n", target);
        abort();
    }
    if (n > PNX_GCALL_MAXARGS) {
        fprintf(stderr, "pnx_gcall: %u words to 0x%08x is more than %u\n", n, target, PNX_GCALL_MAXARGS);
        abort();
    }
    for (i = 0; i < n; i++)
        args[i] = argv[i];

    {
        const uint32_t esp0 = g->esp;
        /* SP0VAL RELEASE: a unit that keeps its frame ON the guest stack hands over where its esp stands
           (pnx_esp, the shadow of the lift's g->esp moves). The callee is pushed below THAT, as side A's
           cow_bridge_indirect does from the guest's current esp - not over the caller's own locals. */
        if (have_esp)
            g->esp = esp;
        /* mask 16: the target is a word the guest LOADED (vtable slot, function pointer), already a runtime
           address; otherwise it is a static VA and gets the relocation delta, exactly as COW_IMG does */
        const uint32_t rt = (mask & 16u) ? target : (uint32_t)COW_IMG(target);
        if (mask & 1u) g->eax = eax;
        if (mask & 2u) g->ecx = ecx;
        if (mask & 4u) g->edx = edx;
        if ((mask & 8u) && !pnx_gcall_guest) {
            fprintf(stderr, "pnx_gcall: tail jump to 0x%08x needs the row's entry frame (stale shim)\n", target);
            abort();
        }
        if (mask & 8u) {
            const uint32_t sp0_ = g->esp;
            /* tail jump: esp is already the entry frame the guest jumped on */
            rt_call_indirect(g, rt);
            pnx_gcall_popped = g->esp - sp0_ - 4u;
        } else {
            /* PASS 248: leave esp ALONE and let cow_bridge_indirect push, which is what side A does.
               Read off the vendor: cow_bridge_indirect (layout/lifted_bridges.c) already does
                 for (i = npush; i-- > 0;) { g->esp -= 4u; wr32(g->esp, args[i]); }
                 g->esp -= 4u; wr32(g->esp, retaddr);
               so the callee's entry esp is (esp at the call) - 4*(n+1). The old door moved g->esp down by
               PNX_GCALL_GAP FIRST and then let the bridge push again, so side B's callee frame sat
               0x100 + 4*(n+1) below side A's instead of 4*(n+1) - measured on 100382a0, the compared word
               held a stack pointer 0x100 apart with the gap and 0x10 apart when I subtracted only 4*(n+1),
               i.e. exactly the double count this removes. Our native body never touches the guest esp, so
               esp0 is already where the guest stood. Restore it afterwards, as before.
               PNX_GCALL_TIGHT248=0 restores the old gap word for word. */
            static int pnx_gcall_gap_used = -1;
            if (pnx_gcall_gap_used < 0)
            {
                const char *e = getenv("PNX_GCALL_TIGHT248");
                pnx_gcall_gap_used = (e && (!strcmp(e, "0") || !strcmp(e, "off"))) ? 1 : 0;
            }
            if (pnx_gcall_gap_used)
                g->esp = (esp0 - PNX_GCALL_GAP) & ~3u;
            if (!(mask & 16u))
                pnx_direct = 1;   /* a call to a fixed address: side A makes it through cow_stub_call */
            const uint32_t sp = g->esp;
            (void)cow_bridge_indirect(g, rt, 0u, n, args, g->ecx, g->edx, g->eax, 0u);
            if (mask & 16u)
                pnx_gcall_popped = g->esp - (sp - 4u * n);
        }
        g->esp = esp0;
        return g->eax;
    }
}

uint32_t pnx_gcall(uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx, uint32_t edx, unsigned n, ...)
{
    uint32_t a[PNX_GCALL_MAXARGS];
    unsigned i;
    va_list ap;
    if (n > PNX_GCALL_MAXARGS) {
        fprintf(stderr, "pnx_gcall: %u words to 0x%08x is more than %u\n", n, target, PNX_GCALL_MAXARGS);
        abort();
    }
    va_start(ap, n);
    for (i = 0; i < n; i++)
        a[i] = va_arg(ap, uint32_t);
    va_end(ap);
    return pnx_gcall_core(0, 0u, target, mask, eax, ecx, edx, n, a);
}

/* SP0VAL RELEASE: the same door, entered at the caller's own esp */
uint32_t pnx_gcall_at(uint32_t esp, uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx, uint32_t edx,
                      unsigned n, ...)
{
    uint32_t a[PNX_GCALL_MAXARGS];
    unsigned i;
    va_list ap;
    if (n > PNX_GCALL_MAXARGS) {
        fprintf(stderr, "pnx_gcall_at: %u words to 0x%08x is more than %u\n", n, target, PNX_GCALL_MAXARGS);
        abort();
    }
    va_start(ap, n);
    for (i = 0; i < n; i++)
        a[i] = va_arg(ap, uint32_t);
    va_end(ap);
    return pnx_gcall_core(1, esp, target, mask, eax, ecx, edx, n, a);
}
