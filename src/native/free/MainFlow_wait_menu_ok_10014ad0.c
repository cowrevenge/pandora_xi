/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014ad0 */
#define XI_TYPED
#include "MainFlow_wait_menu_ok_10014ad0.h"
#include "AppStartup_IncrementShort6_10010d10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "FsGameOut_101ab7d0.h"
#include "LobbyUi_ForwardFlag1_1023bf40.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"

uint32_t MainFlow_wait_menu_ok(struct o_10010d10_0 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_10014ad0_v54 *t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_103601bc;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (NT_NT_SYS_modeGet((struct o_100db140_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    ((struct o_10001240_v326 *)g_10456a28)->f_0 = 0x90u;
    if (((uint32_t)((int16_t)self->f_6)) == 0u)
    {
        eax = (uint32_t)((int16_t)self->f_6);
        edx = t3;
        goto L_10014b6f;
    }
    eax = (uint32_t)((int16_t)self->f_6);
    ecx = t2;
    edx = t3;
    if (((uint32_t)eax) == 1u)
    {
        goto L_10014b41;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10014c0a;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_edx = edx;
    t4 = (XI_AT(-16) FsGameOut(eax, (*out_edx), out_edx));
    t5 = (*out_edx);
    if (g_106631d4 == 0)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        esi = g_106631d4;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((XI_AT(-16) YkMyroom_YkMyroom_dtor((struct o_101d2f00_0 *)esi, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = Mem_FreeBlockMergeNeighbours((*out_edx), esi, out_edx);
        g_106631d4 = 0u;
        eax = t9;
    }
    if (g_1045690c != 0)
    {
        ecx = (uintptr_t)g_1045690c;
        *out_eax = eax;
        t10 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_100108b0_v262 *)ecx)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v262 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_1045690c = 0;
        eax = t10;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10014b41:;
    if (((struct o_10014ad0_v42 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_380)))->f_25c != 1u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_380);
        goto L_10014c0a;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_380);
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10350334), reg_esi, out_edx));
    t12 = (*out_edx);
    t13 = AppStartup_IncrementShort6(self, (*out_eax));
    return (uint32_t)t13 & 0xffffff00u;
L_10014b6f:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t14 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103502e8), reg_esi, out_edx));
    t15 = (*out_edx);
    t16 = (uint32_t)CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8))->f_30, 0u, 0u, 0u);
    *out_edx = *((uintptr_t *)&g_104e1958.a_0[0].p_7fc);
    t17 = ((struct o_10014ad0_v56 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_7fc)))->f_30;
    t18 = *((uintptr_t *)&g_104e1958.a_0[0].p_7fc);
    CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)t17, 0u, 0u, 0u);
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    t21 = ((struct o_10014ad0_v42 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_380)))->f_14;
    t22 = *((uintptr_t *)&g_10668c78.a_0[0].p_380);
    ((struct o_10014ad0_v42 *)t22)->f_258 = (uint8_t)0u;
    if (t21 != 0)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = t21;
        edx = t20;
        esi = t22;
        ((struct o_10014ad0_v42 *)esi)->f_25c = 0u;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = esi + 0x24cu;
            ((XI_AT(-20) XiString_Assign_cstr(0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ((struct o_10014ad0_v42 *)esi)->f_14 = 0u;
        ecx = t23;
        edx = t24;
    }
    if (((int32_t)g_10456900) < 0)
    {
        eax = g_10456900;
        *out_ebx = 0u;
        *out_edx = edx;
        ((XI_AT(-20) LobbyUi_ForwardFlag1(eax, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t25 = (*out_edx);
        edx = t25;
    }
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_37c);
    *out_edx = edx;
    t26 = *((uintptr_t *)&g_10668c78.a_0[0].p_37c);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (*((uintptr_t *)&g_10668c78.a_0[0].p_380)) + 0x24cu;
        t27 = ((XI_AT(-20) XiString_Assign_cstr(t26, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t28 = (*out_edx);
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10350334), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    t31 = AppStartup_IncrementShort6(self, (*out_eax));
    eax = t31;
L_10014c0a:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_wait_menu_ok(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) MainFlow_wait_menu_ok((struct o_10010d10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
