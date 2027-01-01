/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fp_info_OnKey_1014b860.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "menu_do_GetCurPos_1014b900.h"
#include "menu_fp_cat2_open_1014bb50.h"

uint32_t menu_fp_info_OnKey(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1014b886;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        *out_edx = in_edx;
        t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1014b886: ;
    *out_edx = in_edx;
    CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = YkWndList_GetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_eax, (uint32_t)(uintptr_t)(self), (*out_edx), &reg_ecx);
    t6 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint8_t)((uint8_t)t5));
    if ((XI_GLOBAL(uint32_t, 0x10578440u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578440u));
        edx = t6;
    }
    else
    {
        edx = t6;
        *out_edx = edx;
        { pnx_callee_eax = reg_eax; t7 = (menu_do_GetCurPos((uint32_t)(uintptr_t)(self), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = menu_fp_cat2_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578440u))), t7, t7, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0xcu), out_edx);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
