/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100873b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_open_content_time_menu_100873b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_10139f40.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_10087870.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_a_10087850.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_b_10087690.h"
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"
#include "CTkMenu_destroy_own_window_1012c8e0.h"
#include "CountTimerMenu_open_1012c8c0.h"
#include "content_flag_clear_100876e0.h"
#include "content_flag_test_100876d0.h"
#include "content_flags_get_if_active_100876b0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void AtelIdle_open_content_time_menu(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10578184u)) == 0u)
    {
        eax = in_eax;
        ecx = (XI_GLOBAL(uint32_t, 0x10578184u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578184u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = AtelIdle_wraps_GetMaskedFlagByte_b(out_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
            goto L_100873e7;
        }
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = content_flags_get_if_active(eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (!(t7 & 1u))
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            goto L_100873e7;
        }
        eax = t7;
        ecx = t8;
        edx = t9;
        if ((uint8_t)ebx == 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            t10 = (XI_GLOBAL(uint32_t, 0x10578184u));
            pnx_esp = pnx_sp0_src - 0x4u;
            t11 = (CountTimerMenu_open(XI_CAST(uint32_t *, t10), 1u, ebx, 0u, esi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    }
L_100873f7: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = content_flag_test((uint32_t)(uint8_t)(4u));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 == 0u) goto L_1008746b;
    eax = t18;
    ecx = t19;
    edx = t20;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t21 = AtelIdle_wraps_GetMaskedFlagByte_a(eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    t24 = AtelIdle_wraps_GetMaskedFlagByte(t21);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((uint32_t)(int16_t)t21 == 0u)
    {
        eax = (uint32_t)(int16_t)t24;
        edx = t26;
        goto L_10087453;
    }
    eax = (uint32_t)(int16_t)t24;
    ecx = t25;
    edx = t26;
    esi = (uint32_t)(int16_t)t21;
    if (eax == 0u) goto L_10087453;
    *out_eax = eax + 0x13u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t27 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), eax + 0x13u, 0u, pnx_esp, 0x1au, eax + 0x13u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    pnx_esp = pnx_sp0_src - 0x4u;
    t30 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), esi, 0u, pnx_esp, 0x1au, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = (XI_GLOBAL(uint32_t, 0x105781fcu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t33 = AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk(XI_CAST(unsigned char *, t32), 0u, t30, t27, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    (content_flag_clear((uint32_t)(uint8_t)(4u)), 0u);
    return;
L_100873e7: ;
    if ((uint8_t)ebx == 1u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t14 = (XI_GLOBAL(uint32_t, 0x10578184u));
        pnx_esp = pnx_sp0_src - 0x4u;
        t15 = (CTkMenu_destroy_own_window(XI_CAST(uint32_t *, t14), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    goto L_100873f7;
L_10087453: ;
    *out_eax = eax;
    *out_edx = edx;
    t36 = (XI_GLOBAL(uint32_t, 0x105781fcu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t37 = (AtelIdle_wraps_ResetHelpAndTitle_thunk(t36, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    (content_flag_clear((uint32_t)(uint8_t)(4u)), 0u);
L_1008746b: ;
    return;
}
