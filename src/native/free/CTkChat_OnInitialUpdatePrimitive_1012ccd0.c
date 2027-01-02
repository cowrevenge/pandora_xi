/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ccd0 */
#define XI_TYPED
#include "CTkChat_OnInitialUpdatePrimitive_1012ccd0.h"
#include "CTkChat_OnInitialUpdatePrimitive_test_member_helper_100a3600.h"
#include "CTkChat_SetChatMode_1012cc20.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsAcquaintanceContainer_getCurrentTellPersonIndex_1012d1d0.h"
#include "FsPreParser_get_currentIndex_101ad830.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "player_get_linkshell_id_100e3730.h"

uint32_t CTkChat_OnInitialUpdatePrimitive(struct o_1012ccd0_0 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uint32_t t17;
    void *t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = FsAcquaintanceContainer_getCurrentTellPersonIndex((*out_edx), out_edx);
    t2 = (uint32_t)(*out_edx);
    self->f_14 = (uint16_t)((uint16_t)t1);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (FsPreParser_get_currentIndex((struct o_101ad830_0 *)g_10662da4, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    if (((uint32_t)t3 - 2u) > 0xau)
    {
        eax = (uint32_t)t3 - 2u;
        edx = t4;
        goto L_1012cd28;
    }
    eax = (uint32_t)t3 - 2u;
    edx = t4;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_1012ccf8;
        case 3:
            goto L_1012cd00;
        case 4:
            goto L_1012cd08;
        case 10:
            goto L_1012cd10;
        case 9:
            goto L_1012cd18;
        case 1:
            ;
        case 7:
            goto L_1012cd20;
        case 0:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            goto L_1012cd28;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012ccf8:;
    self->f_16 = (uint16_t)2u;
L_1012cd2e:;
    t6 = self->f_8;
    t7 = (((uint32_t)eax) & 0xffff0000u) | self->f_16;
    *out_ebx = 0u;
    *out_edx = (uint32_t)edx;
    t8 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t6, in_af, in_cf, in_df, t7, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, t7, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    *out_edi = t6;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t6, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    t11 = g_10578474;
    ((struct o_1012ccd0_v68 *)t11)->f_28 = 0u;
    ((struct o_1012ccd0_v68 *)t11)->f_20 = 0u;
    ((struct o_1012ccd0_v68 *)t11)->f_24 = 0u;
    ((struct o_1012ccd0_v68 *)t11)->f_30 = (uint8_t)0u;
    ((struct o_1012ccd0_v68 *)t11)->f_34 = 0u;
    ((struct o_1012ccd0_v68 *)t11)->f_2c = 0x3e8u;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_1036f630), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    *out_ecx = (uintptr_t)t12;
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (player_get_linkshell_id(&pnx_callee_eax), pnx_callee_eax);
    }
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    if (((uint16_t)t14) != 0u)
    {
        ecx = (uintptr_t)t15;
        edx = t16;
    }
    else
    {
        ecx = (uintptr_t)t15;
        edx = t16;
        *out_edx = edx;
        t17 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, 0, 0, 0u, (*out_eax), out_edx);
        t18 = ((void *)(*out_ecx));
        t19 = (*out_edx);
        if (((uint8_t)t17) != 0u)
        {
            ecx = (uintptr_t)t18;
            edx = t19;
        }
        else
        {
            eax = t17;
            edx = t19;
            *out_edx = edx;
            t20 = self->f_8;
            (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t20, 5u, 4u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t21 = ((void *)(*out_ecx));
            t22 = (*out_edx);
            ecx = (uintptr_t)t21;
            edx = t22;
        }
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (player_get_linkshell_id(&pnx_callee_eax), pnx_callee_eax);
    }
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    if (((uint16_t)t23) != 0u)
    {
        ecx = (uintptr_t)t24;
        edx = t25;
    }
    else
    {
        ecx = (uintptr_t)t24;
        edx = t25;
        *out_edx = edx;
        t26 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 2u, 0, 0, 0u, (*out_eax), out_edx);
        t27 = (uintptr_t)((void *)(*out_ecx));
        t28 = (*out_edx);
        if (((uint8_t)t26) != 0u)
        {
            ecx = t27;
            edx = t28;
        }
        else
        {
            eax = t26;
            edx = t28;
            *out_edx = edx;
            t29 = self->f_8;
            (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t29, 5u, 5u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            ecx = t30;
            edx = t31;
        }
    }
    *out_edx = edx;
    t32 = CTkChat_OnInitialUpdatePrimitive_test_member_helper(&pnx_callee_eax);
    t33 = (*out_edx);
    if (((uint8_t)t32) != 0u)
    {
        eax = t32;
        edx = t33;
    }
    else
    {
        eax = t32;
        edx = t33;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t34 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 6u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
    ((struct o_100d9ae0_v0 *)g_1066268c)->f_10d = (uint8_t)1u;
    t36 = ((uint32_t)edx & 0xffff0000u) | self->f_16;
    *out_eax = eax;
    *out_edx = t36;
    t37 = CTkChat_SetChatMode(t36);
    t38 = (uint32_t)(*out_edx);
    self->f_18 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_1012cd00:;
    self->f_16 = (uint16_t)3u;
    goto L_1012cd2e;
L_1012cd08:;
    self->f_16 = (uint16_t)4u;
    goto L_1012cd2e;
L_1012cd10:;
    self->f_16 = (uint16_t)5u;
    goto L_1012cd2e;
L_1012cd18:;
    self->f_16 = (uint16_t)6u;
    goto L_1012cd2e;
L_1012cd20:;
    self->f_16 = (uint16_t)7u;
    goto L_1012cd2e;
L_1012cd28:;
    self->f_16 = (uint16_t)1u;
    goto L_1012cd2e;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a14) CTkChat_OnInitialUpdatePrimitive((struct o_1012ccd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
