/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101feec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "fn_10312090_10312090.h"

void YkWndMessage_YkWndMessage_SaveInputString(struct YkWndMessage *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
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
        *out_edx = in_edx;
        t1 = (self->m_edit);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = XiTextInputContext_getString(XI_CAST(unsigned char *, t1), 1u, 0u, (in_eax & 0xffffff00u) | (uint8_t)arg1, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_edx = t4;
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x53u), t2, 0x12cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x53u), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        self->field_0x17e = (uint8_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((self->m_edit) != 0u)
    {
        ecx = (self->m_edit);
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        self->m_edit = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((self->field_0x8) != 0u)
    {
        esi = (self->field_0x8);
        xi_st8(XI_PTR(unsigned char *, esi) + (98), (uint8_t)(1u));
    }
    return;
}
