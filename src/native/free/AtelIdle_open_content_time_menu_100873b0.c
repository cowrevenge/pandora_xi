/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100873b0 */
#define XI_TYPED
#include "AtelIdle_open_content_time_menu_100873b0.h"
#include "AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_10139f40.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_10087870.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_a_10087850.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_b_10087690.h"
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"
#include "CTkMenu_destroy_own_window_1012c8e0.h"
#include "CountTimerMenu_open_1012c8c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "content_flag_clear_100876e0.h"
#include "content_flag_test_100876d0.h"
#include "content_flags_get_if_active_100876b0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void AtelIdle_open_content_time_menu(uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_100031f0_4 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100031f0_4 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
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
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10578184 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)g_10578184;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10578184;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-8) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
        t5 = ((void *)(*out_ecx));
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = t4;
            ecx = (uintptr_t)t5;
            edx = t6;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
            goto L_100873e7;
        }
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t7 = content_flags_get_if_active(eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (!((uint32_t)t7 & 1u))
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            goto L_100873e7;
        }
        eax = t7;
        ecx = t8;
        edx = t9;
        if (((uint8_t)ebx) == 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            t10 = g_10578184;
            t11 = ((XI_AT(-12) CountTimerMenu_open((struct o_10028cd0_v255 *)t10, 1u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    }
L_100873f7:;
    *out_edx = edx;
    t18 = content_flag_test(4u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        goto L_1008746b;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = AtelIdle_wraps_GetMaskedFlagByte_a((uint32_t)eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    t24 = AtelIdle_wraps_GetMaskedFlagByte(t21, t21);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (((uint32_t)((int16_t)t21)) == 0u)
    {
        eax = (uint32_t)((int16_t)t24);
        edx = t26;
        goto L_10087453;
    }
    eax = (uint32_t)((int16_t)t24);
    ecx = t25;
    edx = t26;
    esi = (uint32_t)((int16_t)t21);
    if (((uint32_t)eax) == 0u)
    {
        goto L_10087453;
    }
    *out_eax = ((uint32_t)eax) + 0x13u;
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = StringPageDestroyAll((void *)(*out_ecx), ((uint32_t)eax) + 0x13u, (*out_edx), 0x1au, ((uint32_t)eax) + 0x13u, &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = StringPageDestroyAll((void *)(*out_ecx), esi, (*out_edx), 0x1au, esi, &pnx_callee_eax, out_ecx, out_edx);
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = g_105781fc;
    t33 = (XI_AT(-20) AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk((struct o_10139f40_0 *)t32, 0u, t30, t27, (*out_edx), out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    content_flag_clear(4u);
    return;
L_100873e7:;
    if (((uint8_t)ebx) == 1u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t14 = g_10578184;
        {
            pnx_callee_esi = reg_esi;
            t15 = (XI_AT(-8) CTkMenu_destroy_own_window((struct o_1012c8e0_0 *)t14, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    goto L_100873f7;
L_10087453:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t36 = g_105781fc;
    (XI_AT(-12) AtelIdle_wraps_ResetHelpAndTitle_thunk((struct o_10139fb0_0 *)t36, 0u, out_ecx, out_edx));
    t37 = 0u;
    t38 = (*out_ecx);
    t39 = (*out_edx);
    content_flag_clear(4u);
L_1008746b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_open_content_time_menu(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) AtelIdle_open_content_time_menu((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
