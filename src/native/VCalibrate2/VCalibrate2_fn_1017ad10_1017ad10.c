/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017ad10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_1017ad10_1017ad10.h"
#include "zone_map_find_object_by_id_101747f0.h"

void VCalibrate2_fn_1017ad10(uint32_t arg1, uint32_t arg2)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t t1;

    t1 = (zone_map_find_object_by_id(arg1, &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        xi_st32(XI_PTR(unsigned char *, eax) + (220), (uint32_t)(arg2));
    }
    return;
}
