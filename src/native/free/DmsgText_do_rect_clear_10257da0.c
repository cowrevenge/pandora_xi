/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257da0 */
#define XI_TYPED
#include "DmsgText_do_rect_clear_10257da0.h"
#include "Allocator_Generic_10311bfb.h"
#include "rect_clear_10257880.h"

/* not converted yet: DmsgText_Bind */
#ifdef XI_JUDGE32
#include "DmsgText_Bind_102579d0.h"
#ifdef XI_STACK
#define DmsgText_Bind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(DmsgText_Bind)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define DmsgText_Bind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(DmsgText_Bind)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t DmsgText_Bind(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define DmsgText_Bind(sp, ...) (DmsgText_Bind)(__VA_ARGS__)
#endif
uintptr_t DmsgText_do_rect_clear(void *self, struct o_10072fd0_11 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101f41d0_11 *eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101f41d0_11 *t1;
    uintptr_t t2;
    struct o_10257da0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ((struct o_101f41d0_11 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), out_eax, &pnx_callee_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = (uintptr_t)eax;
        *out_edx = edx;
        t3 = (rect_clear((struct o_10257880_0 *)eax), (struct o_10257da0_t3 *)0);
        t4 = (*out_edx);
        edx = t4;
        esi = (uintptr_t)t3;
    }
    DmsgText_Bind(-16, 0x0u, (uintptr_t)((struct o_10257da0_v10 *)esi), (uintptr_t)arg1, 0u, 0u, 0u, 0u, edx, (uintptr_t)((struct o_10257da0_v10 *)esi), 0u, 0u, (uintptr_t)((struct o_10257da0_v10 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return (uintptr_t)((struct o_10257da0_v10 *)esi);
    return (uintptr_t)(eax);
}

#undef DmsgText_Bind

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_rect_clear(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_do_rect_clear((void *)(uintptr_t)(a0), (struct o_10072fd0_11 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
