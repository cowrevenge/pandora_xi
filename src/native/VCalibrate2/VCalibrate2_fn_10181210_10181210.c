/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181210 */
#define XI_TYPED
#include "VCalibrate2_fn_10181210_10181210.h"
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"

uintptr_t VCalibrate2_fn_10181210(struct o_10181210_0 *self, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, float arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_n17968 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct x_menu_lnowin *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10014390_v669 l_24;
    struct o_n17968 l_18;
    struct x_menu_lnowin l_c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t t2;
    l_18.f_0 = arg1;
    l_24.f_0 = arg1;
    ((struct o_10002780_0 *)&l_18.a_4[1])->f_0 = arg3;
    ((struct o_10002780_0 *)&l_24.a_4[1])->f_0 = arg3;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg2)) + ((double)arg_0x10)));
    *((float *)&l_24.a_4[0]) = (float)((float)d1);
    ((struct o_10002780_0 *)&l_18.a_4[0])->f_0 = arg2;
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = (uintptr_t)(&l_24);
    l_30.f_0 = (uintptr_t)(&l_18);
    t2 = (uint32_t)(XI_AT(-52) KO_LineCollision_PfPfiii_101693b0(0u, (uintptr_t)(&self->a_0[94]), (struct o_101693b0_2 *)(&l_18), (struct o_101693b0_3 *)(&l_24), (struct o_1000d950_0 *)(&l_c), reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_edi, reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_10181273;
    }
    d3 = (double)((struct o_10014390_v713 *)&l_c.p_4)->f_0;
    *((float *)arg5) = (float)((float)d3);
    return ((uint32_t)arg5 & 0xffffff00u) | 1u;
L_10181273:;
    d4 = (double)xi_as_f32((uint32_t)arg2);
    *((float *)arg5) = (float)((float)d4);
    return eax & 0xffffff00u;
}

#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10181210(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) VCalibrate2_fn_10181210((struct o_10181210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a12), (a13), (a14), (a15), (a16))))
