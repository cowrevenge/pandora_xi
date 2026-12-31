/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPlant4_OnKeyDown_10206ef0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KoPlantCheck_10206830.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndPlant_OpenYesno_10206ad0.h"
#include "YkWndPlant_OpenYesno_alt_10206a50.h"
#include "YkWndPlant_ask_stop_confirm_10206a90.h"

uint32_t YkWndPlant4_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10206f05u: eax = (*out_eax); in_edx = (*out_edx); goto E_10206f05;
    case 0x10206f10u: in_edx = (*out_edx); goto E_10206f10;
    case 0x10206f17u: in_edx = (*out_edx); goto E_10206f17;
    case 0x10206f1fu: in_edx = (*out_edx); goto E_10206f1f;
    case 0x10206f36u: in_edx = (*out_edx); goto E_10206f36;
    case 0x10206f4du: in_edx = (*out_edx); goto E_10206f4d;
    case 0x10206f64u: eax = (*out_eax); in_edx = (*out_edx); goto E_10206f64;
    case 0x10206f8du: eax = (*out_eax); edx = (*out_edx); goto E_10206f8d;
    case 0x10206f9cu: eax = (*out_eax); edx = (*out_edx); goto E_10206f9c;
    default: break;
    }
E_10206ef0:
    if ((uint16_t)arg1 == 6u) goto L_10206f64;
E_10206efb:
    if ((uint16_t)arg1 != 5u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        edx = in_edx;
        goto L_10206f9c;
    }
E_10206f05:
    if ((uint32_t)(int16_t)arg2 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_10206f8d;
    }
E_10206f10:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10206fa0u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10206f17u: goto L_10206f17;
    case 0x10206f1fu: goto L_10206f1f;
    case 0x10206f36u: goto L_10206f36;
    case 0x10206f4du: goto L_10206f4d;
    case 0x10206f64u: goto L_10206f64;
    default: XI_TRAP(0x10206f10u, "switch");
    }
    return 0;
L_10206f17: ;
E_10206f17:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = (KoPlantCheck(in_df, in_ebp, in_ebx, in_edi, in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_10206f1f: ;
E_10206f1f:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = YkWndPlant_OpenYesno_alt(0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_10206f36: ;
E_10206f36:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = YkWndPlant_ask_stop_confirm(0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10206f4d: ;
E_10206f4d:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkWndPlant_OpenYesno(0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10206f64: ;
E_10206f64:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t16 = (XI_GLOBAL(uint32_t, 0x10664420u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t16, in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (10));
    t19 = YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t18, 0u, 0u, t17, 0u, 0u, 0u, t18, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_10206f8d: ;
E_10206f8d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t21 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
L_10206f9c: ;
E_10206f9c:
    *out_edx = edx;
    return eax;
}
