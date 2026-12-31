/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiPause_10115200.h"
#include "FDtXi_FDtXi_return_zero_10114110.h"
#include "FDtXi_clear_work_area_101133a0.h"

uint32_t FDtXiPause()
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;

    uint32_t pnx_callee_eax = 0u;
(FDtXi_clear_work_area(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi), 0u);

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x104E1B6Cu));
    if (ecx == 0u)
    {
        return 0u;
    }

    return (FDtXi_FDtXi_return_zero(&pnx_callee_eax), 0u);
    return 0u;
}
