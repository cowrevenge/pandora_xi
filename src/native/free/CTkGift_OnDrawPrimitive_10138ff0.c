/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138ff0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkGift_OnDrawPrimitive_10138ff0.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

uint32_t CTkGift_OnDrawPrimitive(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    uint32_t l_14;
    uintptr_t l_10;
    struct o_1004e8d0_v8795 l_c;
    struct o_101359c0_v40 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_edi;
    if (g_104dfd98 == 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = g_104dfd98;
        l_20.f_0 = in_ebx;
        l_24.f_0 = in_esi;
        t1 = ((struct o_10138ff0_0 *)self)->a_0[0].f_34_2;
        l_8.f_0_2 = (uint16_t)0u;
        l_10 = (uint32_t)((uint32_t)ecx + 0x19308u);
        ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        l_4.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
        l_14 = 0xfu;
        eax = 0u;
        edx = in_edx;
        ebx = 1u;
        ebp = (uint32_t)((int16_t)t1);
        esi = (uint32_t)ecx + 0x19308u;
        loc_10 = (uint32_t)ecx + 0x19308u;
        loc_14 = 0xfu;
    L_1013903e:;
        t2 = g_1036f9bc[(int32_t)((uint32_t)ebx)];
        l_c.f_0_1 = (uint8_t)((uint8_t)t2);
        if (((uint8_t)t2) != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | t2;
            if (((uint8_t)((uint32_t)eax)) != 0xffu)
            {
                if (((struct o_10138ff0_v18 *)esi)->a_0[(uint8_t)l_c.f_0_4].f_0 == 0u)
                {
                    edx = ((uint8_t)l_c.f_0_4) * 0xbu;
                }
                else
                {
                    eax = ((struct o_10138ff0_v18 *)esi)->a_0[(uint8_t)l_c.f_0_4].f_0;
                    edx = ((uint8_t)l_c.f_0_4) * 0xbu;
                    esi = (uintptr_t)(&((struct o_10138ff0_v18 *)esi)->a_0[(uint8_t)l_c.f_0_4]);
                    if (((uint16_t)((uint32_t)eax)) != 0xffffu)
                    {
                        l_28.f_0 = 1u;
                        l_2c.f_0 = 1u;
                        l_30.f_0 = ebx;
                        l_34.f_0 = (uintptr_t)(&l_8);
                        *out_ebx = ebx;
                        *out_edi = self;
                        (XI_AT(-56) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)(*(struct o_1014c340_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 1u, (uintptr_t)(&l_8), ebx, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                        l_28.f_0 = 0u;
                        l_2c.f_0 = 0x80808080u;
                        t8 = ((struct o_10138ff0_v29 *)esi)->f_4;
                        l_30.f_0 = t8;
                        l_34.f_0 = 0x3f800000u;
                        t9 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                        l_38.f_0 = t9;
                        t10 = l_8.f_0_4;
                        l_3c.f_0 = t10;
                        l_40.f_0 = (uintptr_t)((struct o_10138ff0_v29 *)esi);
                        *out_edx = t9;
                        (XI_AT(-68) CTkItemData_CTkItemData_do_GetItemDataMenber((void *)g_10621808, 0x3f800000u, t8, 0x80808080u, 0u, (struct o_1015bdb0_5 *)((struct o_10138ff0_v29 *)esi), t10, t9, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax));
                        t11 = (*out_edx);
                        edx = t11;
                        loc_10 = l_10;
                        loc_14 = l_14;
                    }
                }
            }
        }
        else
        {
            l_28.f_0 = (uintptr_t)(&l_8);
            (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_1014c340_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (*out_edi), reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            l_28.f_0 = 1u;
            t3 = (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 8u;
            l_2c.f_0 = t3;
            t4 = l_4.f_0_4 - 0xeu;
            l_30.f_0 = t4;
            t5 = ((struct o_10138ff0_v18 *)esi)->a_0[0].f_4;
            l_34.f_0 = t5;
            *out_eax = t5;
            *out_edx = t4;
            t6 = (XI_AT(-56) CTkMoney_DrawMoneyStringRA(1u, t5, t4, t3, reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx));
            t7 = (*out_edx);
            edx = t7;
            ebp = t6;
            loc_10 = l_10;
            loc_14 = l_14;
        }
        l_14 = (uint32_t)(loc_14 - 1u);
        if (loc_14 != 1u)
        {
            eax = loc_14 - 1u;
            ebx = (uint32_t)ebx + 1u;
            loc_14 = loc_14 - 1u;
            goto L_1013903a;
        }
        if (((int32_t)ebp) <= ((int32_t)(((uint32_t)((int16_t)((struct o_10138ff0_0 *)self)->a_0[0].f_30_2)) + 0x18u)))
        {
            eax = ((uint32_t)((int16_t)((struct o_10138ff0_0 *)self)->a_0[0].f_30_2)) + 4u;
        }
        else
        {
            eax = ((uint32_t)((int16_t)((struct o_10138ff0_0 *)self)->a_0[0].f_30_2)) + 4u;
            t12 = ((-(((struct o_1007d110_v30 *)g_10578484)->f_c4 != 4u)) & 0x4060u) - 0x7f7fbfe0u;
            l_20.f_0 = t12;
            t13 = g_10578484 + 0x7cu;
            l_24.f_0 = t13;
            t14 = ((uint32_t)t13 & 0xffff0000u) | ((uint16_t)(((struct o_10138ff0_0 *)self)->a_0[0].f_32_2 + 5u));
            l_28.f_0 = t14;
            l_2c.f_0 = eax;
            t15 = ((uint32_t)ebp - (uint32_t)eax) - 0x14u;
            l_30.f_0 = t15;
            *out_eax = eax;
            *out_edx = t12;
            t16 = (uint32_t)(XI_AT(-52) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), t13, eax, 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t15, eax, t14, t13, t12, out_ecx, out_edx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
L_1013903a:;
    esi = (uintptr_t)((struct o_10138ff0_v118 *)loc_10);
    goto L_1013903e;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkGift_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) CTkGift_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
