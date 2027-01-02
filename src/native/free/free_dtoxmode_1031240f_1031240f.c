/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031240f */
#define XI_TYPED
#include "free_dtoxmode_1031240f_1031240f.h"
#include "free_mbsrchr_10319ba4_10319ba4.h"

/* not converted yet: free_mbsicmp_10319a0f */
#ifdef XI_JUDGE32
#include "free_mbsicmp_10319a0f_10319a0f.h"
#ifdef XI_STACK
#define free_mbsicmp_10319a0f(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(free_mbsicmp_10319a0f)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22)))
#else
#define free_mbsicmp_10319a0f(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(free_mbsicmp_10319a0f)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t free_mbsicmp_10319a0f(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#define free_mbsicmp_10319a0f(sp, ...) (free_mbsicmp_10319a0f)(__VA_ARGS__)
#endif
uint32_t free_dtoxmode_1031240f(uint32_t pnx_entry, uint32_t arg1, struct o_1031240f_2 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312426;
        case 2:
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312429;
        case 3:
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312430;
        case 4:
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312435;
        case 5:
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031243b;
        case 6:
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031243f;
        case 7:
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312448;
        case 8:
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031244d;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312461;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312469;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312474;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031247a;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312485;
        case 14:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031248b;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10312496;
        case 16:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031249c;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_103124a7;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_103124ad;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_103124b0;
        default:
            break;
    }
E_1031240f:;
    t1 = arg2->f_1;
    if (((uint8_t)t1) != 0x3au)
    {
        ecx = (uintptr_t)arg2;
    }
    else
    {
    E_10312426:;
        ecx = (uintptr_t)(&arg2->p_2);
    }
E_10312429:;
    if ((*((uint8_t *)ecx)) == 0x5cu)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | (*((uint8_t *)ecx));
        goto L_10312435;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | (*((uint8_t *)ecx));
E_10312430:;
    if (((uint8_t)edx) != 0x2fu)
    {
        goto L_1031243b;
    }
L_10312435:;
E_10312435:;
    t2 = ((struct o_1005e290_0 *)ecx)->f_1;
    if (((uint8_t)t2) == 0u)
    {
        goto L_10312448;
    }
L_1031243b:;
E_1031243b:;
    if ((arg1 & 0x10u) != 0u)
    {
        goto L_10312448;
    }
E_1031243f:;
    if (((uint8_t)edx) != 0u)
    {
        edi = 0x8000u;
        goto L_1031244d;
    }
L_10312448:;
E_10312448:;
    edi = 0x4040u;
L_1031244d:;
E_1031244d:;
    *out_eax = (((~((uint8_t)arg1)) & 1u) | 2u) << 7u;
    t3 = (uint32_t)(XI_AT(-20) free_mbsrchr_10319ba4((void *)ecx, (struct o_10004f10_18 *)arg2, 0x2eu, (*out_eax), in_ebp, in_ebx, edi, edx, esi, out_eax, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    edi = (uint32_t)edi | ((((~((uint8_t)arg1)) & 1u) | 2u) << 7u);
E_10312461:;
    if (eax != 0u)
    {
        esi = eax;
    E_10312469:;
        *out_edi = edi;
        *out_eax = eax;
        t5 = ((uint32_t)free_mbsicmp_10319a0f(-20, 0x0u, 0x2eu, esi, (uintptr_t)(&g_1034a180), in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, esi, (uintptr_t)(&g_1034a180), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
        loc_10 = esi;
    E_10312474:;
        if (eax == 0u)
        {
            goto L_103124ad;
        }
    E_1031247a:;
        *out_edi = edi;
        *out_eax = eax;
        t7 = ((uint32_t)free_mbsicmp_10319a0f(-20, 0x0u, (uintptr_t)(&g_1034a180), esi, (uintptr_t)(&g_1034a178), in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, esi, (uintptr_t)(&g_1034a178), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
        loc_10 = esi;
    E_10312485:;
        if (eax == 0u)
        {
            goto L_103124ad;
        }
    E_1031248b:;
        *out_edi = edi;
        *out_eax = eax;
        t9 = ((uint32_t)free_mbsicmp_10319a0f(-20, 0x0u, (uintptr_t)(&g_1034a178), esi, (uintptr_t)(&g_1034a170), in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, esi, (uintptr_t)(&g_1034a170), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
        t10 = (uint32_t)(*out_edx);
        eax = t9;
        edx = t10;
        loc_10 = esi;
    E_10312496:;
        if (eax == 0u)
        {
            goto L_103124ad;
        }
    E_1031249c:;
        *out_edi = edi;
        *out_eax = eax;
        t11 = ((uint32_t)free_mbsicmp_10319a0f(-20, 0x0u, (uintptr_t)(&g_1034a170), esi, (uintptr_t)(&g_1034a168), in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, esi, (uintptr_t)(&g_1034a168), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
        t12 = (uint32_t)(*out_edx);
        eax = t11;
        edx = t12;
        loc_10 = esi;
    E_103124a7:;
        if (eax != 0u)
        {
            goto L_103124b0;
        }
    L_103124ad:;
    E_103124ad:;
        edi = (uint32_t)edi | 0x40u;
    }
L_103124b0:;
E_103124b0:;
    t13 = (uint32_t)edi | (((uint32_t)edi >> 3u) & 0x38u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((t13 >> 6u) & 7u) | t13;
    return eax;
}

#undef free_mbsicmp_10319a0f
#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dtoxmode_1031240f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) free_dtoxmode_1031240f(((a0) == 0x10312426u ? 1u : (a0) == 0x10312429u ? 2u : (a0) == 0x10312430u ? 3u : (a0) == 0x10312435u ? 4u : (a0) == 0x1031243bu ? 5u : (a0) == 0x1031243fu ? 6u : (a0) == 0x10312448u ? 7u : (a0) == 0x1031244du ? 8u : (a0) == 0x10312461u ? 9u : (a0) == 0x10312469u ? 10u : (a0) == 0x10312474u ? 11u : (a0) == 0x1031247au ? 12u : (a0) == 0x10312485u ? 13u : (a0) == 0x1031248bu ? 14u : (a0) == 0x10312496u ? 15u : (a0) == 0x1031249cu ? 16u : (a0) == 0x103124a7u ? 17u : (a0) == 0x103124adu ? 18u : (a0) == 0x103124b0u ? 19u : 0u), (a1), (struct o_1031240f_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
