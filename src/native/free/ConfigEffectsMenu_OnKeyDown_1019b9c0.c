/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b9c0 */
#define XI_TYPED
#include "ConfigEffectsMenu_OnKeyDown_1019b9c0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_flag_set_101938f0.h"
#include "config_get_value_10193850.h"
#include "lockstyle_set_101a8030.h"

uintptr_t ConfigEffectsMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        goto L_1019bae8;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 0xdu)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        edx = in_edx;
        goto L_1019bafd;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg2)) - 1u))
    {
        case 0:
            ;
        case 1:
            edx = 0u;
            goto L_1019b9f1;
        case 2:
            ;
        case 3:
            goto L_1019ba0c;
        case 4:
            ;
        case 5:
            edx = 2u;
            goto L_1019ba6b;
        case 6:
            ;
        case 7:
            edx = 3u;
            goto L_1019ba86;
        case 8:
            ;
        case 9:
            edx = 4u;
            goto L_1019ba9c;
        case 10:
            ;
        case 11:
            goto L_1019bab7;
        case 12:
            ;
        case 13:
            edx = 6u;
            goto L_1019bad2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019b9f1:;
    t29 = ((uint16_t)arg2) != 1u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        t30 = ((XI_AT(-16) FsConfig_setConfigValue(0xbeu, t29, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t31 = (uint32_t)(*out_edx);
    *out_edx = t31;
    return t30;
L_1019ba0c:;
    t17 = ((uint16_t)arg2) == 4u;
    *out_ecx = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = t17;
    {
        pnx_callee_eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        t18 = (config_get_value(0xbfu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    {
        pnx_callee_eax = t18;
        ((XI_AT(-24) FsConfig_setConfigValue(0xbfu, t17, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t17 != 1u)
    {
        ecx = t21;
        edx = t22;
        goto L_1019ba5d;
    }
    ecx = t21;
    edx = t22;
    edi = t18;
    if (edi == 1u)
    {
        goto L_1019ba4f;
    }
    *out_edx = edx;
    t23 = (XI_AT(-20) lockstyle_set((void *)(*out_ecx), 4u, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t24 = (*out_edx);
    *out_edx = t24;
    return t23;
L_1019ba4f:;
    *out_edx = edx;
    t25 = (XI_AT(-20) lockstyle_set((void *)(*out_ecx), 1u, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    return t25;
L_1019ba5d:;
    *out_edx = edx;
    t27 = (XI_AT(-20) lockstyle_set((void *)(*out_ecx), 0u, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
L_1019ba6b:;
    t14 = ((uint16_t)arg2) == 5u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        t15 = ((XI_AT(-16) FsConfig_setConfigValue(0xc0u, t14, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t16 = (uint32_t)(*out_edx);
    *out_edx = t16;
    return t15;
L_1019ba86:;
    t11 = (((uint32_t)edx) & 0xffffff00u) | (((uint16_t)arg2) != 7u);
    *out_eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
    *out_edx = t11;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t12 = ((XI_AT(-16) config_flag_set((void *)(intptr_t)7u, t11, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    return t12;
L_1019ba9c:;
    t8 = ((uint16_t)arg2) == 9u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        t9 = ((XI_AT(-16) FsConfig_setConfigValue(0xc2u, t8, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return t9;
L_1019bab7:;
    t5 = ((uint16_t)arg2) == 0xbu;
    *out_edx = t5;
    {
        pnx_callee_eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        t6 = ((XI_AT(-16) FsConfig_setConfigValue(0xc3u, t5, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1019bad2:;
    t2 = (((in_eax & 0xffff0000u) | ((uint16_t)arg2)) & 0xffffff00u) | (((uint16_t)arg2) != 0xdu);
    *out_eax = t2;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((XI_AT(-16) config_flag_set((void *)(intptr_t)6u, t2, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
L_1019bae8:;
    if (((uint16_t)arg1) != 6u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        *out_edx = in_edx;
        t32 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a6e0), reg_esi, out_edx));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
L_1019bafd:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) ConfigEffectsMenu_OnKeyDown((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
