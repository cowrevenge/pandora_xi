/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324272 */
#define XI_TYPED
#include "free_mbtowc_lk_10324272_10324272.h"
#include "free_errno_10319c89_10319c89.h"

uintptr_t free_mbtowc_lk_10324272(uint32_t pnx_entry, uint16_t *arg1, struct o_100eb1b0_v3 *arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10324280;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10324285;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1032428b;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10324292;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10324295;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10324297;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1032429b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242a3;
        case 9:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242aa;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242b1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242b6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242c6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242d0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242d5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242fa;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_103242ff;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10324304;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10324314;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10324339;
        default:
            break;
    }
    if (arg2 == 0)
    {
        goto L_10324295;
    }
E_10324280:;
    if (arg3 == 0)
    {
        goto L_10324295;
    }
E_10324285:;
    if (arg2->f_0 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0;
        goto L_1032429b;
    }
E_1032428b:;
    if (arg1 != 0)
    {
    E_10324292:;
        *arg1 = (uint16_t)0u;
    }
L_10324295:;
E_10324295:;
    eax = 0u;
    edx = in_edx;
L_10324297:;
E_10324297:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1032429b:;
E_1032429b:;
    if (g_109b27b8 != 0)
    {
        goto L_103242b6;
    }
E_103242a3:;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
    E_103242aa:;
        *arg1 = (uint16_t)((uint8_t)eax);
        edx = in_edx;
    }
L_103242b1:;
E_103242b1:;
    eax = 1u;
    goto L_10324297;
L_103242b6:;
E_103242b6:;
    if ((((struct o_1032435e_v185 *)g_103d0030)->a_0[(uint8_t)eax].f_1_1 & 0x80u) == 0u)
    {
        ecx = g_103d0030;
        goto L_10324314;
    }
    ecx = g_103d0030;
E_103242c6:;
    if (((int32_t)g_103d023c) <= 1)
    {
        eax = g_103d023c;
        edx = in_edx;
        goto L_103242fa;
    }
    eax = g_103d023c;
E_103242d0:;
    if (((int32_t)arg3) < ((int32_t)eax))
    {
        edx = in_edx;
        goto L_10324304;
    }
E_103242d5:;
    *out_eax = eax;
    *out_ecx = arg1 != 0;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-12, (uintptr_t)g_10329144, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)g_109b27c8, (uintptr_t)9u, (uintptr_t)arg2, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)(arg1 != 0));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = g_103d023c;
        edx = t3;
        goto L_10324297;
    }
    eax = g_103d023c;
    ecx = t2;
    edx = t3;
L_103242fa:;
E_103242fa:;
    if ((uint32_t)arg3 < (uint32_t)eax)
    {
        goto L_10324304;
    }
E_103242ff:;
    if (arg2->f_1 != 0u)
    {
        goto L_10324297;
    }
L_10324304:;
E_10324304:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = ((XI_AT(-16) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t8 = (uint32_t)(*out_edx);
    t7->f_0 = 0x2au;
    eax = 0xffffffffu;
    edx = t8;
    goto L_10324297;
L_10324314:;
E_10324314:;
    *out_eax = arg1 != 0;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t4 = XI_CALL_AT(-12, (uintptr_t)g_10329144, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)g_109b27c8, (uintptr_t)9u, (uintptr_t)arg2, (uintptr_t)1u, (uintptr_t)arg1, (uintptr_t)(arg1 != 0));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        edx = t6;
        goto L_103242b1;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10324339:;
    goto L_10324304;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mbtowc_lk_10324272(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) free_mbtowc_lk_10324272(((a0) == 0x10324280u ? 1u : (a0) == 0x10324285u ? 2u : (a0) == 0x1032428bu ? 3u : (a0) == 0x10324292u ? 4u : (a0) == 0x10324295u ? 5u : (a0) == 0x10324297u ? 6u : (a0) == 0x1032429bu ? 7u : (a0) == 0x103242a3u ? 8u : (a0) == 0x103242aau ? 9u : (a0) == 0x103242b1u ? 10u : (a0) == 0x103242b6u ? 11u : (a0) == 0x103242c6u ? 12u : (a0) == 0x103242d0u ? 13u : (a0) == 0x103242d5u ? 14u : (a0) == 0x103242fau ? 15u : (a0) == 0x103242ffu ? 16u : (a0) == 0x10324304u ? 17u : (a0) == 0x10324314u ? 18u : (a0) == 0x10324339u ? 19u : 0u), (uint16_t *)(uintptr_t)(a1), (struct o_100eb1b0_v3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
