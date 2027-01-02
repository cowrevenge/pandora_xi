/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b3d0 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_set_source_1010b3d0.h"
#include "FDtDataSet_wraps_fclose_a_1010c6e0.h"
#include "FDtDataSet_wraps_fopen_1010c700.h"

uint32_t FDtDataSet_FDtDataSet_set_source(struct o_100057d0_v234 **self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = in_esi;
    struct o_100057d0_v234 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = arg1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-16) FDtDataSet_wraps_fopen((struct o_100013c0_t3 *)(&arg_at_4), arg1, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(*self);
    t1 = *self;
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
    t3 = (*out_edx);
    {
        *out_edx = t3;
        pnx_callee_esi = reg_esi;
        t4 = (XI_AT(-12) FDtDataSet_wraps_fclose_a((uint32_t *)(&arg_at_4), (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | ((uint8_t)t2);
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_set_source(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FDtDataSet_FDtDataSet_set_source((struct o_100057d0_v234 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
