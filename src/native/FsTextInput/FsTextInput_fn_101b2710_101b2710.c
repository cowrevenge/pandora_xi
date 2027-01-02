/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b2710 */
#define XI_TYPED
#include "FsTextInput_fn_101b2710_101b2710.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "WinMain_GetSceneStateByte68_100164b0.h"

void FsTextInput_fn_101b2710(uint32_t pnx_entry, struct o_101b2710_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_edi, struct o_101b2710_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uintptr_t t1;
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
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_101b2710_1 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2728;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101b2710_1 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b272d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2737;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2746;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2754;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2760;
        case 7:
            in_eax = (*out_eax);
            self = ((struct o_101b2710_1 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b276c;
        case 8:
            eax = (*out_eax);
            self = ((struct o_101b2710_1 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2771;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2776;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b277a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b277f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b278a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2798;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b27a6;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b27b2;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b27bd;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b27c2;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b27e2;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2710_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b27e9;
        default:
            break;
    }
    self->f_ef22 = (uint8_t)0u;
    if (arg1 != 8u)
    {
    E_101b2728:;
        if (arg1 != 5u)
        {
            goto L_101b276c;
        }
    E_101b272d:;
        if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x40u)
        {
            eax = g_10456a28;
            goto L_101b2771;
        }
        eax = g_10456a28;
    E_101b2737:;
        t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        *out_eax = eax;
        *out_ecx = g_103d3c64;
        *out_edx = t1;
        t2 = g_103d3c64;
        t3 = XI_CALL_AT(-8, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    E_101b2746:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t6 = XI_CALL_AT(-8, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0x17u, (uintptr_t)0u, (uintptr_t)0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
        edi = eax;
        eax = t6;
    E_101b2754:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x16u, (uintptr_t)0u, (uintptr_t)0u);
        t9 = (*out_edx);
        edx = t9;
    E_101b2760:;
        t10 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        eax = g_103d3c64;
        ecx = t10;
        loc_c = edi;
        loc_10 = t10;
    L_101b27bd:;
    E_101b27bd:;
        *out_eax = eax;
        *out_edx = edx;
        t22 = XI_CALL_AT(-8, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)loc_10, (uintptr_t)loc_c);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    E_101b27c2:;
        t24 = self->f_f128 + 1u;
        self->f_f128 = t24;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    E_101b27e2:;
        self->f_f123 = (uint8_t)1u;
    }
L_101b27e9:;
E_101b27e9:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101b276c:;
E_101b276c:;
    if (arg1 == 9u)
    {
        goto L_101b27e9;
    }
    eax = in_eax;
L_101b2771:;
E_101b2771:;
    {
        pnx_callee_eax = eax;
        t11 = (WinMain_GetSceneStateByte68(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t11;
E_101b2776:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_101b27e9;
    }
E_101b277a:;
    if (arg1 != 3u)
    {
        goto L_101b27e9;
    }
E_101b277f:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x40u)
    {
        goto L_101b27e9;
    }
    edx = g_10456a28;
E_101b278a:;
    t12 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = g_103d3c64;
    *out_ecx = t12;
    *out_edx = edx;
    t13 = g_103d3c64;
    t14 = XI_CALL_AT(-8, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t12);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_101b2798:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = XI_CALL_AT(-8, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0x17u, (uintptr_t)0u, (uintptr_t)0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    edi = eax;
    eax = t17;
E_101b27a6:;
    *out_ecx = ecx;
    XI_CALL_AT(-8, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x16u, (uintptr_t)0u, (uintptr_t)0u);
    t20 = (*out_ecx);
    ecx = t20;
E_101b27b2:;
    t21 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    eax = t21;
    edx = g_103d3c64;
    loc_c = edi;
    loc_10 = t21;
    goto L_101b27bd;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b2710(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) FsTextInput_fn_101b2710(((a0) == 0x101b2728u ? 1u : (a0) == 0x101b272du ? 2u : (a0) == 0x101b2737u ? 3u : (a0) == 0x101b2746u ? 4u : (a0) == 0x101b2754u ? 5u : (a0) == 0x101b2760u ? 6u : (a0) == 0x101b276cu ? 7u : (a0) == 0x101b2771u ? 8u : (a0) == 0x101b2776u ? 9u : (a0) == 0x101b277au ? 10u : (a0) == 0x101b277fu ? 11u : (a0) == 0x101b278au ? 12u : (a0) == 0x101b2798u ? 13u : (a0) == 0x101b27a6u ? 14u : (a0) == 0x101b27b2u ? 15u : (a0) == 0x101b27bdu ? 16u : (a0) == 0x101b27c2u ? 17u : (a0) == 0x101b27e2u ? 18u : (a0) == 0x101b27e9u ? 19u : 0u), (struct o_101b2710_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_101b2710_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
