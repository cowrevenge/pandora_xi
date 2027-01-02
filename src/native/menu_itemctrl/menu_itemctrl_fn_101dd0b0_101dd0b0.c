/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd0b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_itemctrl_fn_101dd0b0_101dd0b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "chat_text_truncate_display_1018fcd0.h"

void menu_itemctrl_fn_101dd0b0(struct o_101dd0b0_0 *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-6)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    struct o_10008020_v122 l_6;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_101dd0b0_v15 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_101dd0b0_v67 *t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_6.f_0_4 + 2)) = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (((int32_t)arg1) < 0)
    {
        edi = in_edi;
    }
    else
    {
        if (((int32_t)arg1) >= 3)
        {
            edi = in_edi;
        }
        else
        {
            l_18.f_0 = in_edi;
            l_1c.f_0 = (uintptr_t)(&l_8);
            (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t1 = (struct o_101dd0b0_v15 *)(((unsigned char *)self + XI_BY(0x1a, 0x22) + ((int32_t)arg1) * 41 + ((int32_t)((uint32_t)((int8_t)self->f_16))) * 123));
            l_1c.f_0 = (uintptr_t)t1;
            *out_edx = (arg1 * 5u) + (((uint32_t)((int8_t)self->f_16)) * 0xfu);
            t2 = self->f_16;
            t3 = l_6.f_0_4;
            chat_text_truncate_display(0u, (*out_edx), (uintptr_t)t1, out_edx);
            t4 = (*out_ecx);
            t5 = (uint32_t)(*out_edx);
            if (self->f_378 != 0)
            {
                eax = self->f_378;
                edx = t5;
            }
            else
            {
                eax = self->f_378;
                ecx = t4;
                edx = t5;
                edi = (arg1 * 0x10u) + t3;
                l_1c.f_0 = 0x6b4u;
                *out_eax = eax;
                {
                    l_18.f_0 = l_18.f_0;
                    l_14.f_0 = l_14.f_0;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = (uint32_t)edx;
                    t6 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx));
                }
                t7 = (uint32_t)(*out_edx);
                if (t6 == 0)
                {
                    edx = t7;
                    eax = 0u;
                }
                else
                {
                    eax = t6;
                    t8 = ((uint32_t)((int16_t)edi)) - 0x88u;
                    l_1c.f_0 = t8;
                    l_20.f_0 = 0xfu;
                    t9 = (((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_6.f_0_4 + 2))))) - ((uint32_t)((int16_t)l_8))) - 8u;
                    l_24.f_0 = t9;
                    t10 = (uintptr_t)(((unsigned char *)self + XI_BY(0x1a, 0x22) + ((int32_t)arg1) * 41 + ((int32_t)((uint32_t)((int8_t)self->f_16))) * 123));
                    l_28.f_0 = t10;
                    l_2c.f_0 = (uintptr_t)c_101dd080;
                    l_30.f_0 = (uintptr_t)self;
                    l_34.f_0 = 0x28u;
                    l_38.f_0 = 9u;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)(((unsigned char *)self + ((int32_t)arg1) * XI_BY(1, 5) + ((int32_t)((uint32_t)((int8_t)self->f_16))) * XI_BY(3, 7)));
                    t11 = self->f_16;
                    t12 = (XI_AT(-60) XiTextInputContext_ctor((struct o_101c5be0_0 *)eax, (uintptr_t)c_101dd080, t10, t9, 0xfu, t8, 9u, 0x28u, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
                    t13 = (*out_edx);
                    eax = t12;
                    edx = t13;
                }
                self->f_378 = eax;
            }
            {
                pnx_callee_eax = eax;
                *out_edx = edx;
                pnx_callee_esi = reg_esi;
                t14 = ((XI_AT(-28) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t15 = self->f_378;
            l_1c.f_0 = t15;
            ((XI_AT(-32) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t15, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            t16 = self->f_8;
            self->f_14 = (uint8_t)((uint8_t)arg1);
            t17 = l_18.f_0;
            t16->f_61 = (uint8_t)0u;
            self->f_8->f_62 = (uint8_t)0u;
            edi = t17;
        }
    }
    *out_edi = edi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101dd0b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) menu_itemctrl_fn_101dd0b0((struct o_101dd0b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
