/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f09d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMyroomEnter_100f09d0.h"

uint32_t gcMyroomEnter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xc9u, 1u, 1u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f09e8;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100f09e8: ;
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)arg1));
    xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)((uint16_t)arg2));
    *out_eax = eax;
    *out_edx = (edx & 0xffff0000u) | (uint16_t)arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 8u, 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
