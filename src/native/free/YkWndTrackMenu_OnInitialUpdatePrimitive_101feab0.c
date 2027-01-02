/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101feab0 */
#define XI_TYPED
#include "YkWndTrackMenu_OnInitialUpdatePrimitive_101feab0.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndMapList_fn_101fd220_101fd220.h"
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"

uintptr_t YkWndTrackMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_101feab0_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, struct o_101feab0_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101feab0_9 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_101feab0_12 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feac6;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feace;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feae1;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feae6;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feae8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feaf0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feaf8;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb06;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb0e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb15;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb23;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb54;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb5f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb67;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb77;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb7f;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb89;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb91;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101feab0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101feb96;
        default:
            break;
    }
    t1 = ((struct o_101feab0_9 *)arg_0x4);
    t2 = YkWndList_GetCurPos((struct o_101f7100_0 *)t1, (*out_eax), (uintptr_t)t1, (*out_edx), out_ecx);
    if (t1->f_38 == 0u)
    {
        eax = t2;
        edx = t1->f_38;
        goto L_101feae6;
    }
    eax = t2;
    edx = t1->f_38;
    esi = (uintptr_t)t1;
E_101feac6:;
    if (((int32_t)eax) >= ((int16_t)((struct o_10062900_v368 *)esi)->f_20))
    {
        goto L_101feae6;
    }
E_101feace:;
    if ((((uint32_t)eax * 0x54u) + ((uint32_t)edx)) == 0u)
    {
        eax = ((uint32_t)eax * 0x54u) + ((uint32_t)edx);
        goto L_101feae6;
    }
    eax = ((uint32_t)eax * 0x54u) + ((uint32_t)edx);
E_101feae1:;
    esi = ((struct o_10142b80_v205 *)eax)->f_48;
L_101feae8:;
E_101feae8:;
    if (((int32_t)esi) < 28736)
    {
        goto L_101feb06;
    }
E_101feaf0:;
    if (((int32_t)esi) >= 28800)
    {
        goto L_101feb0e;
    }
E_101feaf8:;
    *out_edx = (uint32_t)edx;
    t3 = (XI_AT(-16) YkWndItemCtrlPlntSubC_update_cursor_help_shared_step((struct o_101ec2f0_0 *)g_106636a0, esi, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101feb5f:;
E_101feb5f:;
    if (((uint8_t)arg_0x8) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x8);
        goto L_101feb91;
    }
E_101feb67:;
    if (((struct o_100ae3f0_v577 *)g_10663aac)->f_32 == esi)
    {
        eax = ((struct o_100ae3f0_v577 *)g_10663aac)->f_32;
        goto L_101feb91;
    }
    eax = ((struct o_100ae3f0_v577 *)g_10663aac)->f_32;
    ecx = g_10663aac;
E_101feb77:;
    if (((int32_t)esi) < 28800)
    {
        goto L_101feb96;
    }
E_101feb7f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (menu_bluinven_fn_101fd9f0(ecx, esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = ((struct o_101feab0_12 *)(*out_ecx));
    t17 = (*out_edx);
    if (t15 == 0u)
    {
        eax = t15;
        ecx = (uintptr_t)t16;
        edx = t17;
        goto L_101feb96;
    }
    eax = t15;
    ecx = (uintptr_t)t16;
    edx = t17;
E_101feb89:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = (XI_AT(-20) YkWndMapList_fn_101fd220((struct o_101fd220_0 *)((struct o_101feab0_12 *)ecx), esi, 1u, (*out_edx), &pnx_callee_eax, out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_101feb91:;
E_101feb91:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101feae6:;
E_101feae6:;
    esi = 0u;
    goto L_101feae8;
L_101feb06:;
E_101feb06:;
    if (((int32_t)esi) < 28800)
    {
        goto L_101feb54;
    }
L_101feb0e:;
E_101feb0e:;
    if (self->f_10 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_10;
    E_101feb23:;
        t7 = (((uint32_t)esi * 0x40u) + ((struct o_100ae3f0_v577 *)g_10663aac)->f_30) - 0x1c9040u;
        *out_eax = ((struct o_100ae3f0_v577 *)g_10663aac)->f_30;
        *out_edx = t7;
        t8 = ((struct o_100ae3f0_v577 *)g_10663aac)->f_30;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (XI_AT(-16) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)self->f_14, t7, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebx, (*out_edi), (struct o_101c8450_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_edx);
        *out_edx = t10;
        t11 = (XI_AT(-16) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)g_106636a0, t9, out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_10;
    E_101feb15:;
        *out_edx = (uint32_t)edx;
        t5 = (XI_AT(-16) YkWndItemCtrlPlntSubC_update_cursor_help_shared_step((struct o_101ec2f0_0 *)g_106636a0, esi, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    goto L_101feb5f;
L_101feb54:;
E_101feb54:;
    *out_edx = (uint32_t)edx;
    t13 = YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)g_106636a0);
    t14 = (uint32_t)(*out_edx);
    eax = t13;
    edx = t14;
    goto L_101feb5f;
L_101feb96:;
E_101feb96:;
    arg_0x8 = 1u;
    arg_0x4 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (XI_AT(0) YkWndMapList_fn_101fd220((struct o_101fd220_0 *)((struct o_101feab0_12 *)ecx), arg_0x4, arg_0x8, edx, &pnx_callee_eax, out_edx));
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndTrackMenu_OnInitialUpdatePrimitive(((a0) == 0x101feac6u ? 1u : (a0) == 0x101feaceu ? 2u : (a0) == 0x101feae1u ? 3u : (a0) == 0x101feae6u ? 4u : (a0) == 0x101feae8u ? 5u : (a0) == 0x101feaf0u ? 6u : (a0) == 0x101feaf8u ? 7u : (a0) == 0x101feb06u ? 8u : (a0) == 0x101feb0eu ? 9u : (a0) == 0x101feb15u ? 10u : (a0) == 0x101feb23u ? 11u : (a0) == 0x101feb54u ? 12u : (a0) == 0x101feb5fu ? 13u : (a0) == 0x101feb67u ? 14u : (a0) == 0x101feb77u ? 15u : (a0) == 0x101feb7fu ? 16u : (a0) == 0x101feb89u ? 17u : (a0) == 0x101feb91u ? 18u : (a0) == 0x101feb96u ? 19u : 0u), (struct o_101feab0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_101feab0_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
