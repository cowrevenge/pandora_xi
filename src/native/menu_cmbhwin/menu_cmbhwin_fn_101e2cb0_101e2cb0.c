/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cmbhwin_fn_101e2cb0_101e2cb0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t menu_cmbhwin_fn_101e2cb0(uint32_t pnx_entry, struct menu_cmbhwin *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101e2cbfu: self = XI_CAST(struct menu_cmbhwin *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_101e2cbf;
    case 0x101e2cc6u: eax = (*out_eax); in_edx = (*out_edx); in_esi = machine_esi; goto E_101e2cc6;
    case 0x101e2cedu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_101e2ced;
    case 0x101e2cf8u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_101e2cf8;
    case 0x101e2d13u: eax = (*out_eax); self = XI_CAST(struct menu_cmbhwin *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_101e2d13;
    case 0x101e2d6au: in_edx = (*out_edx); in_esi = machine_esi; goto E_101e2d6a;
    case 0x101e2d79u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_101e2d79;
    case 0x101e2d94u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_101e2d94;
    default: break;
    }
E_101e2cb0:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_101e2d94;
    }
E_101e2cbf:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101e2d9cu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101e2cc6u: goto L_101e2cc6;
    case 0x101e2d13u: goto L_101e2d13;
    case 0x101e2d6au: goto L_101e2d6a;
    case 0x101e2d79u: goto L_101e2d79;
    case 0x101e2d94u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_101e2d94;
    default: XI_TRAP(0x101e2cbfu, "switch");
    }
    return 0;
L_101e2cc6: ;
E_101e2cc6:
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634acu))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x106634acu));
    t23 = (XI_GLOBAL(uint32_t, 0x106634acu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t24 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t22, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t25), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x106634acu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634acu));
        edx = t27;
        goto L_101e2d94;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106634acu));
    edx = t27;
E_101e2ced:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_101e2d94;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_101e2cf8:
    xi_st8(XI_PTR(unsigned char *, eax) + (99), (uint8_t)(1u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x106634acu));
    t28 = (XI_GLOBAL(uint32_t, 0x106634acu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t29 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (8))), 9u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 9u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t30;
    return (t29 & 0xffffff00u) | 1u;
L_101e2d13: ;
E_101e2d13:
    t9 = (self->field_0x8);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t9, 1u, t9, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f2b0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
    *out_edx = t13;
    t15 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t16 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, t12, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    (CTkItemInfo_fn_1013bf40(t15, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634bcu))) + (8));
    *out_edx = (XI_GLOBAL(uint32_t, 0x106634bcu));
    t19 = (XI_GLOBAL(uint32_t, 0x106634bcu));
    t20 = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t18, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), t18, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t21 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t21;
    return (t20 & 0xffffff00u) | 1u;
L_101e2d6a: ;
E_101e2d6a:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c8u))) + (16), (uint8_t)(1u));
    *out_esi = in_esi;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 1u;
L_101e2d79: ;
E_101e2d79:
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634ccu))) + (8));
    *out_eax = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x106634ccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, 0u, t3, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t5), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101e2d94: ;
E_101e2d94:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
