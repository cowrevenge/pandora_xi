/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196770 */
#define XI_TYPED
#include "OnKeyDown_16FsMainConfigMenuFss_native_10196770.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "gamepad_config_window_resume_wrapper_101bcb60.h"

void OnKeyDown_16FsMainConfigMenuFss_native(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019689f;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 0xcu)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1019689f;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 5:
            goto L_10196792;
        case 10:
            goto L_101967a8;
        case 11:
            goto L_101967be;
        case 0:
            goto L_101967d4;
        case 1:
            goto L_101967ea;
        case 2:
            goto L_10196800;
        case 3:
            goto L_10196816;
        case 4:
            goto L_1019682c;
        case 9:
            goto L_10196842;
        case 6:
            goto L_10196858;
        case 7:
            goto L_1019686e;
        case 8:
            goto L_10196884;
        case 12:
            goto L_1019689a;
        default:
            XI_TRAP(0x19678bu, "switch");
    }
    return;
L_10196792:;
    *out_edx = in_edx;
    t26 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a6f4), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a6f4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (*out_edx);
    *out_edx = t27;
    return;
L_101967a8:;
    *out_edx = in_edx;
    t24 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a6e0), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a6e0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_edx);
    *out_edx = t25;
    return;
L_101967be:;
    *out_edx = in_edx;
    t22 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a6cc), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a6cc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = (*out_edx);
    *out_edx = t23;
    return;
L_101967d4:;
    *out_edx = in_edx;
    t20 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a6b8), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a6b8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_edx);
    *out_edx = t21;
    return;
L_101967ea:;
    *out_edx = in_edx;
    t18 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a6a4), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a6a4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    *out_edx = t19;
    return;
L_10196800:;
    *out_edx = in_edx;
    t16 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a690), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a690), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    *out_edx = t17;
    return;
L_10196816:;
    *out_edx = in_edx;
    t14 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a67c), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a67c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    *out_edx = t15;
    return;
L_1019682c:;
    *out_edx = in_edx;
    t12 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a668), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a668), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    *out_edx = t13;
    return;
L_10196842:;
    *out_edx = in_edx;
    t10 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a654), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a654), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    *out_edx = t11;
    return;
L_10196858:;
    *out_edx = in_edx;
    t8 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a640), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a640), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_1019686e:;
    *out_edx = in_edx;
    t6 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a62c), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a62c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    *out_edx = t7;
    return;
L_10196884:;
    *out_edx = in_edx;
    t4 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037a618), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037a618), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_1019689a:;
    t2 = (XI_AT(-4) gamepad_config_window_resume_wrapper(0u, 0u, 0u, 0u, 0u, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1019689f:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_16FsMainConfigMenuFss_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) OnKeyDown_16FsMainConfigMenuFss_native((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
