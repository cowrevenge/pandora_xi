/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1ab0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "system_message_show_formatted_100a1ab0.h"
#include "ActerBuff_GetStringByIdLookup_100a1d50.h"
#include "Acter_CheckIdAgainstBlockBits_100a19b0.h"
#include "RecvWeather_10086fe0.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiEvent_Spawn_100ad6d0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "battle_message_find_pc_name_index_100a1a00.h"

uintptr_t system_message_show_formatted(uint32_t pnx_entry, struct o_100a1ab0_1 *arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_648 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1608)))
#define l_644 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1604)))
#define l_640 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1600)))
#define l_63c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1596)))
#define l_638 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1592)))
#define l_634 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1588)))
#define l_630 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1584)))
#define l_62c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1580)))
#define l_628 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1576)))
#define l_624 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1572)))
#define l_620 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1568)))
#define l_61c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1564)))
#define l_618 (*(struct o_n22939 *)(uintptr_t)(xi_my + (-1560)))
#define l_614 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-1556)))
#define l_600 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-1536)))
#define l_500 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-1280)))
#define l_400 (*(struct o_n23095 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_648;
    struct o_10005a40_v6732 l_644;
    struct o_100013c0_t3 l_640;
    struct o_10005a40_v6732 l_63c;
    struct o_100013c0_t3 l_638;
    struct o_10005a40_v6732 l_634;
    struct o_10005a40_v6732 l_630;
    struct o_10005a40_v6732 l_62c;
    struct o_10005a40_v6146 l_628;
    struct o_10005a40_v6732 l_624;
    struct o_10005a40_v6732 l_620;
    struct o_10005a40_v6732 l_61c;
    struct o_n22939 l_618;
    struct x_XiDateTime l_614;
    struct o_10001520_v178 l_600;
    struct o_10001520_v178 l_500;
    struct o_n23095 l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_628;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100a1ab0_t3 *t12;
    struct o_1009e8d0_v371 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    void *t7;
    uintptr_t t8;
    struct o_100a1ab0_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_624.f_0;
            in_esi = l_620.f_0;
            in_ebp = l_61c.f_0;
            *out_ebp = l_61c.f_0;
            *out_edi = l_624.f_0;
            *out_esi = l_620.f_0;
            goto E_100a1ad1;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_624.f_0;
            in_esi = l_620.f_0;
            in_ebp = l_61c.f_0;
            *out_ebp = l_61c.f_0;
            *out_edi = l_624.f_0;
            *out_esi = l_620.f_0;
            goto E_100a1add;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_624.f_0;
            in_esi = l_620.f_0;
            in_ebp = l_61c.f_0;
            *out_ebp = l_61c.f_0;
            *out_edi = l_624.f_0;
            *out_esi = l_620.f_0;
            goto E_100a1aef;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_624.f_0;
            in_esi = l_620.f_0;
            in_ebp = l_61c.f_0;
            *out_ebp = l_61c.f_0;
            *out_edi = l_624.f_0;
            *out_esi = l_620.f_0;
            goto E_100a1af6;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_624.f_0;
            in_esi = l_620.f_0;
            in_ebp = l_61c.f_0;
            *out_ebp = l_61c.f_0;
            *out_edi = l_624.f_0;
            *out_esi = l_620.f_0;
            goto E_100a1b0a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_624.f_0;
            in_esi = l_620.f_0;
            in_ebp = l_61c.f_0;
            *out_ebp = l_61c.f_0;
            *out_edi = l_624.f_0;
            *out_esi = l_620.f_0;
            goto E_100a1b16;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_628 = l_628.f_0;
            in_edi = l_624.f_0;
            in_esi = l_620.f_0;
            in_ebp = l_61c.f_0;
            *out_ebp = l_61c.f_0;
            *out_edi = l_624.f_0;
            *out_esi = l_620.f_0;
            goto E_100a1b4b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1b87;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1b99;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1ba0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1bb4;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1bc0;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_628 = l_628.f_0;
            in_edi = l_624.f_0;
            in_esi = l_620.f_0;
            in_ebp = l_61c.f_0;
            *out_ebp = l_61c.f_0;
            *out_edi = l_624.f_0;
            *out_esi = l_620.f_0;
            goto E_100a1bc7;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1bee;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_628 = l_628.f_0;
            goto E_100a1bf9;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_628 = l_628.f_0;
            goto E_100a1c00;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1c05;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1c4a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1c66;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1ca0;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1cac;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1cbd;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1ce3;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1cf5;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1cfc;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1d10;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1d1c;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100a1d1e;
        default:
            break;
    }
    l_61c.f_0 = in_ebp;
    l_620.f_0 = in_esi;
    l_624.f_0 = in_edi;
    t1 = g_104859e4;
    l_618.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_618.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_618.f_0_4 + 2)) = (uint8_t)0u;
    if (t1 == 0)
    {
        goto L_100a1add;
    }
    eax = t1;
E_100a1ad1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100a1add:;
E_100a1add:;
    esi = (uintptr_t)(&g_10488800);
    edi = (uintptr_t)(&l_614);
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_1009f3f0_v1 *)esi)->a_0[0];
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = 0u;
L_100a1aef:;
E_100a1aef:;
    if (((int32_t)eax) < 1024)
    {
    E_100a1af6:;
        esi = (uintptr_t)((r_10488d08 + ((int32_t)((uint32_t)eax))));
        edi = (uintptr_t)(((unsigned char *)&l_400 + ((int32_t)((uint32_t)eax))));
        ecx = 0x40u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
E_100a1b0a:;
    if (((int32_t)((uint32_t)eax + 0x100u)) < 1280)
    {
        eax = (uint32_t)eax + 0x100u;
        goto L_100a1aef;
    }
E_100a1b16:;
    t2 = arg1->f_0;
    esi = (uintptr_t)(&g_104886f8);
    edi = (uintptr_t)(&l_600);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_628.f_0 = t2;
    esi = (uintptr_t)(&g_10488108);
    edi = (uintptr_t)(&l_500);
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((uint32_t)t2 & 0xff000000u) != 0u)
    {
        eax = t2;
        loc_628 = t2;
        goto L_100a1bc7;
    }
    eax = t2;
    loc_628 = t2;
E_100a1b4b:;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = (XI_AT(-1580) SearthPcNameIndex(((void *)ecx), loc_628, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_edx);
    l_62c.f_0 = 0u;
    esi = t3;
    edi = (uintptr_t)(&g_10488d08);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100a1070_v153 *)edi)->a_0[0].a_0[0].f_0 = ((struct o_100a1070_v153 *)esi)->a_0[0].a_0[0].f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_10488d08);
    edi = (uintptr_t)(&g_104886f8);
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100a1070_v153 *)esi)->a_0[0].a_0[0].f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t5 = ((uint32_t)t3 & 0xffff0000u) | arg1->f_8;
    l_630.f_0 = t5;
    l_634.f_0 = (uintptr_t)(&g_10488d08);
    *out_ecx = ecx;
    *out_edx = t4;
    t6 = (uint32_t)(XI_AT(-1592) battle_message_find_pc_name_index((void *)(*out_ecx), (struct o_1009eb10_v258 *)(&g_10488d08), t5, 0u, t5, reg_ebx, (*out_edx), out_ecx, out_edx));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = (uintptr_t)t7;
        edx = t8;
        goto L_100a1bee;
    }
    edx = t8;
E_100a1b87:;
    esi = (uintptr_t)(&l_614);
    edi = (uintptr_t)(&g_10488800);
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_1009f3f0_v1 *)edi)->a_0[0] = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = 0u;
L_100a1b99:;
E_100a1b99:;
    if (((int32_t)eax) < 1024)
    {
    E_100a1ba0:;
        esi = (uintptr_t)(((unsigned char *)&l_400 + ((int32_t)((uint32_t)eax))));
        edi = (uintptr_t)((r_10488d08 + ((int32_t)((uint32_t)eax))));
        ecx = 0x40u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
E_100a1bb4:;
    if (((int32_t)((uint32_t)eax + 0x100u)) < 1280)
    {
        eax = (uint32_t)eax + 0x100u;
        goto L_100a1b99;
    }
    eax = (uint32_t)eax + 0x100u;
E_100a1bc0:;
    eax = (uint32_t)eax & 0xffffff00u;
L_100a1d1e:;
E_100a1d1e:;
    esi = (uintptr_t)(&l_600);
    edi = (uintptr_t)(&g_104886f8);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&l_500);
    edi = (uintptr_t)(&g_10488108);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_esi = l_620.f_0;
    *out_edi = l_624.f_0;
    *out_ebp = l_61c.f_0;
    *out_edx = edx;
    return eax;
L_100a1bc7:;
E_100a1bc7:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (ActerBuff_GetStringByIdLookup(loc_628, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100a1ab0_t3 *)pnx_callee_eax));
    }
    t10 = (*out_edx);
    esi = (uintptr_t)t9;
    edi = (uintptr_t)(&g_10488d08);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100a1070_v153 *)edi)->a_0[0].a_0[0].f_0 = ((struct o_100a1070_v153 *)esi)->a_0[0].a_0[0].f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_10488d08);
    edi = (uintptr_t)(&g_104886f8);
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100a1070_v153 *)esi)->a_0[0].a_0[0].f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edx = t10;
L_100a1bee:;
E_100a1bee:;
    t11 = arg1->f_4;
    l_628.f_0 = t11;
    if (((uint32_t)arg1->f_4 & 0xff000000u) != 0u)
    {
        eax = t11;
        loc_628 = t11;
    E_100a1c00:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (ActerBuff_GetStringByIdLookup(loc_628, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1009e8d0_v371 *)pnx_callee_eax));
        }
        eax = (uintptr_t)t13;
    }
    else
    {
        eax = t11;
        loc_628 = t11;
    E_100a1bf9:;
        *out_eax = eax;
        t12 = ((struct o_100a1ab0_t3 *)(XI_AT(-1580) SearthPcNameIndex(((void *)ecx), loc_628, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)));
        eax = (uintptr_t)t12;
    }
E_100a1c05:;
    esi = (uintptr_t)((struct o_100a1ab0_t3 *)eax);
    edi = (uintptr_t)(&g_10488e08);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100a1070_v153 *)esi)->a_0[0].a_0[0].f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_10488e08);
    edi = (uintptr_t)(&g_10488108);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&arg1->a_c[5]);
    edi = (uintptr_t)(&g_10488f08);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&arg1->a_c[11]);
    edi = (uintptr_t)(&g_10489008);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = 0u;
    ecx = (uintptr_t)(&arg1->a_c[0]);
L_100a1c4a:;
E_100a1c4a:;
    *(uint32_t *)&(*(uint8_t *)(r_10487020 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)(*((uintptr_t *)ecx));
    t14 = *((uintptr_t *)ecx);
    *(uint32_t *)&(*(uint8_t *)(r_10488800 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)t14;
    if (((int32_t)((uint32_t)eax + 4u)) < 20)
    {
        eax = (uint32_t)eax + 4u;
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        goto L_100a1c4a;
    }
    eax = (uint32_t)eax + 4u;
    ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
    edx = t14;
E_100a1c66:;
    l_618.f_0_1 = (uint8_t)arg1->f_51;
    l_628.f_0 = arg1->f_0;
    *out_eax = arg1->f_0;
    *out_edx = edx;
    t15 = arg1->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (RecvWeather(t15, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    g_10482f40.f_0_2 = (uint16_t)((uint16_t)t16);
    t18 = arg1->f_4;
    l_62c.f_0 = t18;
    *out_ecx = t18;
    *out_edx = t17;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (RecvWeather(t18, &pnx_callee_eax), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    g_104855aa = (uint16_t)((uint16_t)t19);
    t22 = ((uint32_t)t21 & 0xffff0000u) | arg1->f_8;
    l_630.f_0 = t22;
    l_634.f_0 = 6u;
    *out_ecx = t20;
    t23 = (XI_AT(-1592) battle_message_dispatch_by_kind(6u, t22, t22, &pnx_callee_eax, out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        esi = t23;
        goto L_100a1cac;
    }
    eax = t23;
    edx = t25;
E_100a1ca0:;
    *out_esi = l_620.f_0;
    *out_edi = l_624.f_0;
    *out_ebp = l_61c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a1cac:;
E_100a1cac:;
    t26 = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
    l_628.f_0 = t26;
    *out_eax = t26;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t27 = (XI_AT(-1580) Acter_CheckIdAgainstBlockBits(t26, (*out_edx), out_ecx, out_edx));
    }
    t28 = (*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        edx = t28;
    }
    else
    {
    E_100a1cbd:;
        t29 = arg1->f_4;
        l_628.f_0 = t29;
        l_62c.f_0 = arg1->f_0;
        l_630.f_0 = 0u;
        l_634.f_0 = 0u;
        t30 = (uint32_t)((int8_t)arg1->f_50);
        l_638.f_0 = t30;
        l_63c.f_0 = (uintptr_t)(&l_618);
        l_640.f_0 = 1u;
        l_644.f_0 = (uintptr_t)((struct o_10001520_v178 *)esi);
        l_648.f_0 = (uintptr_t)(&g_103d3c84);
        t31 = arg1->f_0;
        {
            l_634.f_0 = 0u;
            (XI_AT(-1612) XiEvent_Spawn((void *)(&l_618), (struct o_100ad5e0_1 *)(&l_618), t30, 0u, t31, t29, (struct o_100ad660_4 *)(&g_103d3c84), ((struct o_10001520_v178 *)esi), 1u, t30, t31, t30, out_ecx, out_edx));
        }
        t32 = (*out_edx);
        edx = t32;
    }
E_100a1ce3:;
    esi = (uintptr_t)(&l_614);
    edi = (uintptr_t)(&g_10488800);
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_1009f3f0_v1 *)edi)->a_0[0] = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = 0u;
L_100a1cf5:;
E_100a1cf5:;
    if (((int32_t)eax) < 1024)
    {
    E_100a1cfc:;
        esi = (uintptr_t)(((unsigned char *)&l_400 + ((int32_t)((uint32_t)eax))));
        edi = (uintptr_t)((r_10488d08 + ((int32_t)((uint32_t)eax))));
        ecx = 0x40u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
E_100a1d10:;
    if (((int32_t)((uint32_t)eax + 0x100u)) < 1280)
    {
        eax = (uint32_t)eax + 0x100u;
        goto L_100a1cf5;
    }
    eax = (uint32_t)eax + 0x100u;
E_100a1d1c:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    goto L_100a1d1e;
    return 0u;
}

#undef l_400
#undef l_500
#undef l_600
#undef l_614
#undef l_618
#undef l_61c
#undef l_620
#undef l_624
#undef l_628
#undef l_62c
#undef l_630
#undef l_634
#undef l_638
#undef l_63c
#undef l_640
#undef l_644
#undef l_648

/* the judge's shim includes this file and calls it with 32-bit words */
#define system_message_show_formatted(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) system_message_show_formatted(((a0) == 0x100a1ad1u ? 1u : (a0) == 0x100a1addu ? 2u : (a0) == 0x100a1aefu ? 3u : (a0) == 0x100a1af6u ? 4u : (a0) == 0x100a1b0au ? 5u : (a0) == 0x100a1b16u ? 6u : (a0) == 0x100a1b4bu ? 7u : (a0) == 0x100a1b87u ? 8u : (a0) == 0x100a1b99u ? 9u : (a0) == 0x100a1ba0u ? 10u : (a0) == 0x100a1bb4u ? 11u : (a0) == 0x100a1bc0u ? 12u : (a0) == 0x100a1bc7u ? 13u : (a0) == 0x100a1beeu ? 14u : (a0) == 0x100a1bf9u ? 15u : (a0) == 0x100a1c00u ? 16u : (a0) == 0x100a1c05u ? 17u : (a0) == 0x100a1c4au ? 18u : (a0) == 0x100a1c66u ? 19u : (a0) == 0x100a1ca0u ? 20u : (a0) == 0x100a1cacu ? 21u : (a0) == 0x100a1cbdu ? 22u : (a0) == 0x100a1ce3u ? 23u : (a0) == 0x100a1cf5u ? 24u : (a0) == 0x100a1cfcu ? 25u : (a0) == 0x100a1d10u ? 26u : (a0) == 0x100a1d1cu ? 27u : (a0) == 0x100a1d1eu ? 28u : 0u), (struct o_100a1ab0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
