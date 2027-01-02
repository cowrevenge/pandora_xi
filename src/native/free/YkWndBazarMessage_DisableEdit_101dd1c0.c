/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd1c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndBazarMessage_DisableEdit_101dd1c0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "chat_text_truncate_display_1018fcd0.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312090_10312090.h"

void YkWndBazarMessage_DisableEdit(struct o_101dd1c0_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_100057d0_t3 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101443a0_v2 *t12;
    uintptr_t t2;
    struct o_101dd1c0_t3 *t3;
    struct o_101dd1c0_t3 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_100057d0_v234 *t9;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if (((int8_t)self->f_14_1) < 0)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_14_1;
            edx = in_edx;
        }
        else
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_14_1;
            if (((int8_t)eax) >= 3)
            {
                edx = in_edx;
            }
            else
            {
                t1 = (XI_AT(-16) XiTextInputContext_getString((struct o_101c5e50_0 *)self->f_378, 0u, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx));
                t2 = (uintptr_t)(((unsigned char *)self + XI_BY(0x1a, 0x32) + ((int32_t)((uint32_t)((int8_t)self->f_14_1))) * XI_BY(41, 81) + ((int32_t)((uint32_t)((int8_t)self->f_16_1))) * XI_BY(123, 247)));
                fn_10312090((struct o_10001520_v178 *)t2, t1, 0x28u, (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)((int8_t)self->f_14_1))) * XI_BY(1, 5) + ((int32_t)((uint32_t)((int8_t)self->f_16_1))) * XI_BY(3, 7))), (*out_edx), out_edx);
                *(uint8_t *)((unsigned char *)self + XI_BY(0x42, 0x82) + ((int32_t)((uint32_t)((int8_t)self->f_14_1))) * XI_BY(41, 81) + ((int32_t)((uint32_t)((int8_t)self->f_16_1))) * XI_BY(123, 247)) = (uint8_t)0u;
                t3 = (struct o_101dd1c0_t3 *)(((unsigned char *)self + XI_BY(0x1a, 0x32) + ((int32_t)((uint32_t)((int8_t)self->f_14_1))) * XI_BY(41, 81) + ((int32_t)((uint32_t)((int8_t)self->f_16_1))) * XI_BY(123, 247)));
                {
                    *out_ecx = (uint32_t)((int8_t)self->f_14_1);
                    cmd_chat_prepare_text((uintptr_t)t3, 0u, (*out_edx), (uintptr_t)t3, out_ecx, out_edx);
                }
                t4 = (struct o_101dd1c0_t3 *)(((unsigned char *)self + XI_BY(0x1a, 0x32) + ((int32_t)((uint32_t)((int8_t)self->f_14_1))) * XI_BY(41, 81) + ((int32_t)((uint32_t)((int8_t)self->f_16_1))) * XI_BY(123, 247)));
                *out_eax = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)((int8_t)self->f_14_1))) * XI_BY(1, 5) + ((int32_t)((uint32_t)((int8_t)self->f_16_1))) * XI_BY(3, 7)));
                *out_edx = (((uint32_t)((int8_t)self->f_14_1)) * 5u) + (((uint32_t)((int8_t)self->f_16_1)) * 0xfu);
                t5 = self->f_14_1;
                t6 = self->f_16_1;
                t7 = (uint32_t)chat_text_truncate_display(0u, (*out_edx), (uintptr_t)t4, out_edx);
                t8 = (uint32_t)(*out_edx);
                eax = t7;
                edx = t8;
            }
        }
    }
    if (self->f_378 != 0)
    {
        ecx = self->f_378;
        *out_eax = eax;
        *out_edx = (uintptr_t)ecx->f_0;
        t9 = ecx->f_0;
        t10 = XI_CALL_AT(-4, (uintptr_t)t9->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t11 = (*out_edx);
        self->f_378 = 0;
        eax = t10;
        edx = t11;
    }
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t12 = self->f_8;
    self->f_14_1 = (uint8_t)0xffu;
    if (t12 != 0)
    {
        eax = (uintptr_t)t12;
        ((struct o_101443a0_v2 *)eax)->f_61 = (uint8_t)1u;
        self->f_8->f_62 = (uint8_t)1u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_DisableEdit(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndBazarMessage_DisableEdit((struct o_101dd1c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
