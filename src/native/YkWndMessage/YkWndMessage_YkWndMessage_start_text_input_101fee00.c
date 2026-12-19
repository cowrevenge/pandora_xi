/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fee00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_YkWndMessage_start_text_input_101fee00.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndMessage_YkWndMessage_start_text_input(struct YkWndMessage *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x6b4u, machine_eax, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_101fee90;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 8u, 0x12cu, (uint32_t)(uintptr_t)(self), 0x101fedd0u, 0x103d3c84u, 0x14au, 0xfu, 0x114u, 0u, eax, &pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101fee92: ;
    self->m_edit = (uint32_t)(eax);
;
L_101fee95: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (self->m_edit);
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t9, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, (self->field_0x8)) + (98), (uint8_t)(0u));
    return;
L_101fee52: ;
    if ((self->m_edit) != 0u)
    {
        eax = (self->m_edit);
        edx = in_edx;
        goto L_101fee95;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = Allocator_Generic(0x6b4u, machine_eax, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        goto L_101fee90;
    }
    eax = t5;
    edx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 7u, 0xfu, (uint32_t)(uintptr_t)(self), 0x101fedd0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x188u), 0x14au, 0xfu, 0x114u, 0u, eax, &pnx_callee_eax);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_101fee92;
L_101fee90: ;
    eax = 0u;
    goto L_101fee92;
}
