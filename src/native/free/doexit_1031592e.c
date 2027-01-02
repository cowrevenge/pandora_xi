/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031592e */
#define XI_TYPED
#include "doexit_1031592e.h"
#include "free_initterm_103159e5_103159e5.h"
#include "free_lockexit_103159d3_103159d3.h"
#include "free_unlockexit_103159dc_103159dc.h"

void doexit(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10001520_v178 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1031593f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10315950;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            goto E_10315968;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            goto E_10315971;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1031597f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10315985;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10315987;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10315992;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            goto E_10315993;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            goto E_103159a4;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_103159ba;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103159c1;
        default:
            break;
    }
    {
        *out_edx = in_edx;
        t1 = (XI_AT(-8) free_lockexit_103159d3((uintptr_t)self, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (g_109b2704 != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1031593f:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = XI_CALL_AT(-4, (uintptr_t)g_103291a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_ecx = t5;
        *out_edx = t6;
        t7 = XI_CALL_AT(-4, (uintptr_t)g_10329268, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)arg1);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_10315950:;
    g_109b2700 = 1u;
    g_109b26fc = (uint8_t)((uint8_t)arg3);
    if (arg2 == 0u)
    {
    E_10315968:;
        if (g_109f943c == 0)
        {
            eax = g_109f943c;
        }
        else
        {
            eax = g_109f943c;
        E_10315971:;
            if ((uint32_t)(g_109f9438 - 4u) < (uint32_t)eax)
            {
                ecx = g_109f9438;
                goto L_10315992;
            }
            ecx = g_109f9438;
            esi = g_109f9438 - 4u;
        L_1031597f:;
        E_1031597f:;
            if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
            {
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
            }
            else
            {
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
            E_10315985:;
                *out_eax = eax;
                *out_edx = edx;
                t10 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
            }
        E_10315987:;
            if (((uint32_t)esi - 4u) >= (uint32_t)g_109f943c)
            {
                esi = (uint32_t)esi - 4u;
                goto L_1031597f;
            }
        L_10315992:;
        E_10315992:;
        }
    E_10315993:;
        *out_eax = eax;
        {
            l_8.f_0 = in_ebx;
            l_4.f_0 = in_edi;
            t13 = (XI_AT(-20) free_initterm_103159e5(0u, (void *)ecx, (uintptr_t)(&g_1034f228), (uintptr_t)(&g_1034f230), (*out_eax), edx, (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_edx);
        eax = t13;
        ecx = (uintptr_t)(&g_1034f230);
        edx = t14;
    }
E_103159a4:;
    *out_eax = eax;
    {
        l_8.f_0 = in_ebx;
        l_4.f_0 = in_edi;
        t15 = (XI_AT(-20) free_initterm_103159e5(0u, (void *)ecx, (uintptr_t)(&g_1034f234), (uintptr_t)(&g_1034f23c), (*out_eax), edx, (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    if (arg3 == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_103159c1;
    }
    eax = t15;
    edx = t16;
E_103159ba:;
    {
        *out_edx = edx;
        free_unlockexit_103159dc((uintptr_t)(&g_1034f23c), (*out_eax), out_edx);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_103159c1:;
E_103159c1:;
    g_109b2704 = 1u;
    XI_CALL_AT(-4, (uintptr_t)g_1032926c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    XI_TRAP(0u, "switch");
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define doexit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) doexit(((a0) == 0x1031593fu ? 1u : (a0) == 0x10315950u ? 2u : (a0) == 0x10315968u ? 3u : (a0) == 0x10315971u ? 4u : (a0) == 0x1031597fu ? 5u : (a0) == 0x10315985u ? 6u : (a0) == 0x10315987u ? 7u : (a0) == 0x10315992u ? 8u : (a0) == 0x10315993u ? 9u : (a0) == 0x103159a4u ? 10u : (a0) == 0x103159bau ? 11u : (a0) == 0x103159c1u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10001520_v178 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
