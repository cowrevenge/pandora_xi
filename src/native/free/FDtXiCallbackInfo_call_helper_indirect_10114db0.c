/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiCallbackInfo_call_helper_indirect_10114db0.h"
#include "GNString__copyData_101092c0.h"

uint32_t FDtXiCallbackInfo_call_helper_indirect(uint32_t arg4, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = GNString__copyData(XI_CAST(unsigned char *, arg4), 0x10357d7cu, 0u, in_eax, arg4, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
