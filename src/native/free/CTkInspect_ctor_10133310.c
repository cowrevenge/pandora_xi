/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133310 */
#define XI_TYPED
#include "CTkInspect_ctor_10133310.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkInspect_CTkInspect_reset_10131530.h"

uintptr_t CTkInspect_ctor(struct o_10133310_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    struct o_10133310_t3 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10133310_t3 *t3;
    *out_edx = in_edx;
    {
        pnx_callee_esi = reg_esi;
        (CTkInspect_CTkInspect_reset((struct o_10131530_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_0 = (struct o_101315c0_v9 *)c_103337e0;
    g_105781c4 = 0u;
    self->f_74 = 0u;
    self->f_14f = (uint8_t)0xffu;
    self->f_150 = 0u;
    if (g_105781b4 != 0)
    {
        goto L_1013336a;
    }
    ecx = t1;
    edx = t2;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t3 = ((struct o_10133310_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t3 == 0)
    {
        goto L_10133364;
    }
    eax = t3;
    eax->f_0 = (uintptr_t)c_10333778;
    eax->f_c = 1u;
    g_105781b4 = (uintptr_t)eax;
    return (uintptr_t)self;
L_10133364:;
    g_105781b4 = 0u;
L_1013336a:;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkInspect_ctor((struct o_10133310_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
