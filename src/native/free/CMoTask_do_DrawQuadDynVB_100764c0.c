/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100764c0 */
#define XI_TYPED
#include "CMoTask_do_DrawQuadDynVB_100764c0.h"
#include "CMoTask_DrawQuadDynVB_10076520.h"

uintptr_t CMoTask_do_DrawQuadDynVB(struct o_10025860_0 **self, uint32_t arg4, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10111f10_t3 l_20;
    struct o_10111f10_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    l_10.f_0 = arg1;
    ((struct o_100013c0_t3 *)&l_10.f_4)->f_0 = arg2;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = arg4;
    l_20.f_0 = arg1;
    ((struct o_100013c0_t3 *)&l_20.f_4)->f_0 = arg2;
    ((struct o_100013c0_t3 *)&l_20.p_8)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = arg4;
    l_24.f_0 = arg9;
    l_28.f_0 = (uintptr_t)(&l_20);
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_20);
    t1 = ((XI_AT(-48) CMoTask_DrawQuadDynVB(self, (struct o_10026ef0_0 *)(&l_10), (struct o_10026ef0_0 *)(&l_20), arg9, reg_ebx, reg_edi, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_do_DrawQuadDynVB(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoTask_do_DrawQuadDynVB((struct o_10025860_0 **)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
