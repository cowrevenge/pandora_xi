/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210a30 */
#define XI_TYPED
#include "recv_0x03F_shop_buy_10210a30.h"
#include "gcShopItemList_100f8a80.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t recv_0x03F_shop_buy(uint32_t pnx_entry, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10003640_1 *machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_58;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_58.f_0;
            *out_esi = l_58.f_0;
            goto E_10210a49;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_58.f_0;
            *out_esi = l_58.f_0;
            goto E_10210a50;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_58.f_0;
            *out_esi = l_58.f_0;
            goto E_10210a67;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_58.f_0;
            *out_esi = l_58.f_0;
            goto E_10210a74;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_58.f_0;
            *out_esi = l_58.f_0;
            goto E_10210a7b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10210a93;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_58 = l_58.f_0;
            goto E_10210a96;
        default:
            break;
    }
    l_58.f_0 = in_esi;
    t1 = ((struct o_10210a30_9 *)arg_0xc)->f_4;
    l_5c.f_0 = t1;
    l_60.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = arg_0xc;
    t3 = gcShopItemList((struct o_10004ed0_0 *)(&arg_at_c), t1, (*out_eax));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    esi = t2;
E_10210a49:;
    if (((uint8_t)eax) == 0u)
    {
        loc_58 = in_esi;
    }
    else
    {
    E_10210a50:;
        l_5c.f_0 = in_edi;
        edi = (uintptr_t)(&l_54);
        eax = 0u;
        ecx = 0x15u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((struct o_10004a80_1 *)esi)->f_8 <= 1u)
        {
        E_10210a74:;
            *((uint16_t *)&l_54.p_8) = (uint16_t)0xe7u;
        }
        else
        {
            eax = ((struct o_10004a80_1 *)esi)->f_8;
        E_10210a67:;
            *((uint16_t *)&l_54.p_8) = (uint16_t)0xe6u;
            *(&l_54.a_c[1]) = eax;
        }
    E_10210a7b:;
        l_5c.f_0 = (uintptr_t)(&l_54);
        t5 = ((struct o_10210a30_9 *)arg_0xc)->f_c_2;
        (&l_54.a_c[0])[0] = t5;
        *out_eax = arg_0xc;
        *out_edx = t5;
        t6 = arg_0xc;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (XI_AT(-96) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    E_10210a93:;
        loc_58 = l_58.f_0;
    }
E_10210a96:;
    *out_esi = loc_58;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef arg_at_c
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x03F_shop_buy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) recv_0x03F_shop_buy(((a0) == 0x10210a49u ? 1u : (a0) == 0x10210a50u ? 2u : (a0) == 0x10210a67u ? 3u : (a0) == 0x10210a74u ? 4u : (a0) == 0x10210a7bu ? 5u : (a0) == 0x10210a93u ? 6u : (a0) == 0x10210a96u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10003640_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
