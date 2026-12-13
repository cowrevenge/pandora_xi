/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_DisableEdit_101dd1c0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "chat_text_truncate_display_1018fcd0.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312090_10312090.h"

void YkWndBazarMessage_DisableEdit(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if ((int8_t)xi_ld8(self + (20)) < 0)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(self + (20));
            edx = in_edx;
        }
        else
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(self + (20));
            if ((int8_t)eax >= 3)
            {
                edx = in_edx;
            }
            else
            {
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                t1 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(self + (888))), 0u, 0u, eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (20)) * 0x29u + (uint32_t)(int8_t)xi_ld8(self + (22)) * 0x7bu + 0x1au);
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                fn_10312090(t2, t1, 0x28u, (uint32_t)(uintptr_t)(self + (uint32_t)(int8_t)xi_ld8(self + (20)) + (uint32_t)(int8_t)xi_ld8(self + (22)) * 3u), machine_edx, &pnx_callee_edx);
                xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (20)) * 0x29u + (uint32_t)(int8_t)xi_ld8(self + (22)) * 0x7bu + 0x42u), (uint8_t)(0u));
    t3 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (20)) * 0x29u + (uint32_t)(int8_t)xi_ld8(self + (22)) * 0x7bu + 0x1au);
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
                cmd_chat_prepare_text((uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(self + (20))), t3, (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(self + (20))), edx, edx, t3, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (20)) * 0x29u + (uint32_t)(int8_t)xi_ld8(self + (22)) * 0x7bu + 0x1au);
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (20)) + (uint32_t)(int8_t)xi_ld8(self + (22)) * 3u);
                *out_edx = (uint32_t)(int8_t)xi_ld8(self + (20)) * 5u + (uint32_t)(int8_t)xi_ld8(self + (22)) * 0xfu;
                t5 = xi_ld8(self + (20));
                t6 = xi_ld8(self + (22));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
                t7 = chat_text_truncate_display(t4, edx, edx, t4, &pnx_callee_edx);
                t8 = machine_edx;
                eax = t7;
                edx = t8;
            }
        }
    }
    if (xi_ld32(self + (888)) != 0u)
    {
        ecx = xi_ld32(self + (888));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-4)));
        t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (12))))(ecx, 1u);
        t11 = machine_edx;
        xi_st32(self + (888), (uint32_t)(0u));
        eax = t10;
        edx = t11;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, eax, (XI_GLOBAL(uint32_t, 0x10662da0u)), edx, &pnx_callee_eax), 0u);
    t12 = xi_ld32(self + (8));
    xi_st8(self + (20), (uint8_t)(0xffu));
    if (t12 != 0u)
    {
        eax = t12;
        xi_st8(XI_PTR(unsigned char *, eax) + (97), (uint8_t)(1u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(1u));
    }
    return;
}
