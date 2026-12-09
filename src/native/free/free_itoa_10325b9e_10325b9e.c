/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325b9e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_itoa_10325b9e_10325b9e.h"
#include "xtoa_10325bcb.h"

uint32_t free_itoa_10325b9e(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
uint32_t arg3 = param_3;
    uint32_t flag = 0u;

    if (param_3 == 0xAu && (int32_t)param_1 < 0)
    {
        arg3 = 0xAu;
        flag = 1u;
    }

    (xtoa(param_1, param_2, arg3, flag), 0u);

    return param_2;
    return 0u;
}
