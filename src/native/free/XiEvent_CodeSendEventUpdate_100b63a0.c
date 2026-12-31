/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b63a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSendEventUpdate_100b63a0.h"
#include "SendPendingTag_100a0510.h"

void XiEvent_CodeSendEventUpdate(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (598)));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t1;
        edx = xi_ld32(self + (32));
        goto L_100b63e2;
    }
    eax = t2;
    ecx = t1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        if ((XI_GLOBAL(uint8_t, 0x104855a8u)) == 0u)
        {
            xi_st16(self + (598), (uint16_t)((uint16_t)(ecx + 2u)));
        }
    }
L_100b63d8: ;
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100b63e2: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = SendPendingTag(edx, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
    if ((uint8_t)t3 == 0u) goto L_100b63d8;
    XI_GLOBAL(uint8_t, 0x104855a8u) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
}
