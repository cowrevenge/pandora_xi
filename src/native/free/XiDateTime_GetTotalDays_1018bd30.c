/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetTotalDays_1018bd30.h"

uint32_t XiDateTime_GetTotalDays(unsigned char *self)
{
/* mov ecx, dword ptr [ecx] */
    uint32_t ecx = xi_ld32(self + (0));

    /* mov eax, 0x679024d1 ; imul ecx */
    int64_t p = (int64_t)(int32_t)0x679024D1u * (int64_t)(int32_t)ecx;
    uint32_t edx = (uint32_t)((uint64_t)p >> 32);

    /* mov eax, edx */
    uint32_t eax = edx;

    /* sar eax, 0x15 */
    {
        int32_t a = (int32_t)eax;
        int32_t r;

        if (a >= 0)
        {
            r = a >> 21;
        }
        else
        {
            int64_t x = -(int64_t)a;
            int64_t q = (x + ((int64_t)1 << 21) - 1) >> 21; /* ceil(x / 2^21) */
            r = (int32_t)(-q);
        }

        eax = (uint32_t)r;
    }

    /* mov ecx, eax ; shr ecx, 0x1f ; add eax, ecx */
    uint32_t ecx2 = eax >> 31;
    return eax + ecx2;
    return eax;
}
