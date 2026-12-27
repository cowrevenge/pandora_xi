/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108300 */
#define XI_TYPED
#include "FDtXiInit_step_debug_hex_dump_10108300.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: debug_hex_dump */
#ifdef XI_JUDGE32
#include "debug_hex_dump_10108150.h"
#define debug_hex_dump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (debug_hex_dump)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
extern void debug_hex_dump(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtXiInit_step_debug_hex_dump(struct o_100141c0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebp, struct o_10108300_5 *in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10108300_t3 *eax;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10108300_t3 *t3;
    (debug_hex_dump(0x0u, (uintptr_t)self, in_ebp, (uintptr_t)in_ebx, in_edi, in_edx, in_esi, in_ebp, (uintptr_t)in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = ((struct o_10108300_t3 *)Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    g_104e0b00 = (uintptr_t)t3;
    if (t3 != 0)
    {
        eax = t3;
        g_104e0afc.f_0_2 = (uint16_t)1u;
        eax->f_8 = arg1;
        eax->f_c = arg2;
        eax->f_10 = (uint16_t)((uint16_t)arg3);
        eax->f_0 = 0u;
        eax->f_4 = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiInit_step_debug_hex_dump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) FDtXiInit_step_debug_hex_dump((struct o_100141c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10108300_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
