/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x062_clistatus2_10099400.h"

uint32_t recv_0x062_clistatus2(uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    eax = 0x104856a4u;
    ecx = arg3 + 0x80u;
    edx = in_edx;
L_1009940f: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)t1));
    if ((int32_t)(eax + 2u) < (int32_t)0x10485724u)
    {
        eax = eax + 2u;
        ecx = ecx + 2u;
        edx = (edx & 0xffff0000u) | t1;
        goto L_1009940f;
    }
    eax = eax + 2u;
    edx = (edx & 0xffff0000u) | t1;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
