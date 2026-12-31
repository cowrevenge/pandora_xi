/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dd0b0_101dd0b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "chat_text_truncate_display_1018fcd0.h"

void menu_itemctrl_fn_101dd0b0(struct menu_itemctrl *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if ((int32_t)arg1 < 0)
    {
        edi = in_edi;
    }
    else
    {
        if ((int32_t)arg1 >= 3)
        {
            edi = in_edi;
        }
        else
        {
            xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
            *out_eax = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, (self->field_0x8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_esi, (pnx_sp0_src - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t1 = arg1 * 0x29u + (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x16) * 0x7bu + 0x1au;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
            *out_edx = arg1 * 5u + (uint32_t)(int8_t)(uintptr_t)(self->field_0x16) * 0xfu;
            t2 = (self->field_0x16);
            t3 = xi_ld32(pnx_sp0 + (-6));
            *out_eax = chat_text_truncate_display(t1, edx, (pnx_sp0_src - 0x20u), t1, (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            if (((uint32_t)(uintptr_t)self->field_0x378) != 0u)
            {
                eax = ((uint32_t)(uintptr_t)self->field_0x378);
                edx = t5;
            }
            else
            {
                eax = ((uint32_t)(uintptr_t)self->field_0x378);
                ecx = t4;
                edx = t5;
                edi = arg1 * 0x10u + t3;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x6b4u));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x18u;
                t6 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t7 = (*out_edx);
                if (t6 == 0u)
                {
                    edx = t7;
                    eax = 0u;
                }
                else
                {
                    eax = t6;
                    t8 = (uint32_t)(int16_t)edi - 0x88u;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xfu));
                    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 8u;
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
                    t10 = arg1 * 0x29u + (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x16) * 0x7bu + 0x1au;
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x101dd080u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)(self));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x28u));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(9u));
                    *out_eax = eax;
                    *out_edx = arg1 + (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x16) * 3u;
                    t11 = (self->field_0x16);
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t12 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101dd080u, t10, t9, 0xfu, t8, 9u, 0x28u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                    t13 = (*out_edx);
                    eax = t12;
                    edx = t13;
                }
                self->field_0x378 = (void *)(uintptr_t)(eax);
;
            }
            pnx_esp = pnx_sp0_src - 0x18u;
            t14 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t15 = ((uint32_t)(uintptr_t)self->field_0x378);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
            *out_eax = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t15, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t16 = (self->field_0x8);
            self->field_0x14 = (uint8_t)((uint8_t)arg1);
;
            t17 = xi_ld32(pnx_sp0 + (-24));
            xi_st8(XI_PTR(unsigned char *, t16) + (97), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, (self->field_0x8)) + (98), (uint8_t)(0u));
            edi = t17;
        }
    }
    *out_edi = edi;
    return;
}
