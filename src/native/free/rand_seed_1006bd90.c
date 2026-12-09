/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006bd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "rand_seed_1006bd90.h"

void rand_seed(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    ecx = arg1;
    edx = 0x1047c110u;
L_1006bd9a: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx & 0xffff0000u));
    t1 = ecx * 0x10dcdu + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, edx) + (0)) | t1 >> 0x10u;
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t2));
    if ((int32_t)(edx + 4u) < (int32_t)0x1047cad0u)
    {
        ecx = t1 * 0x10dcdu + 1u;
        edx = edx + 4u;
        goto L_1006bd9a;
    }
    eax = t1 * 0x59efu;
    edx = edx + 4u;
    XI_GLOBAL(uint32_t, 0x10354040u) = (uint32_t)(0x270u);
;
    *out_edx = edx;
    return;
}
