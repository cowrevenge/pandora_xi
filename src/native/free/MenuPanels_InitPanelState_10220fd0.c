/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_InitPanelState_10220fd0.h"

uint32_t MenuPanels_InitPanelState(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st8(self + (929), (uint8_t)(0u));
    xi_st32(self + (88), (uint32_t)(0x88u));
    xi_st32(self + (92), (uint32_t)(0x18u));
    xi_st32(self + (96), (uint32_t)(0xecu));
    xi_st32(self + (100), (uint32_t)(0u));
    xi_st32(self + (104), (uint32_t)(0u));
    xi_st32(self + (108), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u);
    edx = 4u;
L_10221012: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    if (edx != 1u)
    {
        eax = eax + 0xcbu;
        edx = edx - 1u;
        goto L_10221012;
    }
    eax = eax + 0xcbu;
    edx = edx - 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10221680u)();
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
