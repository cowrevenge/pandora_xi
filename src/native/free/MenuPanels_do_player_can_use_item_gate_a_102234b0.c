/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102234b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_player_can_use_item_gate_a_102234b0.h"
#include "Acter_GetDwordIfIdMatch_10087610.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "MenuPanels_ComputeEntryFlags_1022d370.h"
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "MenuPanels_DecodeEntryState_1022d290.h"
#include "MenuPanels_do_player_can_use_item_gate_a_inner_step_102236e0.h"
#include "TargetMenu_GetActiveEntry16_101304a0.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_abisortw_fn_10224160_10224160.h"
#include "player_can_use_item_gate_10097d50.h"

void MenuPanels_do_player_can_use_item_gate_a(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg4) + (0), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg5) + (0), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st8(XI_PTR(unsigned char *, arg7) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg8) + (0), (uint8_t)(0u));
    *out_eax = arg8;
    *out_edx = arg7;
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-48)));
    t1 = player_can_use_item_gate();
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        ebp = in_ebp;
        edi = in_edi;
        loc_2c = in_ebx;
        loc_30 = in_esi;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = arg_0x4;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t4 = (menu_abisortw_fn_10224160(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10667148u))), t3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
            edx = t5;
            ebp = in_ebp;
            edi = in_edi;
            loc_2c = in_ebx;
            loc_30 = in_esi;
        }
        else
        {
            esi = t4;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x246u));
            t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (17));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
            t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (18));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
            t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (19));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-11), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-10), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-9), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-7), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
            *out_eax = t7;
            *out_edx = t6;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
            t9 = Acter_NoneOfIdsInTable_shared_step(0x246u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if ((uint8_t)t9 == 0u)
            {
                eax = t9;
                ecx = t10;
                edx = t11;
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = t9;
                ecx = t10;
                edx = t11;
                if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != 0x2c2u)
                {
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
                else
                {
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
                    loc_24 = 1u;
                    loc_28 = 8u;
                }
            }
            if ((XI_GLOBAL(uint32_t, 0x105781acu)) != 0u)
            {
                arg_0x4 = (uint32_t)(0u);
                edi = 0u;
L_102235a1: ;
                if (arg_0x4 != 0u) goto L_102235f5;
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                *out_eax = eax;
                *out_edx = edx;
                t12 = (XI_GLOBAL(uint32_t, 0x105781acu));
                xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
                t13 = (TargetMenu_GetActiveEntry16(t12, edi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t14 = (*out_ecx);
                t15 = (*out_edx);
                if (t13 == 0u)
                {
                    eax = t13;
                    ecx = t14;
                    edx = t15;
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                }
                else
                {
                    eax = t13;
                    ecx = t14;
                    t16 = xi_ld8(XI_PTR(unsigned char *, eax) + (9));
                    if (t16 == 2u)
                    {
                        eax = t16 - 2u;
                        edx = t16;
                        goto L_102235d7;
                    }
                    eax = t16 - 2u;
                    edx = t16;
                    if (eax != 1u)
                    {
                        eax = eax - 1u;
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        goto L_102235ef;
                    }
                    eax = eax - 1u;
                    if (xi_ld16(XI_PTR(unsigned char *, esi) + (28)) != 0x25u)
                    {
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        goto L_102235ef;
                    }
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
                    loc_28 = 0xbu;
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_102235ea: ;
                    arg_0x4 = (uint32_t)(1u);
                }
L_102235ef: ;
                if ((int32_t)(edi + 1u) < 16)
                {
                    edi = edi + 1u;
                    goto L_102235a1;
                }
            }
L_102235f5: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) != 2u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
                ebp = xi_ld32(pnx_sp0 + (-52));
                edi = xi_ld32(pnx_sp0 + (-56));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
                ebp = xi_ld32(pnx_sp0 + (-52));
                edi = xi_ld32(pnx_sp0 + (-56));
                xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
            }
            if ((uint8_t)eax == 0x12u)
            {
                xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
                xi_st8(pnx_sp0 + (-7), (uint8_t)(1u));
            }
            if ((uint8_t)eax == 6u)
            {
                xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
            }
            if ((uint8_t)eax == 0xau)
            {
                xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
            }
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (28)) == 0x2bu)
            {
                if (xi_ld16(XI_PTR(unsigned char *, esi) + (30)) == 6u)
                {
                    if (xi_ld16(XI_PTR(unsigned char *, esi) + (34)) == 0xbe5u) goto L_1022364c;
                    eax = xi_ld16(XI_PTR(unsigned char *, esi) + (34));
                    if (eax == 0xbebu) goto L_1022364c;
                    if (eax != 0xbecu) goto L_10223651;
L_1022364c: ;
                    xi_st8(pnx_sp0 + (-5), (uint8_t)(1u));
                }
            }
L_10223651: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_ebx = 0u;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-32)));
            t17 = MenuPanels_ComputeEntryFlags(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), in_ebx, edi, edx, esi, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (21)) != 0u)
            {
                eax = t17;
                ecx = (t18 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (21));
            }
            else
            {
                eax = t17;
                ecx = (t18 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (21));
                edx = t19;
                if ((uint8_t)eax == 2u) goto L_10223683;
                if ((uint8_t)eax == 3u) goto L_10223683;
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-48)));
                t20 = YkWndPartyLeader1_fn_100e8b80(ecx, edx, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t21 = (*out_ecx);
                t22 = (*out_edx);
                if (t20 == 0u)
                {
                    ecx = t21;
                    edx = t22;
                    eax = 0u;
                }
                else
                {
                    eax = t20;
                    ecx = t21;
                    edx = t22;
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
                }
L_10223688: ;
                xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 0x16u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                t26 = MenuPanels_do_player_can_use_item_gate_a_inner_step(eax, esi + 0x16u);
                xi_st16(XI_PTR(unsigned char *, arg5) + (0), (uint16_t)((uint16_t)t26));
                eax = t26;
                ecx = arg5;
            }
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-32)));
            (MenuPanels_ComputeEntryMode((uint32_t)(uintptr_t)(pnx_sp0 + (-40)), eax, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg8));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg7));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_eax = arg2;
            *out_edx = arg3;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-52)));
            t27 = (MenuPanels_DecodeEntryState(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), arg2, arg3, arg4, arg5, arg6, arg7, arg8, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), edx, esi, arg5, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
    }
    *out_ebx = loc_2c;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_102235d7: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != 0x375u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_102235ef;
    }
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
    loc_28 = 8u;
    loc_24 = 1u;
    goto L_102235ea;
L_10223683: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-48)));
    t23 = (Acter_GetDwordIfIdMatch((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    goto L_10223688;
}
