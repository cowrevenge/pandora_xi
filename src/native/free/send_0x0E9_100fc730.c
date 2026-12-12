/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0E9_100fc730.h"

uint32_t send_0x0E9(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xe9u, 0u, 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fc748;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100fc748: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)arg2));
    *out_eax = eax;
    *out_edx = (edx & 0xffff0000u) | (uint16_t)arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100ddd20u)(eax, 0xcu, 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
