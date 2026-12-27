/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a00f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x05C_pendingnum_100a00f0.h"

uint32_t recv_0x05C_pendingnum(uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    eax = 0x10488800u;
    ecx = arg3 + 4u;
L_100a00fc: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1));
    if ((int32_t)(eax + 4u) < (int32_t)0x10488820u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100a00fc;
    }
    eax = eax + 4u;
    edx = t1;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
