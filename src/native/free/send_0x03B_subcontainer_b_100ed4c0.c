/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ed4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x03B_subcontainer_b_100ed4c0.h"

uint32_t send_0x03B_subcontainer_b(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint8_t)arg2 << 8u | (uint8_t)arg3 + 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x3bu, t1, t1);
    if (t2 != 0u)
    {
        eax = t2;
        goto L_100ed4ec;
    }
    eax = t2;
    return eax & 0xffffff00u;
L_100ed4ec: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (13), (uint8_t)((uint8_t)arg3));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(2u));
    xi_st8(XI_PTR(unsigned char *, eax) + (12), (uint8_t)((uint8_t)arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0x12u));
    xi_st8(XI_PTR(unsigned char *, eax) + (20), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0x12u));
    xi_st8(XI_PTR(unsigned char *, eax) + (28), (uint8_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x20u, 0u);
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
