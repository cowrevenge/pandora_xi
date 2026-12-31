/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fee00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_YkWndMessage_start_text_input_101fee00.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndMessage_YkWndMessage_start_text_input(struct YkWndMessage *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->field_0x14) == 2u) goto L_101fee52;
    eax = (in_eax & 0xffff0000u) | (self->field_0x14);
    if ((uint16_t)eax == 7u) goto L_101fee52;
    if ((self->m_edit) != 0u)
    {
        eax = (self->m_edit);
        edx = in_edx;
        goto L_101fee95;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_101fee90;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101fedd0u, 0x103d3c84u, 0x14au, 0xfu, 0x114u, 8u, 0x12cu, (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101fee92: ;
    self->m_edit = (uint32_t)(eax);
;
L_101fee95: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t9 = (self->m_edit);
    *out_eax = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t9, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st8(XI_PTR(unsigned char *, (self->field_0x8)) + (98), (uint8_t)(0u));
    return;
L_101fee52: ;
    if ((self->m_edit) != 0u)
    {
        eax = (self->m_edit);
        edx = in_edx;
        goto L_101fee95;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = Allocator_Generic(0x6b4u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        goto L_101fee90;
    }
    eax = t5;
    edx = t6;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101fedd0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x188u), 0x14au, 0xfu, 0x114u, 7u, 0xfu, (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_101fee92;
L_101fee90: ;
    eax = 0u;
    goto L_101fee92;
}
