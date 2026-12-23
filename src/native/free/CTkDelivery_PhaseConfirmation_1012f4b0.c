/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseConfirmation_1012f4b0.h"
#include "SendReqPost_confirm_100f7df0.h"

void CTkDelivery_PhaseConfirmation(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182808)) <= 0) goto L_1012f4eb;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182808));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SendReqPost_confirm((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if ((uint8_t)t1 == 0u) goto L_1012f4e0;
    xi_st32(self + (448), (uint32_t)(0x12cu));
    xi_st16(self + (436), (uint16_t)(4u));
    return;
L_1012f4e0: ;
    xi_st16(self + (436), (uint16_t)(0x1au));
    return;
L_1012f4eb: ;
    xi_st16(self + (436), (uint16_t)(5u));
    return;
}
