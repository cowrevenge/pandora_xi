/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1860 */
#define XI_TYPED
#include "system_message_decode_and_put_100a1860.h"
#include "Acter_CheckIdAgainstBlockBits_100a19b0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "battle_message_dispatch_by_kind_100964a0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t system_message_decode_and_put(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_n22939 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100031f0_4 *)(uintptr_t)(xi_my + (-112)))
#define l_40 (*(struct o_100ad660_4 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6146 l_78;
    struct o_n22939 l_74;
    struct o_100031f0_4 l_70;
    struct o_100ad660_4 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_80.f_0;
            in_esi = l_7c.f_0;
            in_ebx = l_78.f_0;
            *out_ebx = l_78.f_0;
            *out_edi = l_80.f_0;
            *out_esi = l_7c.f_0;
            goto E_100a187d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_80.f_0;
            in_esi = l_7c.f_0;
            in_ebx = l_78.f_0;
            *out_ebx = l_78.f_0;
            *out_edi = l_80.f_0;
            *out_esi = l_7c.f_0;
            goto E_100a1897;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a18a7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100a18f1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1902;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a191e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1925;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1928;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1955;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a195c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a195f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1980;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a199a;
        default:
            break;
    }
    l_78.f_0 = in_ebx;
    l_7c.f_0 = in_esi;
    l_80.f_0 = in_edi;
    l_74.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_74.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_74.f_0_4 + 2)) = (uint8_t)0u;
    eax = (uintptr_t)(&g_10488d08);
    edx = (uintptr_t)(&l_70);
L_100a187d:;
E_100a187d:;
    esi = (uintptr_t)((struct o_100a1860_v68 *)eax);
    edi = (uintptr_t)((struct o_100a1860_v69 *)edx);
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((uintptr_t)((((struct o_100a1860_v68 *)eax) + (1))) < (uintptr_t)(&g_10488f08))
    {
        eax = (uintptr_t)((((struct o_100a1860_v68 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_100a1860_v69 *)edx) + (1)));
        goto L_100a187d;
    }
    eax = (uintptr_t)((((struct o_100a1860_v68 *)eax) + (1)));
    edx = (uintptr_t)((((struct o_100a1860_v69 *)edx) + (1)));
E_100a1897:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (uint32_t)YkMyroom_fn_100a0080((*out_eax), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint32_t)((int16_t)t1)) == 0u)
    {
        eax = (uint32_t)((int16_t)t1);
    }
    else
    {
        eax = (uint32_t)((int16_t)t1);
        ecx = t2;
        edx = t3;
    E_100a18a7:;
        g_10482f40.f_0_2 = (uint16_t)((uint16_t)eax);
        g_104855aa = (uint16_t)((uint16_t)eax);
        g_10487020.f_0 = 0u;
        l_84.f_0 = arg1;
        g_10487024 = 0u;
        l_88.f_0 = 6u;
        g_10487028 = 0u;
        l_74.f_0_1 = (uint8_t)0u;
        g_1048702c = 0u;
        *((uint8_t *)((unsigned char *)&l_74.f_0_4 + 1)) = (uint8_t)0u;
        *((uint8_t *)((unsigned char *)&l_74.f_0_4 + 2)) = (uint8_t)0u;
        *out_eax = 0u;
        *out_ecx = ecx;
        t4 = (XI_AT(-140) battle_message_dispatch_by_kind(6u, arg1, edx, &pnx_callee_eax, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = t4;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            esi = t4;
        E_100a18f1:;
            l_84.f_0 = arg1;
            *out_eax = eax;
            {
                *out_ecx = ecx;
                t7 = (XI_AT(-136) Acter_CheckIdAgainstBlockBits(arg1, (*out_edx), out_ecx, out_edx));
            }
            if (((uint8_t)t7) != 0u)
            {
                eax = t7;
            }
            else
            {
            E_100a1902:;
                if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)g_10482f40.f_0_4])->f_210 == 0u)
                {
                    eax = g_10480af0.a_0[(uint16_t)g_10482f40.f_0_4];
                    ecx = (uint16_t)g_10482f40.f_0_4;
                E_100a1925:;
                    eax = (uint32_t)eax + 0x7cu;
                }
                else
                {
                    eax = g_10480af0.a_0[(uint16_t)g_10482f40.f_0_4];
                    ecx = (uint16_t)g_10482f40.f_0_4;
                E_100a191e:;
                    eax = (uint32_t)eax + 0x214u;
                }
            E_100a1928:;
                l_84.f_0 = eax;
                l_88.f_0 = (uintptr_t)(&g_1035bb48);
                l_8c.f_0 = (uintptr_t)(&l_40);
                *out_ebx = 0u;
                {
                    l_84.f_0 = eax;
                    l_80.f_0 = l_80.f_0;
                    l_7c.f_0 = l_7c.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-144, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48)));
                }
                if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)g_10482f40.f_0_4])->f_210 == 0u)
                {
                    eax = g_10480af0.a_0[(uint16_t)g_10482f40.f_0_4];
                E_100a195c:;
                    eax = (uint32_t)eax + 0x7cu;
                }
                else
                {
                    eax = g_10480af0.a_0[(uint16_t)g_10482f40.f_0_4];
                E_100a1955:;
                    eax = (uint32_t)eax + 0x214u;
                }
            E_100a195f:;
                l_84.f_0 = eax;
                l_88.f_0 = 0u;
                l_8c.f_0 = 0u;
                l_90.f_0 = (uintptr_t)(&l_74);
                l_94.f_0 = 1u;
                l_98.f_0 = (uintptr_t)((struct o_10001520_v178 *)esi);
                l_9c.f_0 = (uintptr_t)(&l_40);
                {
                    l_88.f_0 = 0u;
                    (XI_AT(-160) XiEvent_CreateAndAddIfListNotEmpty((void *)(&l_74), (struct o_100ad5e0_1 *)(&l_74), 0u, eax, &l_40, ((struct o_10001520_v178 *)esi), 1u, eax, (uintptr_t)(&l_40), eax, out_ecx, out_edx));
                }
                eax = (uintptr_t)(&g_10488d08);
                edx = (uintptr_t)(&l_70);
            L_100a1980:;
            E_100a1980:;
                esi = (uintptr_t)((struct o_100a1860_v69 *)edx);
                edi = (uintptr_t)((struct o_100a1860_v68 *)eax);
                ecx = 6u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                if ((uintptr_t)((((struct o_100a1860_v68 *)eax) + (1))) < (uintptr_t)(&g_10488f08))
                {
                    eax = (uintptr_t)((((struct o_100a1860_v68 *)eax) + (1)));
                    edx = (uintptr_t)((((struct o_100a1860_v69 *)edx) + (1)));
                    goto L_100a1980;
                }
                eax = (uintptr_t)((((struct o_100a1860_v68 *)eax) + (1)));
            }
        }
    }
E_100a199a:;
    *out_ebx = l_78.f_0;
    *out_esi = l_7c.f_0;
    *out_edi = l_80.f_0;
    return eax;
}

#undef fn_10312031
#undef l_40
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define system_message_decode_and_put(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) system_message_decode_and_put(((a0) == 0x100a187du ? 1u : (a0) == 0x100a1897u ? 2u : (a0) == 0x100a18a7u ? 3u : (a0) == 0x100a18f1u ? 4u : (a0) == 0x100a1902u ? 5u : (a0) == 0x100a191eu ? 6u : (a0) == 0x100a1925u ? 7u : (a0) == 0x100a1928u ? 8u : (a0) == 0x100a1955u ? 9u : (a0) == 0x100a195cu ? 10u : (a0) == 0x100a195fu ? 11u : (a0) == 0x100a1980u ? 12u : (a0) == 0x100a199au ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
