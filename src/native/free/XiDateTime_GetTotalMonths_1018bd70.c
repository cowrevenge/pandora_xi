/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetTotalMonths_1018bd70.h"

uint32_t XiDateTime_GetTotalMonths(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t v = xi_ld32(self + (0));

    /* imul ecx: signed eax * ecx -> 64-bit result in edx:eax */
    const int64_t p = (int64_t)(int32_t)0x1B9DE7AFu * (int64_t)(int32_t)v;
    const uint32_t edx = (uint32_t)((uint64_t)p >> 32);

    /* mov eax, edx */
    uint32_t eax = edx;

    /* sar eax, 0x18 (arithmetic right shift by 24) */
    if ((int32_t)eax < 0)
        eax = 0xFFFFFF00u | (eax >> 24);
    else
        eax = eax >> 24;

    /* mov ecx, eax */
    uint32_t ecx = eax;

    /* shr ecx, 0x1f */
    ecx = ecx >> 31;

    /* add eax, ecx */
    eax = eax + ecx;

    *out_edx = edx;
    *out_ecx = ecx;

    return eax;
    return eax;
}
