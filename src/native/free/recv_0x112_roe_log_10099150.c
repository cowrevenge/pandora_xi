/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099150 */
#define XI_TYPED
#include "recv_0x112_roe_log_10099150.h"

uint32_t recv_0x112_roe_log(uint32_t pnx_entry, struct o_10099150_1 *arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10099162;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10099166;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10099172;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10099185;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10099192;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10099197;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100991af;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100991b5;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100991c1;
        default:
            break;
    }
E_10099150:;
    if (arg3->f_84 < 4u)
    {
        eax = (in_eax & 0xffff0000u) | arg3->f_84;
        goto L_10099166;
    }
    eax = (in_eax & 0xffff0000u) | arg3->f_84;
E_10099162:;
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_10099166:;
E_10099166:;
    t1 = ((uint32_t)((uint16_t)eax)) << 7u;
    eax = 0u;
    ecx = t1;
    edx = in_edx;
L_10099172:;
E_10099172:;
    t2 = arg3->a_4[(int32_t)eax];
    g_104805e0[((int32_t)eax + (int32_t)ecx)] = (uint8_t)((uint8_t)t2);
    if (((int32_t)(eax + 1u)) < 128)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t2;
        goto L_10099172;
    }
    edx = (edx & 0xffffff00u) | t2;
E_10099185:;
    if (arg3->f_84 == 0u)
    {
        goto L_100991b5;
    }
    eax = arg3->f_84;
E_10099192:;
    if (eax != 3u)
    {
        goto L_100991c1;
    }
E_10099197:;
    t3 = g_104807ec.f_0_4 | 4u;
    t4 = g_104807e8;
    g_104807ec.f_0_4 = t3;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t3;
        goto L_100991c1;
    }
    eax = t4;
    edx = t3;
E_100991af:;
    *out_eax = eax;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t5 = (uint32_t)(*out_eax);
    t6 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_100991b5:;
E_100991b5:;
    t7 = (g_104807ec.f_0_4 & 0xffffff00u) | (g_104807ec.f_0_4 & 0xfbu);
    g_104807ec.f_0_4 = t7;
    eax = t7;
L_100991c1:;
E_100991c1:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x112_roe_log(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) recv_0x112_roe_log(((a0) == 0x10099162u ? 1u : (a0) == 0x10099166u ? 2u : (a0) == 0x10099172u ? 3u : (a0) == 0x10099185u ? 4u : (a0) == 0x10099192u ? 5u : (a0) == 0x10099197u ? 6u : (a0) == 0x100991afu ? 7u : (a0) == 0x100991b5u ? 8u : (a0) == 0x100991c1u ? 9u : 0u), (struct o_10099150_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
