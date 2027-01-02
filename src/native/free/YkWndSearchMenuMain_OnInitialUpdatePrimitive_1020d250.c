/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d250 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnInitialUpdatePrimitive_1020d250.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "gcFrinedNumGet_100e6b10.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "player_get_search_comment_kind_100fc9a0.h"

uintptr_t YkWndSearchMenuMain_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uint32_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1057847c == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_1057847c;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0u, (*out_edx), 0xdu, 0u, &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        *out_ecx = g_1057847c;
        *out_edx = t2;
        t3 = g_1057847c;
        (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)(*out_ecx), t1, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t6 = (gcFrinedNumGet(&pnx_callee_eax), pnx_callee_eax);
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    if (((uint16_t)t6) != 0u)
    {
        ecx = (uintptr_t)t7;
        edx = t8;
    }
    else
    {
        eax = t6;
        edx = t8;
        *out_edx = edx;
        t9 = self->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t9, 5u, 8u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        ecx = (uintptr_t)t10;
        edx = t11;
    }
    *out_edx = edx;
    t12 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, 0, 0, 0u, (*out_eax), out_edx);
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        ecx = (uintptr_t)t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        edx = t14;
        *out_edx = edx;
        t15 = self->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t15, 5u, 9u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = ((void *)(*out_ecx));
        t17 = (*out_edx);
        ecx = (uintptr_t)t16;
        edx = t17;
    }
    *out_edx = edx;
    t18 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 2u, 0, 0, 0u, (*out_eax), out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = t18;
        edx = t20;
        *out_edx = edx;
        t21 = self->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t21, 5u, 0xfu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (player_get_search_comment_kind(&pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    if (((uint8_t)t24) != 0u)
    {
        eax = t24;
        edx = t25;
    }
    else
    {
        eax = t24;
        edx = t25;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t26 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 0xau, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
    g_106644d8 = 0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuMain_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndSearchMenuMain_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
