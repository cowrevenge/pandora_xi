/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f2a0 */
#define XI_TYPED
#include "CTkDelivery_Log_Operation_1012f2a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t CTkDelivery_Log_Operation(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f2b1;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f2bb;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f2c5;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f2d1;
        case 5:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f2da;
        case 6:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f2ea;
        case 7:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f2f2;
        case 8:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_ebx = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f2fa;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_ebx = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f302;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_ebx = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f309;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_ebx = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f317;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_ebx = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f367;
        case 13:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_1012f372;
        default:
            break;
    }
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_esi;
    if (arg1 == 0)
    {
        goto L_1012f372;
    }
E_1012f2b1:;
    if (((struct o_1012f2a0_1 *)arg1)->f_c != 1u)
    {
        goto L_1012f372;
    }
E_1012f2bb:;
    if (((struct o_1012f2a0_1 *)arg1)->f_5 != 2u)
    {
        goto L_1012f372;
    }
E_1012f2c5:;
    if (((int8_t)((struct o_1012f2a0_1 *)arg1)->f_6) < 0)
    {
        goto L_1012f372;
    }
    ebp = (uint32_t)((int8_t)((struct o_1012f2a0_1 *)arg1)->f_6);
E_1012f2d1:;
    if (((int32_t)ebp) >= 8)
    {
        goto L_1012f372;
    }
E_1012f2da:;
    if (((struct o_1012f2a0_1 *)arg1)->f_30 == 0u)
    {
        goto L_1012f372;
    }
    edx = (in_edx & 0xffff0000u) | ((struct o_1012f2a0_1 *)arg1)->f_30;
    esi = ((struct o_1012f2a0_1 *)arg1)->f_38;
E_1012f2ea:;
    if (esi == 0)
    {
        goto L_1012f372;
    }
E_1012f2f2:;
    l_60.f_0 = in_ebx;
    if (((uint16_t)edx) != 0xffffu)
    {
        goto L_1012f309;
    }
E_1012f2fa:;
    if ((uint32_t)esi > 0x3b9ac9ffu)
    {
        eax = arg1;
        goto L_1012f367;
    }
E_1012f302:;
    ebx = 0xbeu;
L_1012f317:;
E_1012f317:;
    l_64.f_0 = in_edi;
    l_68.f_0 = 0x18u;
    l_6c.f_0 = 0xc0u;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_70.f_0 = 9u;
    *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)ebx);
    (&l_54.a_c[0])[0] = (uint32_t)(ebp + 1u);
    *(&l_54.a_c[1]) = (uint32_t)((uint16_t)edx);
    *(&l_54.a_c[2]) = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint16_t)edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0xc0u, (*out_edx), 9u, 0xc0u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_6c.f_0 = t1;
    l_70.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
    *out_edx = t3;
    t4 = fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[5])), t1, 0x18u, (uintptr_t)(((void *)&l_54.a_c[5])), (*out_edx), out_edx);
    t5 = (*out_edx);
    l_74.f_0 = (uintptr_t)(&l_54);
    *out_ebx = ebx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-120) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t6;
L_1012f367:;
E_1012f367:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012f309:;
E_1012f309:;
    ebx = (esi != 1u) + 0xc1u;
    goto L_1012f317;
L_1012f372:;
E_1012f372:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)arg1 & 0xffffff00u;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_Log_Operation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CTkDelivery_Log_Operation(((a0) == 0x1012f2b1u ? 1u : (a0) == 0x1012f2bbu ? 2u : (a0) == 0x1012f2c5u ? 3u : (a0) == 0x1012f2d1u ? 4u : (a0) == 0x1012f2dau ? 5u : (a0) == 0x1012f2eau ? 6u : (a0) == 0x1012f2f2u ? 7u : (a0) == 0x1012f2fau ? 8u : (a0) == 0x1012f302u ? 9u : (a0) == 0x1012f309u ? 10u : (a0) == 0x1012f317u ? 11u : (a0) == 0x1012f367u ? 12u : (a0) == 0x1012f372u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
