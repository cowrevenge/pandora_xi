/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPlant2_OnKeyDown_10206dd0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KoPlantCheck_10206830.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndPlant_OpenYesno_10206ad0.h"
#include "YkWndPlant_ask_stop_confirm_10206a90.h"

uint32_t YkWndPlant2_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t ecx;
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
    case 0x10206de5u: eax = (*out_eax); in_edx = (*out_edx); goto E_10206de5;
    case 0x10206df0u: in_edx = (*out_edx); goto E_10206df0;
    case 0x10206df7u: in_edx = (*out_edx); goto E_10206df7;
    case 0x10206dffu: ecx = (*out_ecx); in_edx = (*out_edx); goto E_10206dff;
    case 0x10206e09u: ecx = (*out_ecx); in_edx = (*out_edx); goto E_10206e09;
    case 0x10206e16u: in_edx = (*out_edx); goto E_10206e16;
    case 0x10206e2du: in_edx = (*out_edx); goto E_10206e2d;
    case 0x10206e44u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_10206e44;
    case 0x10206e6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10206e6d;
    case 0x10206e7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10206e7c;
    default: break;
    }
E_10206dd0:
    if ((uint16_t)arg1 == 6u) goto L_10206e44;
E_10206ddb:
    if ((uint16_t)arg1 != 5u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        edx = in_edx;
        goto L_10206e7c;
    }
E_10206de5:
    if ((uint32_t)(int16_t)arg2 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_10206e6d;
    }
E_10206df0:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10206e80u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10206df7u: goto L_10206df7;
    case 0x10206dffu: goto L_10206dff;
    case 0x10206e16u: goto L_10206e16;
    case 0x10206e2du: goto L_10206e2d;
    case 0x10206e44u: goto L_10206e44;
    default: XI_TRAP(0x10206df0u, "switch");
    }
    return 0;
L_10206df7: ;
E_10206df7:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = (KoPlantCheck(in_df, in_ebp, in_ebx, in_edi, in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_10206dff: ;
E_10206dff:
    if ((XI_GLOBAL(uint32_t, 0x106631e4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_10206e7c;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631e4u));
E_10206e09:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = MyRoom_StartWithCallbackOnce(0u, XI_CAST(unsigned char *, ecx), 0x10206ea0u, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_10206e16: ;
E_10206e16:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = YkWndPlant_ask_stop_confirm(0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2b0u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10206e2d: ;
E_10206e2d:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkWndPlant_OpenYesno(0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2b0u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10206e44: ;
E_10206e44:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t14 = (XI_GLOBAL(uint32_t, 0x10664420u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t14, in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t16 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (10));
    t17 = YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t16, 0u, 0u, t15, 0u, 0u, 0u, t16, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_10206e6d: ;
E_10206e6d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t19 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2b0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_10206e7c: ;
E_10206e7c:
    *out_edx = edx;
    return eax;
}
