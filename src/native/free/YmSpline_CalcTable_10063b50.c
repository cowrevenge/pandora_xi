/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSpline_CalcTable_10063b50.h"

uint32_t YmSpline_CalcTable(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_divs(arg1, xi_ld32(self + (0)));
    t2 = xi_mods(arg1, xi_ld32(self + (0)));
    *out_edx = t2;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t2 * 0x10u + 0x10u);
    return 0u;
}
