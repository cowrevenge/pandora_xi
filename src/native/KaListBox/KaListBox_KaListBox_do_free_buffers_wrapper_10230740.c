/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_102316e0.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_a_10231610.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_b_10231550.h"
#include "KaListBox_free_buffers_wrapper_10231c20.h"
#include "MenuPanelsSubD_do_free_buffers_a_102307f0.h"

void KaListBox_KaListBox_do_free_buffers_wrapper(struct KaListBox *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    self->field_0x68 = (uint32_t)(arg1);
;
    if (arg1 > 6u) goto L_102307bd;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102307ccu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10230756u: goto L_10230756;
    case 0x10230774u: goto L_10230774;
    case 0x1023078au: goto L_1023078a;
    case 0x102307a0u: goto L_102307a0;
    case 0x102307b6u: goto L_102307b6;
    default: XI_TRAP(0x1023074fu, "switch");
    }
    return;
L_10230756: ;
    t2 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1047fe8eu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (MenuPanelsSubD_do_free_buffers_a(0u, XI_PTRP(unsigned char *, self), t2, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
L_10230774: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (KaListBox_do_free_buffers_wrapper_step_Reset_b(XI_PTRP(uint32_t *, self), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
L_1023078a: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (KaListBox_do_free_buffers_wrapper_step_Reset_a(XI_PTRP(uint32_t *, self), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
L_102307a0: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (KaListBox_do_free_buffers_wrapper_step_Reset(XI_PTRP(uint32_t *, self), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
L_102307b6: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (KaListBox_free_buffers_wrapper((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
L_102307bd: ;
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
}
