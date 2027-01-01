/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e50a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkName_start_text_input_101e50a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uint32_t YkWndClinkName_start_text_input(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (arg1 == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
            edx = in_edx;
        }
        else
        {
            { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = reg_eax; *out_edx = in_edx; t1 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx); }
            t2 = (*out_edx);
            if (t1 == 0u)
            {
                edx = t2;
                eax = 0u;
            }
            else
            {
                eax = t1;
                edx = t2;
                *out_edx = edx;
                t3 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101e5090u, (uint32_t)(uintptr_t)(self) + 0x34u, 0x14au, 0xfu, 0x114u, 1u, 0x13u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &reg_ecx);
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(eax));
        }
        { pnx_callee_eax = eax; *out_edx = edx; pnx_callee_esi = reg_esi; (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t5, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    else
    {
        if (!(arg1 == 1u || (int32_t)(arg1 - 1u) < 0 != ((arg1 ^ 1u) & (arg1 ^ arg1 - 1u)) >> 0x1fu))
        {
            if ((int32_t)arg1 <= 4)
            {
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x33u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + (uint32_t)(uintptr_t)(self) + 0x2eu))));
            }
        }
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, t6 + 0x61u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x62u), (uint8_t)(0u));
    return reg_eax;
}
