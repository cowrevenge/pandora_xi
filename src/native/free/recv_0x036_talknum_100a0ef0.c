/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0ef0 */
#define XI_TYPED
#include "recv_0x036_talknum_100a0ef0.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "spell_id_is_valid_10086fc0.h"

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
uintptr_t recv_0x036_talknum(uint32_t pnx_entry, uintptr_t self, struct o_100a0ef0_2 *arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_n22939 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10007ef0_v99 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_n22939 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10007ef0_v99 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100a0f15;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a0f2e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0f36;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a0f41;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0f4b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0f5c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0f60;
        case 8:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100a0f69;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            goto E_100a0f70;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a0f8b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0f95;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0fb1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0fc2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0fc6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a0fd7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100a0fe1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a0fe7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a1003;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a1006;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a100a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a100e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a1046;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100a105e;
        default:
            break;
    }
    l_50.f_0 = in_ebx;
    l_54.f_0 = in_ebp;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    *((uint8_t *)((unsigned char *)&l_4c.f_0_4 + 1)) = (uint8_t)2u;
    t1 = arg3->f_a;
    l_4c.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_4c.f_0_4 + 2)) = (uint8_t)0u;
    if ((t1 & 0x8000u) != 0u)
    {
        goto L_100a0f69;
    }
E_100a0f15:;
    t2 = ((uint32_t)in_edx & 0xffff0000u) | arg3->f_8;
    l_60.f_0 = (uint32_t)((uint16_t)t2);
    *out_ecx = (uint16_t)t2;
    *out_edx = t2;
    {
        pnx_callee_eax = in_eax;
        t3 = (spell_id_is_valid((uint16_t)t2, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_100a0f36;
    }
    eax = t3;
    edx = t5;
E_100a0f2e:;
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    *out_edx = edx;
    return eax;
L_100a0f36:;
E_100a0f36:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_100a0f4b;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
E_100a0f41:;
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a0f4b:;
E_100a0f4b:;
    t6 = ((struct o_1009d0f0_v187 *)eax)->f_74;
    l_48.f_0 = t6;
    if (((struct o_1009d0f0_v187 *)eax)->f_78 != arg3->f_4)
    {
        eax = ((struct o_1009d0f0_v187 *)eax)->f_78;
        goto L_100a0fd7;
    }
    eax = ((struct o_1009d0f0_v187 *)eax)->f_78;
    ecx = arg3->f_4;
E_100a0f5c:;
    if (eax == 0)
    {
        goto L_100a0fd7;
    }
E_100a0f60:;
    g_104804cc = (uint16_t)((uint16_t)edx);
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
L_100a0f70:;
E_100a0f70:;
    t7 = arg3->f_a & 0x7fffu;
    l_60.f_0 = t7;
    l_64.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = ecx;
    t8 = (XI_AT(-104) battle_message_dispatch_by_kind(8u, t7, t7, &pnx_callee_eax, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        ebp = t8;
        goto L_100a0f95;
    }
    eax = t8;
    edx = t10;
E_100a0f8b:;
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a0f69:;
E_100a0f69:;
    g_104804cc = (uint16_t)0u;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    loc_50 = in_ebx;
    loc_54 = in_ebp;
    loc_58 = in_esi;
    loc_5c = in_edi;
    goto L_100a0f70;
L_100a0f95:;
E_100a0f95:;
    t11 = arg3->f_8;
    g_10482f40.f_0_2 = (uint16_t)((uint16_t)t11);
    t12 = arg3->f_8;
    g_104855aa = (uint16_t)((uint16_t)t12);
    if (arg3->f_c >= 8u)
    {
        eax = ((((uint32_t)eax & 0xffff0000u) | t11) & 0xffffff00u) | arg3->f_c;
        ecx = ((uint32_t)ecx & 0xffff0000u) | t12;
    E_100a0fc2:;
        l_4c.f_0_1 = (uint8_t)0u;
    }
    else
    {
        eax = ((((uint32_t)eax & 0xffff0000u) | t11) & 0xffffff00u) | arg3->f_c;
        ecx = ((uint32_t)ecx & 0xffff0000u) | t12;
    E_100a0fb1:;
        t13 = g_1035b944[(uint8_t)eax];
        l_4c.f_0_1 = (uint8_t)((uint8_t)t13);
        eax = (uint8_t)eax;
        edx = ((uint32_t)edx & 0xffffff00u) | t13;
    }
E_100a0fc6:;
    if (((g_104808fc.f_0_1 | g_1047fb40.f_0_1) & 0x40u) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | g_1047fb40.f_0_1;
        goto L_100a0fe1;
    }
    eax = (((uint32_t)eax & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
    edx = ((uint32_t)edx & 0xffffff00u) | g_1047fb40.f_0_1;
L_100a0fd7:;
E_100a0fd7:;
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a0fe1:;
E_100a0fe1:;
    if ((arg3->f_a & 0x8000u) != 0u)
    {
        goto L_100a1046;
    }
E_100a0fe7:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[arg3->f_8])->f_210 != 0u)
    {
        eax = g_10480af0.a_0[arg3->f_8];
        ecx = arg3->f_8;
        edi = g_10480af0.a_0[arg3->f_8] + 0x214u;
    }
    else
    {
        eax = g_10480af0.a_0[arg3->f_8];
        ecx = arg3->f_8;
    E_100a1003:;
        edi = (uint32_t)eax + 0x7cu;
    }
E_100a1006:;
    if (edi == 0)
    {
        goto L_100a105e;
    }
E_100a100a:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        goto L_100a105e;
    }
E_100a100e:;
    l_60.f_0 = edi;
    l_64.f_0 = (uintptr_t)(&g_1035bb48);
    l_68.f_0 = (uintptr_t)(&l_40);
    *out_ebx = 0u;
    *out_eax = eax;
    {
        l_60.f_0 = edi;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        pnx_callee_eax = (*out_eax);
        t14 = ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48)));
    }
    l_6c.f_0 = edi;
    t15 = (t14 & 0xffff0000u) | arg3->f_8;
    l_70.f_0 = t15;
    l_74.f_0 = 1u;
    l_78.f_0 = 0u;
    l_7c.f_0 = (uintptr_t)(&l_4c);
    l_80.f_0 = 1u;
    l_84.f_0 = (uintptr_t)((struct o_10001520_v178 *)ebp);
    l_88.f_0 = (uintptr_t)(&l_40);
    {
        l_74.f_0 = 1u;
        t16 = (XI_AT(-140) EventMessDecodePutMoute((void *)(&l_4c), (struct o_100ad5e0_1 *)(&l_4c), 0u, t15, edi, &l_40, ((struct o_10001520_v178 *)ebp), 1u, t15, (uintptr_t)(&l_40), t15, out_ecx, out_edx));
    }
    t17 = (*out_edx);
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    *out_edx = t17;
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
L_100a1046:;
E_100a1046:;
    l_60.f_0 = 0u;
    l_64.f_0 = 0u;
    l_68.f_0 = 0u;
    l_6c.f_0 = (uintptr_t)(&l_4c);
    l_70.f_0 = 1u;
    l_74.f_0 = (uintptr_t)((struct o_10001520_v178 *)ebp);
    l_78.f_0 = (uintptr_t)(&g_103d3c84);
    {
        l_64.f_0 = 0u;
        t18 = (XI_AT(-124) XiEvent_CreateAndAddIfListNotEmpty(((void *)ecx), (struct o_100ad5e0_1 *)(&l_4c), 0u, 0u, (struct o_100ad660_4 *)(&g_103d3c84), ((struct o_10001520_v178 *)ebp), 1u, (uintptr_t)(&l_4c), edx, (uintptr_t)(&l_4c), out_ecx, out_edx));
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_100a105e:;
E_100a105e:;
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef l_40
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x036_talknum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) recv_0x036_talknum(((a0) == 0x100a0f15u ? 1u : (a0) == 0x100a0f2eu ? 2u : (a0) == 0x100a0f36u ? 3u : (a0) == 0x100a0f41u ? 4u : (a0) == 0x100a0f4bu ? 5u : (a0) == 0x100a0f5cu ? 6u : (a0) == 0x100a0f60u ? 7u : (a0) == 0x100a0f69u ? 8u : (a0) == 0x100a0f70u ? 9u : (a0) == 0x100a0f8bu ? 10u : (a0) == 0x100a0f95u ? 11u : (a0) == 0x100a0fb1u ? 12u : (a0) == 0x100a0fc2u ? 13u : (a0) == 0x100a0fc6u ? 14u : (a0) == 0x100a0fd7u ? 15u : (a0) == 0x100a0fe1u ? 16u : (a0) == 0x100a0fe7u ? 17u : (a0) == 0x100a1003u ? 18u : (a0) == 0x100a1006u ? 19u : (a0) == 0x100a100au ? 20u : (a0) == 0x100a100eu ? 21u : (a0) == 0x100a1046u ? 22u : (a0) == 0x100a105eu ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100a0ef0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
