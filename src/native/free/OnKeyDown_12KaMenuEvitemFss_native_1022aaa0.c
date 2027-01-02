/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022aaa0 */
#define XI_TYPED
#include "OnKeyDown_12KaMenuEvitemFss_native_1022aaa0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaMenuEvitemSub_Create_1022adb0.h"
#include "KaMenuEvitem_do_GetInstance_1022a2d0.h"
#include "KaMenuEvitem_handle_key_1022aa40.h"
#include "KaMenuEvitem_lock_list_1022a7b0.h"
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_1022a360.h"
#include "OnKeyDown_wraps_GetBitIndexForId_1022b010.h"

void OnKeyDown_12KaMenuEvitemFss_native(uint32_t pnx_entry, struct o_1022aaa0_1 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_edi, struct o_1022aaa0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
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
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1022aaa0_1 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022aab2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022aaba;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022aac9;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022aad0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022aadc;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab00;
        case 7:
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab0c;
        case 8:
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab0f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab21;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab36;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab53;
        case 12:
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab5f;
        case 13:
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab62;
        case 14:
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab74;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ab95;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022aba0;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022abb5;
        case 18:
            eax = (*out_eax);
            self = ((struct o_1022aaa0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022abc4;
        case 19:
            eax = (*out_eax);
            self = ((struct o_1022aaa0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022abf4;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022abfe;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ac08;
        case 22:
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ac12;
        case 23:
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ac17;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ac34;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1022aaa0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022ac45;
        default:
            break;
    }
    if (self->f_88 == 1u)
    {
        goto L_1022ac34;
    }
    eax = (in_eax & 0xffffff00u) | self->f_88;
E_1022aab2:;
    if (((uint8_t)eax) == 2u)
    {
        goto L_1022ac34;
    }
E_1022aaba:;
    if ((uint32_t)self->f_90 > 3u)
    {
        eax = self->f_90;
        edx = in_edx;
        goto L_1022ac45;
    }
    eax = self->f_90;
E_1022aac9:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1022aad0;
        case 1:
            goto L_1022ab00;
        case 2:
            goto L_1022ab53;
        case 3:
            goto L_1022abfe;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_1022aad0:;
E_1022aad0:;
    if (((uint16_t)arg1) != 6u)
    {
        edx = in_edx;
        goto L_1022ac45;
    }
E_1022aadc:;
    *out_eax = g_105781f8;
    *out_edx = in_edx;
    t36 = g_105781f8;
    t37 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(t36 + 0x20u), 1u);
    t38 = (*out_edx);
    t39 = (uintptr_t)self->f_8;
    *out_edx = t38;
    t40 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t39, 1u, t37, (*out_edx), &pnx_callee_eax, out_edx));
    t41 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t41;
    {
        *out_eax = t40;
        return;
    }
L_1022ab00:;
E_1022ab00:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1022ab36;
    }
E_1022ab0c:;
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_1022ab21;
    }
E_1022ab0f:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = arg2;
    t28 = ((XI_AT(-20) KaListBox_OnKeyDown((uintptr_t)self, arg1, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t29 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t29;
    {
        *out_eax = t28;
        return;
    }
L_1022ab21:;
E_1022ab21:;
    t30 = (uintptr_t)self->f_8;
    *out_edx = in_edx;
    t31 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t30, 1u, t30, (*out_edx), &pnx_callee_eax, out_edx));
    t32 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    {
        *out_eax = t31;
        return;
    }
L_1022ab36:;
E_1022ab36:;
    t33 = self->f_30;
    self->f_74 = t33;
    t34 = ((XI_AT(-16) OnKeyDown_12KaMenuEvitemFss_step_GetInstance(0u, (uintptr_t)self, t33, t33, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t35 = (*out_edx);
    self->f_90 = 2u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    {
        *out_eax = t34;
        return;
    }
L_1022ab53:;
E_1022ab53:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1022ab95;
    }
E_1022ab5f:;
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_1022ab74;
    }
E_1022ab62:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = arg2;
    t6 = ((XI_AT(-20) KaListBox_OnKeyDown((uintptr_t)self, arg1, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    {
        *out_eax = t6;
        return;
    }
L_1022ab74:;
E_1022ab74:;
    ((XI_AT(-12) KaMenuEvitem_do_GetInstance(0u, (struct o_1022a2d0_1 *)self, ((uint32_t)((int16_t)arg1)) - 6u, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), reg_ebp, reg_ebx, (*out_edi), (struct o_1022a2d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t8 = (*out_edx);
    t9 = self->f_74;
    *out_eax = t9;
    *out_edx = t8;
    t10 = (XI_AT(-16) KaListBox_SetCursor((struct o_10221b90_0 *)self, t9, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    self->f_90 = 1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    {
        *out_eax = t10;
        return;
    }
L_1022ab95:;
E_1022ab95:;
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        edx = in_edx;
        goto L_1022ac45;
    }
    eax = self->f_40;
E_1022aba0:;
    t12 = self->f_30;
    *out_eax = eax;
    *out_edx = in_edx;
    t13 = KaListBox_KaListBox_get_entry((struct o_1022a7d0_0 *)self, t12, out_edx);
    t14 = ((struct o_1022aaa0_1 *)(*out_ecx));
    t15 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        eax = t13;
        edx = t15;
        goto L_1022ac45;
    }
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
    edi = t13;
E_1022abb5:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-16) OnKeyDown_wraps_GetBitIndexForId((uintptr_t)((void *)ecx), edi, (*out_eax), 0u, 0u, 0u, in_zf, out_edx));
    t17 = (*out_edx);
    if (t16 != 0)
    {
        eax = t16;
        edx = t17;
        goto L_1022abf4;
    }
    eax = t16;
    edx = t17;
E_1022abc4:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = ((XI_AT(-12) KaListBox_DisableDraw((struct o_10221c30_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = KaListBox_DisableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), out_ecx, out_edx);
    t21 = (*out_edx);
    *out_edx = t21;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103868e8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_edx);
    t24 = ((XI_AT(-16) KaMenuEvitemSub_Create((struct o_1022adb0_0 *)g_106671d8, (uintptr_t)((struct o_10222600_10 *)edi), reg_ebp, (*out_edi), t23, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t25;
    {
        *out_eax = t24;
        return;
    }
L_1022abf4:;
E_1022abf4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = ((XI_AT(-12) KaMenuEvitem_lock_list((struct o_1022a7b0_0 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    {
        *out_eax = t26;
        return;
    }
L_1022abfe:;
E_1022abfe:;
    if (self->f_89 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_89;
        edx = in_edx;
        goto L_1022ac45;
    }
E_1022ac08:;
    if (((int16_t)arg1) < 5)
    {
        eax = (uint32_t)((int16_t)arg1);
        edx = in_edx;
        goto L_1022ac45;
    }
E_1022ac12:;
    if (((int16_t)arg1) > 6)
    {
        eax = (uint32_t)((int16_t)arg1);
        edx = in_edx;
        goto L_1022ac45;
    }
E_1022ac17:;
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = in_edx;
    t2 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), out_ecx, out_edx);
    t3 = (*out_edx);
    t4 = (XI_AT(-12) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)self, t3, (*out_esi), (*out_esi), out_edx, &pnx_callee_esi, (*out_eax)));
    t5 = (*out_edx);
    self->f_90 = 2u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    {
        *out_eax = t4;
        return;
    }
L_1022ac34:;
E_1022ac34:;
    *out_eax = arg1;
    *out_edx = arg2;
    t42 = (XI_AT(-20) KaMenuEvitem_handle_key((struct o_1022aa40_0 *)self, arg1, arg2, out_edx));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
L_1022ac45:;
E_1022ac45:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_12KaMenuEvitemFss_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) OnKeyDown_12KaMenuEvitemFss_native(((a0) == 0x1022aab2u ? 1u : (a0) == 0x1022aabau ? 2u : (a0) == 0x1022aac9u ? 3u : (a0) == 0x1022aad0u ? 4u : (a0) == 0x1022aadcu ? 5u : (a0) == 0x1022ab00u ? 6u : (a0) == 0x1022ab0cu ? 7u : (a0) == 0x1022ab0fu ? 8u : (a0) == 0x1022ab21u ? 9u : (a0) == 0x1022ab36u ? 10u : (a0) == 0x1022ab53u ? 11u : (a0) == 0x1022ab5fu ? 12u : (a0) == 0x1022ab62u ? 13u : (a0) == 0x1022ab74u ? 14u : (a0) == 0x1022ab95u ? 15u : (a0) == 0x1022aba0u ? 16u : (a0) == 0x1022abb5u ? 17u : (a0) == 0x1022abc4u ? 18u : (a0) == 0x1022abf4u ? 19u : (a0) == 0x1022abfeu ? 20u : (a0) == 0x1022ac08u ? 21u : (a0) == 0x1022ac12u ? 22u : (a0) == 0x1022ac17u ? 23u : (a0) == 0x1022ac34u ? 24u : (a0) == 0x1022ac45u ? 25u : 0u), (struct o_1022aaa0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_1022aaa0_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
