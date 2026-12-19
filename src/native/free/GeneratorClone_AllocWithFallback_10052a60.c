/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_AllocWithFallback_10052a60.h"

uint32_t GeneratorClone_AllocWithFallback(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = arg1 + arg2 * 4u;
    *out_eax = arg2;
    *out_edx = t1;
    t2 = pnx_gcall(0x100286b0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 3u);
    t3 = in_edx;
    *out_edx = t3;
    return t2;
    return 0u;
}
