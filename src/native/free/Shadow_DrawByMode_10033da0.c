/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033da0 */
#define XI_TYPED
#include "Shadow_DrawByMode_10033da0.h"
#include "VCalibrate2_fn_10184c90_10184c90.h"
#include "VCalibrate2_fn_10184fe0_10184fe0.h"
#include "VCalibrate2_fn_10185ca0_10185ca0.h"

uint32_t Shadow_DrawByMode(uintptr_t self, struct o_100255c0_v195 *arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6146 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d3;
    uintptr_t eax;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    double x0;
    if ((*((uint16_t *)((unsigned char *)&g_1045b778.f_0 + 2))) >= 3u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&g_1045b778.f_0 + 2)));
        goto L_10033e99;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&g_1045b778.f_0 + 2)));
    if (((uint16_t)eax) != 2u)
    {
        goto L_10033df1;
    }
    if (g_1045b814 == 1u)
    {
        goto L_10033e99;
    }
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)g_1045b810) * ((double)g_1032a84c)));
    *out_eax = (uintptr_t)arg1;
    {
        l_8.f_0 = self + 0x14u;
        pnx_callee_eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
        t2 = ((XI_AT(-20) VCalibrate2_fn_10184c90(0u, (struct o_10184c90_1 *)g_10631f24, (struct o_1000d950_0 *)arg1, cow_f2bits(d1), reg_esi, (struct o_10184c90_1 *)reg_esi, xi_as_f32(cow_f2bits(d1)), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
L_10033df1:;
    if (((uint16_t)eax) != 1u)
    {
        goto L_10033e3e;
    }
    if (((struct o_10033da0_0 *)self)->f_4 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10033da0_0 *)self)->f_4;
        goto L_10033e99;
    }
    if (((struct o_10033da0_0 *)self)->f_8 != 0u)
    {
        eax = ((struct o_10033da0_0 *)self)->f_8;
        goto L_10033e0f;
    }
    eax = ((struct o_10033da0_0 *)self)->f_8;
    return ((uint32_t)eax) & 0xffffff00u;
L_10033e0f:;
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)g_1045b810) * ((double)g_1032a848)));
    t4 = ((XI_AT(-24) VCalibrate2_fn_10185ca0(0u, g_10631f24, (struct o_10003890_v392 *)arg1, self + 0x14u, (uint32_t)eax, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(cow_f2bits(d3)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    ((struct o_10033da0_0 *)self)->f_4 = (uint8_t)0u;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_10033e3e:;
    if (g_1045b814 == 1u)
    {
        goto L_10033e99;
    }
    if (!(((double)g_1045b80c) < ((double)g_10329ce0)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_1045b80c, (double)g_10329ce0, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = xi_fr(pnx_fcw, ((double)g_1045b810) * ((double)g_1032a84c));
        goto L_10033e81;
    }
    x0 = xi_fr(pnx_fcw, ((double)g_1045b810) * ((double)g_1032a84c));
    t5 = ((XI_AT(-16) VCalibrate2_fn_10184fe0(0u, (struct o_10184fe0_1 *)g_10631f24, (struct o_10003890_v392 *)arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, (struct o_10184fe0_1 *)reg_esi, xi_as_f32(cow_f2bits((double)((float)x0))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_10033e81:;
    *out_eax = (uintptr_t)((struct o_100255c0_v195 *)eax);
    {
        l_8.f_0 = self + 0x14u;
        pnx_callee_eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
        t6 = ((XI_AT(-20) VCalibrate2_fn_10184c90(0u, (struct o_10184c90_1 *)g_10631f24, (struct o_1000d950_0 *)arg1, cow_f2bits((double)((float)x0)), reg_esi, (struct o_10184c90_1 *)reg_esi, xi_as_f32(cow_f2bits((double)((float)x0))), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t6;
L_10033e99:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shadow_DrawByMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) Shadow_DrawByMode((uintptr_t)(uintptr_t)(a0), (struct o_100255c0_v195 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
