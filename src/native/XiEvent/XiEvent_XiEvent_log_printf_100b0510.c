/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_log_printf_100b0510.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

void XiEvent_XiEvent_log_printf(struct XiEvent *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((self->field_0x244) == 8u)
    {
        eax = (in_eax & 0xffff0000u) | (self->field_0x244);
        goto L_100b0549;
    }
    eax = (in_eax & 0xffff0000u) | (self->field_0x244);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 2u + 0x246u), (uint16_t)((uint16_t)arg2));
    self->field_0x244 = (uint16_t)((uint16_t)((self->field_0x244) + 1u));
;
    self->ExecPointer = (uint16_t)((uint16_t)arg1);
;
    return;
L_100b0549: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (ErrorReport_NoOpVarargsB(), 0u);
    self->RetFlag = (uint8_t)(1u);
;
    return;
}
