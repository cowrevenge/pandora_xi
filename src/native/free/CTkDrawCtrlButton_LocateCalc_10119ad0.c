/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkDrawCtrlButton_LocateCalc(unsigned char *self, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d15;
    double d21;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
        edx = in_edx;
        goto L_10119bb4;
    }
    eax = xi_ld32(self + (12));
    if (arg_0xc == 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0xc;
        goto L_10119b82;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = (uint32_t)(int16_t)xi_ld16(self + (50));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    *out_ecx = t2;
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)xi_as_f32(arg_0xc));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st16(self + (42), (uint16_t)((uint16_t)(t5 + arg_0x4)));
    t8 = (uint32_t)(int16_t)xi_ld16(self + (52));
    arg_0x4 = (uint32_t)(t8);
    *out_ecx = t6;
    d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = in_ecx;
    xi_st16(self + (44), (uint16_t)((uint16_t)(arg2 + t10)));
    t12 = (uint32_t)(int16_t)(xi_ld16(self + (54)) - xi_ld16(self + (50)));
    t13 = xi_ld16(self + (54));
    t14 = xi_ld16(self + (50));
    arg_0x4 = (uint32_t)(t12);
    *out_edx = t12;
    d15 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_as_f32(arg_0xc));
    xi_fpush(pnx_st, pnx_top, d15);
    t16 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t17 = machine_edx;
    xi_st16(self + (46), (uint16_t)((uint16_t)t16));
    t18 = (uint32_t)(int16_t)(xi_ld16(self + (56)) - xi_ld16(self + (52)));
    t19 = xi_ld16(self + (56));
    t20 = xi_ld16(self + (52));
    arg_0xc = (uint32_t)(t18);
    *out_edx = t17;
    d21 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_fpush(pnx_st, pnx_top, d21);
    t22 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t23 = machine_edx;
    xi_st16(self + (48), (uint16_t)((uint16_t)t22));
    *out_edx = t23;
    return;
L_10119b82: ;
    t24 = xi_ld16(self + (52));
    t25 = xi_ld16(self + (50));
    t26 = arg_0x4;
    xi_st16(self + (42), (uint16_t)((uint16_t)(t25 + t26)));
    xi_st16(self + (44), (uint16_t)((uint16_t)((uint16_t)arg2 + t24)));
    xi_st16(self + (46), (uint16_t)((uint16_t)(xi_ld16(self + (54)) - xi_ld16(self + (50)))));
    t27 = xi_ld16(self + (56));
    t28 = xi_ld16(self + (52));
    xi_st16(self + (48), (uint16_t)((uint16_t)(t27 - t28)));
    eax = (eax & 0xffff0000u) | (uint16_t)((uint16_t)arg2 + t24);
    edx = (in_edx & 0xffff0000u) | (uint16_t)(t27 - t28);
L_10119bb4: ;
    *out_edx = edx;
    return;
}
