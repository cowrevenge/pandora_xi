/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_do_player_can_use_item_gate_101a7df0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "EquipSetMenuSubA_OnKeyDown_shared_step_101a8a60.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper_101a7d70.h"
#include "EquipSetMenuSubA_do_player_can_use_item_gate_inner_step_101a7da0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "player_can_use_item_gate_10097d50.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

uint32_t EquipSetMenuSubA_do_player_can_use_item_gate(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[456];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 416;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101a7e12u: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-340)); goto E_101a7e12;
    case 0x101a7e1eu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-340)); goto E_101a7e1e;
    case 0x101a7e28u: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-340)); goto E_101a7e28;
    case 0x101a7e34u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-340)); goto E_101a7e34;
    case 0x101a7e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7e40;
    case 0x101a7e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7e55;
    case 0x101a7e9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7e9d;
    case 0x101a7eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7eaa;
    case 0x101a7eb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7eb6;
    case 0x101a7eb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7eb9;
    case 0x101a7edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7eda;
    case 0x101a7f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7f00;
    case 0x101a7f08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7f08;
    case 0x101a7f0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7f0e;
    case 0x101a7f16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7f16;
    case 0x101a7f3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_101a7f3b;
    case 0x101a7f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_101a7f4e;
    case 0x101a7fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101a7fba;
    default: break;
    }
E_101a7df0:
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-325), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-324), (uint8_t)(0u));
    if ((uint16_t)arg1 < 0xc8u) goto L_101a7e1e;
E_101a7e12:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return in_eax & 0xffffff00u;
L_101a7e1e: ;
E_101a7e1e:
    if ((XI_GLOBAL(uint32_t, 0x106627d4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627d4u));
        goto L_101a7e34;
    }
E_101a7e28:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return in_eax & 0xffffff00u;
L_101a7e34: ;
E_101a7e34:
    xi_st32(pnx_sp0 + (-344), (uint32_t)(arg1));
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-388), xi_ld32(pnx_sp0 + (-340)));
    t1 = EquipSetMenuSubA_OnKeyDown_shared_step(XI_CAST(unsigned char *, ecx), arg1, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101a7e4c;
    }
    eax = t1;
E_101a7e40:
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-340));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-336));
    return eax & 0xffffff00u;
L_101a7e4c: ;
E_101a7e4c:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (340), xi_ld32(pnx_sp0 + (-340)));
    t4 = player_can_use_item_gate();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101a7e61;
    }
    eax = t4;
E_101a7e55:
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-340));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-336));
    return eax & 0xffffff00u;
L_101a7e61: ;
E_101a7e61:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (340), xi_ld32(pnx_sp0 + (-340)));
    t7 = style_lock_cooldown_elapsed();
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101a7e83;
    }
    eax = t7;
    edx = t9;
E_101a7e6a:
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x22u));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (340), xi_ld32(pnx_sp0 + (-340)));
    t10 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x22u, eax, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, edi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-340));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-336));
    return (t10 & 0xffffff00u) | 1u;
L_101a7e83: ;
E_101a7e83:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (340), xi_ld32(pnx_sp0 + (-340)));
    t11 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106627e4u) = (uint32_t)(t11);
;
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
    *out_ecx = t12;
    xi_st32(pnx_sp0 + (340), xi_ld32(pnx_sp0 + (-320)));
    t14 = (EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
    edx = 0u;
    ebx = in_ebx & 0xffffff00u;
L_101a7e9d: ;
E_101a7e9d:
    xi_st32(pnx_sp0 + (-344), (uint32_t)(edx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-316)));
    t16 = EquipSetMenuSubA_do_player_can_use_item_gate_inner_step(ecx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
E_101a7eaa:
        if ((xi_ld8(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)))) & 3u) == 1u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
            goto L_101a7eda;
        }
        eax = (xi_ld8(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)))) & 3u) - 1u;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
E_101a7eb6:
        if (eax != 1u)
        {
            eax = eax - 1u;
            goto L_101a7f08;
        }
E_101a7eb9:
        t19 = xi_ld32(pnx_sp0 + (-324));
        xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t19 * 8u - 0x7bu), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t19 * 8u - 0x7cu), (uint8_t)(0u));
        xi_st16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t19 * 8u - 0x7au), (uint16_t)(0u));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t19 * 8u - 0x80u;
        ecx = (uint8_t)t19;
L_101a7f00: ;
E_101a7f00:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edx));
        xi_st8(pnx_sp0 + (-324), (uint8_t)((uint8_t)((uint8_t)ebx + 1u)));
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
    }
L_101a7f08: ;
E_101a7f08:
    if ((int32_t)(edx + 1u) < 16)
    {
        edx = edx + 1u;
        goto L_101a7e9d;
    }
E_101a7f0e:
    if ((uint8_t)ebx != 0u)
    {
E_101a7f16:
        xi_st32(pnx_sp0 + (-344), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        t23 = xi_ld32(pnx_sp0 + (-324));
        xi_st32(pnx_sp0 + (-352), (uint32_t)(t23));
        *out_eax = t23;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (316), xi_ld32(pnx_sp0 + (-340)));
        t24 = pnx_gcall(0x100e5490u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(arg2));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        xi_st8(pnx_sp0 + (-325), (uint8_t)((uint8_t)t24));
        if ((uint8_t)t24 == 0u)
        {
            eax = t24;
        }
        else
        {
            eax = t24;
            ecx = t25;
            edx = t26;
E_101a7f3b:
            xi_st32(pnx_sp0 + (-344), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-348), (uint32_t)(0xbfu));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (340), xi_ld32(pnx_sp0 + (-340)));
            t27 = (FsConfig_setConfigValue(0xbfu, 1u, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            if ((uint8_t)arg2 == 0u)
            {
                eax = t27;
            }
            else
            {
                ecx = t28;
                edx = t29;
E_101a7f4e:
                xi_st32(pnx_sp0 + (-344), (uint32_t)(in_edi));
                xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-256), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-255));
                eax = 0u;
                ecx = 0x1fu;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st8(pnx_sp0 + (-324), (uint8_t)(0xcau));
                xi_st8(pnx_sp0 + (-323), (uint8_t)(3u));
                xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
                t30 = (uint16_t)arg1 + 1u;
                xi_st32(pnx_sp0 + (-348), (uint32_t)(t30));
                xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1c8u));
                xi_st32(pnx_sp0 + (-356), (uint32_t)(0xcu));
                xi_st8(pnx_sp0 + (-322), (uint8_t)(0u));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
                *out_eax = eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (340), xi_ld32(pnx_sp0 + (-348)));
                t31 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x1c8u);
                t32 = (*out_ecx);
                xi_st32(pnx_sp0 + (-352), (uint32_t)(t31));
                xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                *out_ebx = arg2;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
                xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-336)));
                pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))));
                t33 = (*out_edx);
                xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                xi_st32(pnx_sp0 + (-376), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                xi_st32(pnx_sp0 + (-384), (uint32_t)(0x103d3c84u));
                xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-356)));
                t34 = (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x103d3c84u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324)), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), t33, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324)), t33, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                eax = t34;
            }
        }
    }
E_101a7fba:
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-340));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-336));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-325));
L_101a7eda: ;
E_101a7eda:
    t20 = xi_ld32(pnx_sp0 + (-324));
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t20 * 8u - 0x7bu), (uint8_t)((uint8_t)ecx >> 2u));
    t21 = xi_ld8(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-319))));
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t20 * 8u - 0x7cu), (uint8_t)((uint8_t)t21));
    t22 = xi_ld16(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-318))));
    xi_st16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t20 * 8u - 0x7au), (uint16_t)((uint16_t)t22));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t20 * 8u - 0x80u;
    ecx = ((ecx | t21) & 0xffff0000u) | t22;
    goto L_101a7f00;
    return eax;
}
