/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_eventtim_OnDrawCalc_1012c410.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t menu_eventtim_OnDrawCalc(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    double d13;
    double d14;
    double d15;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x105781ecu))), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), out_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    if ((uint8_t)t1 != 0u)
    {
        edx = 0x5eu;
    }
    else
    {
        edx = 0x2fu;
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(edx));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x52u)) != 0x10u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        loc_4 = edx;
        goto L_1012c44d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    loc_4 = edx;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x54u)) == edx)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x54u));
        ecx = 0x10u;
        goto L_1012c472;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x54u));
L_1012c44d: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t2 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
    *out_edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t4 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, t3), 0x10u, t2, 0x10u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
L_1012c472: ;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    if (!(d7 <= (double)(XI_GLOBAL(float, 0x103295d8u)))) goto L_1012c499;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
    *out_edx = edx;
    t9 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, eax, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1012c499: ;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t11 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - (double)(int32_t)t11);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (float)((float)d13));
    if (!(d13 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t11 & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t12;
    }
    else
    {
        eax = (t11 & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t12;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    }
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    if ((xi_fsw(d14, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d14, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1012c4e5;
    }
    eax = xi_fsw(d14, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (float)((float)d15));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
L_1012c4e5: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0x42c80000u));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
}
