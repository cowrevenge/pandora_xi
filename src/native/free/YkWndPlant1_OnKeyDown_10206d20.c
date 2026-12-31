/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPlant1_OnKeyDown_10206d20.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KoPlantCheck_10206830.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndPlant_OpenYesno_10206ad0.h"
#include "YkWndPlant_ask_stop_confirm_10206a90.h"

uint32_t YkWndPlant1_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t2;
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
    case 0x10206d35u: eax = (*out_eax); in_edx = (*out_edx); goto E_10206d35;
    case 0x10206d40u: in_edx = (*out_edx); goto E_10206d40;
    case 0x10206d47u: in_edx = (*out_edx); goto E_10206d47;
    case 0x10206d4fu: in_edx = (*out_edx); goto E_10206d4f;
    case 0x10206d66u: in_edx = (*out_edx); goto E_10206d66;
    case 0x10206d7du: eax = (*out_eax); in_edx = (*out_edx); goto E_10206d7d;
    case 0x10206da6u: eax = (*out_eax); edx = (*out_edx); goto E_10206da6;
    case 0x10206db5u: eax = (*out_eax); edx = (*out_edx); goto E_10206db5;
    default: break;
    }
E_10206d20:
    if ((uint16_t)arg1 == 6u) goto L_10206d7d;
E_10206d2b:
    if ((uint16_t)arg1 != 5u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        edx = in_edx;
        goto L_10206db5;
    }
E_10206d35:
    if ((uint32_t)(int16_t)arg2 - 1u > 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_10206da6;
    }
E_10206d40:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10206db8u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10206d47u: goto L_10206d47;
    case 0x10206d4fu: goto L_10206d4f;
    case 0x10206d66u: goto L_10206d66;
    case 0x10206d7du: goto L_10206d7d;
    default: XI_TRAP(0x10206d40u, "switch");
    }
    return 0;
L_10206d47: ;
E_10206d47:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = (KoPlantCheck(in_df, in_ebp, in_ebx, in_edi, in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_10206d4f: ;
E_10206d4f:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = YkWndPlant_ask_stop_confirm(0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2c4u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10206d66: ;
E_10206d66:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkWndPlant_OpenYesno(0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2c4u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10206d7d: ;
E_10206d7d:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t12 = (XI_GLOBAL(uint32_t, 0x10664420u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t12, in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t14 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (10));
    t15 = YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t14, 0u, 0u, t13, 0u, 0u, 0u, t14, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_10206da6: ;
E_10206da6:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2c4u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_10206db5: ;
E_10206db5:
    *out_edx = edx;
    return eax;
}
