/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_equip_1007b390.h"
#include "CTkEquip_GetEquipNoByName_101326d0.h"
#include "CTkEquip_SetPlace_10132670.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItemSort_OnInitialUpdatePrimitive_wrapper_101f0240.h"
#include "cmd_equip_step_item_find_in_bags_by_name_b_101efff0.h"
#include "equip_find_item_by_name_1007b1c0.h"
#include "equip_slot_get_item_index_10132270.h"
#include "gcConfSysMesFilterLevelGet_100e48d0.h"
#include "item_find_in_bags_by_name_b_101f0060.h"

uint32_t cmd_equip(uint32_t pnx_entry, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1007b3a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b3a9;
    case 0x1007b3c7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b3c7;
    case 0x1007b3d3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b3d3;
    case 0x1007b3ecu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b3ec;
    case 0x1007b401u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b401;
    case 0x1007b41du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b41d;
    case 0x1007b429u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b429;
    case 0x1007b440u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b440;
    case 0x1007b44fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b44f;
    case 0x1007b45fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b45f;
    case 0x1007b46bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b46b;
    case 0x1007b48fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b48f;
    case 0x1007b4a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b4a9;
    case 0x1007b4c4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b4c4;
    case 0x1007b4dbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b4db;
    case 0x1007b4e4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b4e4;
    case 0x1007b4edu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b4ed;
    case 0x1007b4f4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b4f4;
    case 0x1007b4fau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b4fa;
    case 0x1007b501u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b501;
    case 0x1007b51cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b51c;
    case 0x1007b524u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b524;
    case 0x1007b53bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b53b;
    case 0x1007b547u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_1007b547;
    case 0x1007b557u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1007b557;
    default: break;
    }
E_1007b390:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x46u));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, in_ecx), 0x46u, 0u, in_eax, ebx, in_ecx, in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        goto L_1007b557;
    }
    edx = t2;
E_1007b3a9:
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x105781a8u));
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t5 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = CTkEquip_SetPlace(0u, t3, t4, ebx, in_ecx, in_edi, machine_edx, esi, t4, in_edi, machine_edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)t6));
    if ((int8_t)t6 >= 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t6;
        goto L_1007b3d3;
    }
    edx = t8;
E_1007b3c7:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return -arg3;
L_1007b3d3: ;
E_1007b3d3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t9 = gcConfSysMesFilterLevelGet();
    t10 = machine_edx;
    t11 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)t9 >= 1u));
    if (xi_ld32(XI_PTR(unsigned char *, t11) + (8)) != 0u)
    {
        ecx = t11;
        edx = t10;
        goto L_1007b440;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t11) + (8));
    ecx = t11;
E_1007b3ec:
    t12 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t13 = equip_slot_get_item_index(t12, eax);
    t14 = machine_edx;
    if ((int32_t)t13 < 0)
    {
        edx = t14;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1007b557;
    }
    eax = t13;
    edx = t14;
E_1007b401:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int8_t)ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(int8_t)ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t15 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101327d0u)(0u, (uint32_t)(int8_t)ebx, eax, 1u);
    t16 = machine_edx;
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_1007b547;
    }
    eax = t15;
    edx = t16;
E_1007b41d:
    if (xi_ld8(pnx_sp0 + (-9)) != 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1007b557;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-9));
E_1007b429:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x44u));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x44u, 0u, 0u, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x44u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t17 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t17;
    return arg3;
L_1007b440: ;
E_1007b440:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
        goto L_1007b4a9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
E_1007b44f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t18 = (CTkEquip_GetEquipNoByName(eax, &pnx_callee_eax), 0u);
    t19 = machine_edx;
    if ((int32_t)t18 >= 0)
    {
        eax = t18;
        goto L_1007b46b;
    }
    edx = t19;
E_1007b45f:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return -arg3;
L_1007b46b: ;
E_1007b46b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
    t21 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t21));
    *out_edx = t20;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t22 = equip_find_item_by_name(0u, t21, t20, eax, in_cf, t21, ebx, in_ecx, in_edi, machine_edx, esi, in_zf, t21, ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t23 = machine_edx;
    if ((uint8_t)t22 != 0u)
    {
        edx = t23;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1007b557;
    }
E_1007b48f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t24));
    t25 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t25));
    *out_ebx = ebx;
    *out_eax = t25;
    *out_edx = t24;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t26 = item_find_in_bags_by_name_b(0u, t25, t24, 1u, 1u, eax, in_ebp, ebx, ecx, in_edi, edx, esi, in_zf, in_ebp, in_edi, edx, esi, t25, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t27 = machine_edx;
    eax = t26;
    edx = t27;
L_1007b4db: ;
E_1007b4db:
    if (eax == 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1007b557;
    }
    esi = eax;
E_1007b4e4:
    if ((XI_GLOBAL(uint32_t, 0x1057817cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057817cu));
        goto L_1007b4fa;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057817cu));
E_1007b4ed:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1007b4fa;
E_1007b4f4:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) == 1u) goto L_1007b547;
L_1007b4fa: ;
E_1007b4fa:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (8)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (8));
        goto L_1007b547;
    }
E_1007b501:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t36 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int8_t)ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t36;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x105781a8u));
    *out_edx = edx;
    t37 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t38 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101327d0u)(esi, (uint32_t)(int8_t)ebx, t36, 1u);
    t39 = in_ecx;
    t40 = machine_edx;
    if ((uint8_t)t38 == 0u)
    {
        eax = t38;
        ecx = t39;
        edx = t40;
        goto L_1007b53b;
    }
    eax = t38;
    edx = t40;
E_1007b51c:
    if (xi_ld8(pnx_sp0 + (-9)) != 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1007b557;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-9));
E_1007b524:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x43u));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x43u, 0u, 0u, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x43u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t41 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t41;
    return arg3;
L_1007b4a9: ;
E_1007b4a9:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    t28 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t28));
    t29 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t29));
    *out_edx = t29;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t30 = equip_find_item_by_name(0u, t29, t28, 0xffffffffu, in_cf, eax, ebx, in_ecx, in_edi, machine_edx, esi, in_zf, eax, ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t31 = machine_edx;
    if ((uint8_t)t30 != 0u)
    {
        edx = t31;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1007b557;
    }
E_1007b4c4:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t33 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t34 = cmd_equip_step_item_find_in_bags_by_name_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t32, 1u, 1u, ebx, t32, edx, edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t35 = machine_edx;
    eax = t34;
    edx = t35;
    goto L_1007b4db;
L_1007b53b: ;
E_1007b53b:
    t42 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t42));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t43 = (YkWndItemSort_OnInitialUpdatePrimitive_wrapper(t42, machine_eax, in_ecx, t42), 0u);
    t44 = machine_edx;
    eax = t43;
    edx = t44;
L_1007b547: ;
E_1007b547:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x8eu));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x8eu, 0u, 0u, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x8eu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t45 = machine_edx;
    edx = t45;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1007b557: ;
E_1007b557:
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edx = edx;
    return arg3;
    return eax;
}
