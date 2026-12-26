/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_push_frame_100b3830.h"
#include "XiEvent_XiEvent_reset_frame_stack_100b38a0.h"

uint32_t XiEvent_XiEvent_push_frame(struct XiEvent *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if ((int32_t)arg1 >= 0) goto L_100b3842;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiEvent_XiEvent_reset_frame_stack((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax);
    return t1;
L_100b3842: ;
    eax = 0u;
    edx = (uint32_t)(uintptr_t)(self) + 0x3au;
L_100b3848: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == arg1) goto L_100b385f;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        edx = edx + 0x20u;
        goto L_100b3848;
    }
    return 0u;
L_100b385f: ;
    if (eax != 0xffffffffu)
    {
        xi_st16(XI_PTR(unsigned char *, eax * 0x20u + (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, eax * 0x20u + (uint32_t)(uintptr_t)(self) + 0x24u), (uint16_t)(0xffu));
        xi_st32(XI_PTR(unsigned char *, eax * 0x20u + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0xbf800000u));
        xi_st32(XI_PTR(unsigned char *, eax * 0x20u + (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax * 0x20u + (uint32_t)(uintptr_t)(self) + 0x3au), (uint8_t)(0u));
    }
    return 0u;
    return eax;
}
