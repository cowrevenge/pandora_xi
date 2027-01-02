/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139140 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkGift_OnDrawCalc_10139140.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

uintptr_t CTkGift_OnDrawCalc(struct o_10139140_0 *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100013c0_v172 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_edi;
    if (((uint8_t)((uint32_t)arg_0x4)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
        edx = in_edx;
    }
    else
    {
        l_10.f_0 = in_esi;
        t1 = self->f_8->f_4c;
        t2 = g_1036f9bc[(int32_t)((uint32_t)((int16_t)self->f_8->f_4c))];
        arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t2))) << 0);
        if (((uint8_t)t2) == 0xffu)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (((uint32_t)((int16_t)t1)) & 0xffffff00u) | t2;
            if (g_104dfd98 == 0)
            {
                edx = g_104dfd98;
            }
            else
            {
                edx = g_104dfd98;
                l_14.f_0 = in_ebp;
                t3 = arg_0x4;
                if (((uint8_t)ecx) != 0u)
                {
                    eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x19308, 0x197b4) + ((uint8_t)t3) * 44));
                    esi = t3;
                    if ((*((uint16_t *)eax)) == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
                        goto L_101391ca;
                    }
                    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
                    if (((uint16_t)eax) == 0xffffu)
                    {
                        goto L_101391ca;
                    }
                    l_14.f_0 = 0u;
                    l_18.f_0 = 0x12u;
                    l_1c.f_0 = esi;
                    l_20.f_0 = eax;
                    *out_edi = (uintptr_t)self;
                    *out_edx = edx;
                    CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)g_10578204, 0u, eax, esi, 0x12u, eax, (*out_edx), &pnx_callee_eax);
                    t5 = (*out_edx);
                    edx = t5;
                }
                else
                {
                    eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x19308, 0x197b4) + ((uint8_t)t3) * 44));
                    l_14.f_0 = 0u;
                    l_18.f_0 = 0u;
                    l_1c.f_0 = 0u;
                    l_20.f_0 = 0xffffu;
                    *out_edi = (uintptr_t)self;
                    *out_edx = edx;
                    CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)g_10578204, 0u, 0xffffu, 0u, 0u, eax, (*out_edx), &pnx_callee_eax);
                    t4 = (*out_edx);
                    edx = t4;
                }
            }
        }
    L_101391d9:;
        if (((struct o_1007d110_v30 *)g_10578484)->a_0[0].f_8_4 == 0)
        {
            eax = ((struct o_1007d110_v30 *)g_10578484)->a_0[0].f_8_4;
        }
        else
        {
            eax = ((struct o_1007d110_v30 *)g_10578484)->a_0[0].f_8_4;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t7 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t8 = (*out_edx);
            if (((uint8_t)t7) == 0u)
            {
                eax = t7;
                edx = t8;
            }
            else
            {
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                }
                else
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                    t9 = ((struct o_100016c0_v725 *)eax)->f_4;
                    l_8.f_0 = t9;
                    t10 = ((struct o_100016c0_v725 *)eax)->f_8;
                    l_4.f_0 = t10;
                    eax = t10;
                }
                l_10.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = g_10578484;
                t11 = g_10578484;
                t12 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_1007d110_v30 *)t11)->a_0[0].f_8_4, (struct o_10056160_v50 *)(&l_8));
                t13 = (*out_edx);
                if (((uint8_t)t12) == 0u)
                {
                    eax = t12;
                    edx = t13;
                }
                else
                {
                    edx = t13;
                    l_10.f_0 = 0u;
                    l_14.f_0 = 8u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = edx;
                    t14 = self->f_0;
                    t15 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t14 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                }
            }
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101391ca:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    *out_edx = edx;
    CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, 0, 0u, eax, (*out_edx), &reg_ecx, out_edx);
    t6 = (*out_edx);
    edx = t6;
    goto L_101391d9;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkGift_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkGift_OnDrawCalc((struct o_10139140_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
