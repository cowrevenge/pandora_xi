/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_DisableEdit_101dd1c0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "chat_text_truncate_display_1018fcd0.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312090_10312090.h"

void YkWndBazarMessage_DisableEdit(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) < 0)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            edx = in_edx;
        }
        else
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            if ((int8_t)eax >= 3)
            {
                edx = in_edx;
            }
            else
            {
                t1 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u))), 0u, 0u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
                t2 = (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * 0x29u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) * 0x7bu + 0x1au;
                fn_10312090(t2, t1, 0x28u, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) * 3u, (*out_edx), out_edx);
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * 0x29u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) * 0x7bu + 0x42u), (uint8_t)(0u));
                t3 = (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * 0x29u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) * 0x7bu + 0x1au;
                { *out_ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)); cmd_chat_prepare_text(t3, 0u, (*out_edx), (pnx_sp0_src - 0x1cu), t3, out_ecx, out_edx); }
                t4 = (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * 0x29u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) * 0x7bu + 0x1au;
                *out_eax = (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) * 3u;
                *out_edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * 5u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) * 0xfu;
                t5 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                t6 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
                t7 = chat_text_truncate_display(0u, (*out_edx), (pnx_sp0_src - 0x20u), t4, out_edx);
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t10 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t9 + 0xcu)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u), (uint32_t)(0u));
        eax = t10;
        edx = t11;
    }
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)(0xffu));
    if (t12 != 0u)
    {
        eax = t12;
        xi_st8(XI_PTR(unsigned char *, eax + 0x61u), (uint8_t)(1u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x62u), (uint8_t)(1u));
    }
    return;
}
