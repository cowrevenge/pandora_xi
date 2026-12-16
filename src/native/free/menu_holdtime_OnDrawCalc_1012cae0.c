/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012cae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_OnDrawCalc_1012cae0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void menu_holdtime_OnDrawCalc(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d14;
    double d20;
    double d21;
    double d22;
    double d23;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10664520u));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-36)));
    t2 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t1), edx, 0u, edx, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        if ((XI_GLOBAL(uint32_t, 0x10664520u)) == 0u) goto L_1012cb67;
        eax = (XI_GLOBAL(uint32_t, 0x10664520u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1012cb67;
        xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t5 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, machine_edx, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t6 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t6), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, machine_edx, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-26)) - (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10)));
        ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-28));
L_1012cb71: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (82)) != ecx)
        {
            loc_14 = ecx;
            loc_10 = eax;
            goto L_1012cb8e;
        }
        edx = xi_ld32(self + (8));
        loc_14 = ecx;
        loc_10 = eax;
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (84)) == eax)
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (84));
            goto L_1012cbb1;
        }
L_1012cb8e: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        t8 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        t9 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
        *out_edx = t7;
        t10 = xi_ld32(self + (8));
        t11 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, t10), t9, t8, t8, in_ebp, in_ebx, t10, in_edi, machine_edx, in_esi, t8, in_edi, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t12 = in_ecx;
        t13 = machine_edx;
        eax = t11;
        ecx = t12;
        edx = t13;
    }
L_1012cbb1: ;
    if (xi_ld8(self + (36)) == 0u) goto L_1012cc17;
    d14 = (double)xi_ldf32(self + (28));
    if (!(d14 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        if (xi_ld32(self + (20)) == 0u)
        {
            eax = xi_ld32(self + (20));
        }
        else
        {
            eax = xi_ld32(self + (20));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
            t15 = ((uint32_t (*)(uint32_t))(uintptr_t)(eax))(ecx);
            t16 = in_ecx;
            t17 = machine_edx;
            eax = t15;
            ecx = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t18 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t19 = machine_edx;
    d20 = xi_fpop(pnx_st, pnx_top);
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (28)) - d20);
    xi_stf32(self + (28), (float)((float)d21));
    if (!(d21 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t18 & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t19;
    }
    else
    {
        eax = (t18 & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t19;
        xi_st32(self + (28), (uint32_t)(0u));
    }
    d22 = (double)xi_ldf32(self + (24));
    if ((xi_fsw(d22, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d22, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1012cc10;
    }
    eax = xi_fsw(d22, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (24)) - (double)xi_ldf32(self + (28))) / (double)xi_ldf32(self + (24)));
    xi_stf32(self + (32), (float)((float)d23));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return;
L_1012cb67: ;
    eax = 0x2fu;
    ecx = 0x10u;
    goto L_1012cb71;
L_1012cc10: ;
    xi_st32(self + (32), (uint32_t)(0x42c80000u));
L_1012cc17: ;
    *out_edx = edx;
    return;
}
