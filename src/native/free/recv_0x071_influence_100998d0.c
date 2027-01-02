/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100998d0 */
#define XI_TYPED
#include "recv_0x071_influence_100998d0.h"

uint32_t recv_0x071_influence(uint32_t pnx_entry, uintptr_t self, struct o_100998d0_2 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_100998de;
        case 2:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_100998ee;
        case 3:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10099916;
        case 4:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10099929;
        case 5:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10099930;
        case 6:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009994e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_1009995d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10099967;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10099971;
        case 10:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10099979;
        case 11:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_1009997e;
        case 12:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10099988;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_1009998e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_1009999b;
        default:
            break;
    }
E_100998d0:;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1009999b;
    }
E_100998de:;
    if (((struct o_100998d0_3 *)arg3)->f_4 != 2u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_100998d0_3 *)arg3)->f_4));
        goto L_10099979;
    }
E_100998ee:;
    t1 = ((struct o_100998d0_3 *)arg3)->f_c;
    arg1->f_3c158 = t1;
    t2 = ((struct o_100998d0_3 *)arg3)->f_10;
    arg1->f_3c15c = t2;
    esi = arg3 + 0x14u;
    edi = (uintptr_t)(&arg1->p_3c160);
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((struct o_100998d0_3 *)arg3)->f_9 >= 0x1au)
    {
        edx = (t2 & 0xffffff00u) | ((struct o_100998d0_3 *)arg3)->f_9;
    }
    else
    {
        edx = (t2 & 0xffffff00u) | ((struct o_100998d0_3 *)arg3)->f_9;
    E_10099916:;
        if (((int32_t)(((uint8_t)edx) + 0xdu)) <= 26)
        {
            edx = (uint8_t)edx;
            esi = 0xdu;
        }
        else
        {
            edx = (uint8_t)edx;
        E_10099929:;
            esi = 0x1au - edx;
        }
    E_10099930:;
        t3 = (uint32_t)esi;
        esi = arg3 + 0x30u;
        edi = (uintptr_t)(&arg1->a_3c17c[(int32_t)edx]);
        ecx = (t3 * 0xcu) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (t3 * 0xcu) & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx = t3 * 0xcu;
    }
E_1009994e:;
    if (((int32_t)(((struct o_100998d0_3 *)arg3)->f_9 + 0xdu)) < 26)
    {
        eax = arg3;
        goto L_1009999b;
    }
    ecx = ((struct o_100998d0_3 *)arg3)->f_9 + 0xdu;
E_1009995d:;
    if (arg1->f_3c150 == 0)
    {
        eax = arg1->f_3c150;
        goto L_1009999b;
    }
    eax = arg1->f_3c150;
E_10099967:;
    t4 = arg1->f_3c154;
    *out_eax = eax;
    *out_edx = t4;
    t5 = XI_CALL_AT(-16, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
E_10099971:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10099979:;
E_10099979:;
    if (((uint8_t)ecx) != 3u)
    {
        eax = arg3;
        edx = in_edx;
    }
    else
    {
    E_1009997e:;
        if (g_10487e98 == 0)
        {
            eax = arg3;
            edx = in_edx;
        }
        else
        {
            ecx = g_10487e98;
        E_10099988:;
            *out_eax = arg3 + 8u;
            *out_edx = in_edx;
            t7 = XI_CALL_AT(-12, (uintptr_t)ecx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
            t8 = (uint32_t)(*out_edx);
            eax = t7;
            edx = t8;
        E_1009998e:;
            g_10487e98 = 0u;
        }
    }
L_1009999b:;
E_1009999b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x071_influence(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) recv_0x071_influence(((a0) == 0x100998deu ? 1u : (a0) == 0x100998eeu ? 2u : (a0) == 0x10099916u ? 3u : (a0) == 0x10099929u ? 4u : (a0) == 0x10099930u ? 5u : (a0) == 0x1009994eu ? 6u : (a0) == 0x1009995du ? 7u : (a0) == 0x10099967u ? 8u : (a0) == 0x10099971u ? 9u : (a0) == 0x10099979u ? 10u : (a0) == 0x1009997eu ? 11u : (a0) == 0x10099988u ? 12u : (a0) == 0x1009998eu ? 13u : (a0) == 0x1009999bu ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100998d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
