/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10102030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckUse_i_shared_step_inner_step_inner_step_10102030.h"

uint32_t CheckUse_i_shared_step_inner_step_inner_step(uint32_t a, uint32_t b, uint32_t eax, uint32_t ecx, uint32_t edx)
{
/* imul eax, dword ptr [esp + 8] keeps only the low 32 bits. */
    const uint32_t product = (uint32_t)((uint64_t)a * (uint64_t)b);

    /* cdq sign-extends eax into edx:eax, so the dividend is the signed 32-bit product. */
    int64_t dividend = (int64_t)product;
    if (product & 0x80000000u)
    {
        dividend -= 0x100000000LL;
    }

    /* idiv ecx with ecx = 100: signed division, quotient truncates toward zero. */
    const int64_t quotient = dividend / 100;
    const int64_t remainder = dividend % 100;

    uint32_t result = (uint32_t)(int32_t)quotient;

    /* test edx, edx / je / inc eax */
    if (remainder != 0)
    {
        result += 1u;
    }

    return result;
    return 0u;
}
