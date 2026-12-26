/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_call_helper_indirect_b_10096340.h"
#include "Acter_OffsetTableLastIndex_10096250.h"

uint32_t Acter_call_helper_indirect_b(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_eax = (XI_GLOBAL(uint32_t, 0x10487e5cu));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10487e5cu));
    Acter_OffsetTableLastIndex(t1, &pnx_callee_eax);
    t2 = pnx_callee_eax;
    *out_eax = pnx_callee_eax;
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}
