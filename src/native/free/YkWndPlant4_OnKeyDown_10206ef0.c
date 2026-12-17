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

void YkWndPlant4_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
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
    case 0x10206f05u: eax = machine_eax; in_edx = machine_edx; goto E_10206f05;
    case 0x10206f10u: in_edx = machine_edx; goto E_10206f10;
    case 0x10206f17u: in_edx = machine_edx; goto E_10206f17;
    case 0x10206f1fu: in_edx = machine_edx; goto E_10206f1f;
    case 0x10206f36u: in_edx = machine_edx; goto E_10206f36;
    case 0x10206f4du: in_edx = machine_edx; goto E_10206f4d;
    case 0x10206f64u: eax = machine_eax; in_edx = machine_edx; goto E_10206f64;
    case 0x10206f8du: eax = machine_eax; edx = machine_edx; goto E_10206f8d;
    case 0x10206f9cu: eax = machine_eax; edx = machine_edx; goto E_10206f9c;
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
    return;
L_10206f17: ;
E_10206f17:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t14 = (KoPlantCheck(0u, 0u, 0u, in_ecx, 0u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t15 = machine_edx;
    *out_edx = t15;
    return;
L_10206f1f: ;
E_10206f1f:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = (YkWndPlant_OpenYesno_alt(0u, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    t12 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, edx, 0u, &pnx_callee_edx), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    return;
L_10206f36: ;
E_10206f36:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (YkWndPlant_ask_stop_confirm(0u, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    t8 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, edx, 0u, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return;
L_10206f4d: ;
E_10206f4d:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (YkWndPlant_OpenYesno(0u, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    t4 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, edx, 0u, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
L_10206f64: ;
E_10206f64:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t16 = (XI_GLOBAL(uint32_t, 0x10664420u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t17 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t16, eax, in_ebx, (XI_GLOBAL(uint32_t, 0x10663740u)), in_edi, edx, in_esi, in_zf, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (10));
    t19 = (YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t18, 0u, t17, (XI_GLOBAL(uint32_t, 0x10663740u)), 0u, t18, t18, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t20 = machine_edx;
    eax = t19;
    edx = t20;
L_10206f8d: ;
E_10206f8d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t21 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, edx, 0u, &pnx_callee_edx), 0u);
    t22 = machine_edx;
    eax = t21;
    edx = t22;
L_10206f9c: ;
E_10206f9c:
    *out_edx = edx;
    return;
}
