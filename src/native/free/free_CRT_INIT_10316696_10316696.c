/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316696 */
#define XI_TYPED
#include "free_CRT_INIT_10316696_10316696.h"
#include "free_cexit_10315910_10315910.h"
#include "free_cinit_103158c1_103158c1.h"
#include "free_crtGetEnvironmentStringsA_10321bf1_10321bf1.h"
#include "free_freeptd_1031a0b4_1031a0b4.h"
#include "free_heap_init_1031b616_1031b616.h"
#include "free_heap_term_1031b673_1031b673.h"
#include "free_ioinit_1031f1c8_1031f1c8.h"
#include "free_ioterm_1031f384_1031f384.h"
#include "free_mtinit_10319fc8_10319fc8.h"
#include "free_mtterm_1031a01c_1031a01c.h"
#include "free_setargv_103219a4_103219a4.h"
#include "free_setenvp_103218eb_103218eb.h"

uintptr_t free_CRT_INIT_10316696(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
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
    uint32_t t40;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10005130_9 *t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_103166a3;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_103166a9;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_103166b5;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_103166ba;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_103166ed;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_103166f1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_103166f6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_103166fa;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10316700;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031670a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10316714;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10316719;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031671e;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10316723;
        case 15:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1031672b;
        case 16:
            in_edx = (*out_edx);
            goto E_10316731;
        case 17:
            in_edx = (*out_edx);
            goto E_10316739;
        case 18:
            in_edx = (*out_edx);
            goto E_10316747;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031674c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10316751;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10316756;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031675b;
        case 23:
            in_edx = (*out_edx);
            goto E_1031675d;
        case 24:
            in_edx = (*out_edx);
            goto E_10316762;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10316768;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10316769;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031676c;
        default:
            break;
    }
    if (arg2 != 1u)
    {
        goto L_1031672b;
    }
E_103166a3:;
    *out_eax = arg2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_103290dc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_103166a9:;
    g_109b26c8.f_0 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-8) free_heap_init_1031b616(0u, (void *)ecx, 1u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_103166b5:;
    if (eax == 0)
    {
        goto L_103166f6;
    }
E_103166ba:;
    t6 = g_109b26c8.f_0;
    t7 = g_109b26c8.f_0;
    t8 = *((uint8_t *)((unsigned char *)&g_109b26c8.f_0 + 1));
    g_109b26c8.f_0 = (uint32_t)((uint32_t)t6 >> 0x10u);
    g_109b26d0 = (uint32_t)((uint8_t)t7);
    g_109b26d4 = t8;
    t9 = (struct o_10005130_9 *)XI_NARROW((uint32_t)t8 + (((uint8_t)t7) * 0x100u));
    g_109b26cc = (uintptr_t)t9;
    *out_eax = (uintptr_t)t9;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
        t10 = (XI_AT(-4) free_mtinit_10319fc8(0u, (void *)t8, reg_ebx, reg_edi, edx, reg_esi, in_fs_base, (struct o_10005130_9 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_103166ed:;
    if (eax != 0)
    {
        goto L_103166fa;
    }
E_103166f1:;
    ((XI_AT(-4) free_heap_term_1031b673((void *)ecx, edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
L_103166f6:;
E_103166f6:;
    eax = 0u;
L_1031676c:;
E_1031676c:;
    return eax;
L_103166fa:;
E_103166fa:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = XI_CALL_AT(0, (uintptr_t)g_103290e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10316700:;
    g_109f9424 = (uint8_t *)((struct o_10001520_v178 *)eax);
    *out_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
        t16 = (uint32_t)(XI_AT(-4) free_crtGetEnvironmentStringsA_10321bf1(0u, (void *)ecx, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
    }
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_1031670a:;
    g_109b270c = (struct o_n22920 *)((struct o_1031343f_v5 *)eax);
    *out_eax = (uintptr_t)((struct o_1031343f_v5 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
        t19 = ((XI_AT(-4) free_ioinit_1031f1c8(0u, (void *)(*out_ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_10316714:;
    *out_eax = eax;
    t22 = ((XI_AT(-4) free_setargv_103219a4(0u, (struct o_103219a4_1 *)ecx, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_10316719:;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = ((XI_AT(-4) free_setenvp_103218eb(0u, (void *)(*out_ecx), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base)), (uint32_t)pnx_callee_eax);
    t26 = (uint32_t)(*out_ecx);
    t27 = (uint32_t)(*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1031671e:;
    ((XI_AT(-4) free_cinit_103158c1((void *)ecx, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
E_10316723:;
    t28 = g_109b2708;
    g_109b2708 = (uint32_t)(t28 + 1u);
L_10316769:;
E_10316769:;
    eax = 1u;
    goto L_1031676c;
L_1031672b:;
E_1031672b:;
    if (arg2 != 0)
    {
        goto L_1031675d;
    }
E_10316731:;
    t29 = g_109b2708;
    if (((int32_t)t29) <= 0)
    {
        goto L_103166f6;
    }
E_10316739:;
    t30 = g_109b2708;
    g_109b2708 = (uint32_t)(t30 - 1u);
    t31 = g_109b2700;
    if (t31 != 0u)
    {
        eax = arg2;
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
    E_10316747:;
        *out_eax = arg2;
        *out_ecx = 0u;
        *out_edx = in_edx;
        t32 = (XI_AT(-4) free_cexit_10315910((*out_eax), reg_ebx, reg_edi, reg_esi, out_ecx, out_edx));
        t33 = (uint32_t)(*out_ecx);
        t34 = (uint32_t)(*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    }
E_1031674c:;
    *out_eax = eax;
    t35 = ((XI_AT(-4) free_ioterm_1031f384((void *)ecx, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t36 = (uint32_t)(*out_ecx);
    t37 = (uint32_t)(*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_10316751:;
    *out_eax = eax;
    t38 = (uint32_t)(XI_AT(-4) free_mtterm_1031a01c((void *)ecx, edx, out_ecx, out_edx));
    t39 = (uint32_t)(*out_ecx);
    t40 = (uint32_t)(*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_10316756:;
    ((XI_AT(-4) free_heap_term_1031b673((void *)ecx, edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
E_1031675b:;
    goto L_10316769;
L_1031675d:;
E_1031675d:;
    if (arg2 == 3u)
    {
    E_10316762:;
        ((XI_AT(-8) free_freeptd_1031a0b4(0, 0, in_edx, &pnx_callee_eax, out_ecx, out_edx, in_fs_base)), (uint32_t)pnx_callee_eax);
    E_10316768:;
    }
    goto L_10316769;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CRT_INIT_10316696(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) free_CRT_INIT_10316696(((a0) == 0x103166a3u ? 1u : (a0) == 0x103166a9u ? 2u : (a0) == 0x103166b5u ? 3u : (a0) == 0x103166bau ? 4u : (a0) == 0x103166edu ? 5u : (a0) == 0x103166f1u ? 6u : (a0) == 0x103166f6u ? 7u : (a0) == 0x103166fau ? 8u : (a0) == 0x10316700u ? 9u : (a0) == 0x1031670au ? 10u : (a0) == 0x10316714u ? 11u : (a0) == 0x10316719u ? 12u : (a0) == 0x1031671eu ? 13u : (a0) == 0x10316723u ? 14u : (a0) == 0x1031672bu ? 15u : (a0) == 0x10316731u ? 16u : (a0) == 0x10316739u ? 17u : (a0) == 0x10316747u ? 18u : (a0) == 0x1031674cu ? 19u : (a0) == 0x10316751u ? 20u : (a0) == 0x10316756u ? 21u : (a0) == 0x1031675bu ? 22u : (a0) == 0x1031675du ? 23u : (a0) == 0x10316762u ? 24u : (a0) == 0x10316768u ? 25u : (a0) == 0x10316769u ? 26u : (a0) == 0x1031676cu ? 27u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
