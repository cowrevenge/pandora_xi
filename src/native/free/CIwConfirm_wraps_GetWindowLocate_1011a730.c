/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"

void CIwConfirm_wraps_GetWindowLocate(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)(arg1);
    t1 = machine_edx;
    *out_edx = t1;
    t2 = ((uint32_t (*)(void))(uintptr_t)0x1011a770u)();
    t3 = machine_edx;
    t4 = ((uint32_t (*)(void))(uintptr_t)0x1011a790u)();
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + (uint16_t)t2)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (4), (uint16_t)((uint16_t)((uint16_t)t2 + xi_ld16(XI_PTR(unsigned char *, arg1) + (4)))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)((uint16_t)t4 + xi_ld16(XI_PTR(unsigned char *, arg1) + (2)))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)((uint16_t)((uint16_t)t4 + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)))));
    return;
}
