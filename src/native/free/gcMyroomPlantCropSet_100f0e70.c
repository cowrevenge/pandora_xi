/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMyroomPlantCropSet_100f0e70.h"

uint32_t gcMyroomPlantCropSet(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = (uint16_t)arg3;
    *out_ecx = (uint8_t)arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xfeu, (uint8_t)arg2, (uint16_t)arg3);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f0ea1;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100f0ea1: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg2));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)((uint8_t)arg4));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0xcu, 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
