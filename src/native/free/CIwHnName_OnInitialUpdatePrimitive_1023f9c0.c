/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnName_OnInitialUpdatePrimitive_1023f9c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uint32_t CIwHnName_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (52)) == 0u)
    {
        eax = in_eax;
        ecx = xi_ld32(self + (52));
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (52));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t5;
        edx = t6;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x1023f940u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0x14au, 0xfu, 0x114u, 6u, 0xfu, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        eax = t7;
    }
    t8 = xi_ld32(self + (8));
    xi_st32(self + (52), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, t8) + (93), (uint8_t)(0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    t10 = xi_ld32(self + (52));
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t10, 0u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    t11 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t11) + (134), (uint8_t)(0u));
    t12 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t12) + (132), (uint8_t)(0u));
    t13 = xi_ld32(self + (36));
    xi_st32(self + (48), (uint32_t)(t13));
    *out_edx = t11;
    return t12;
}
