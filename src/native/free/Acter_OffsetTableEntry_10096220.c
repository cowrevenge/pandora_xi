/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_OffsetTableEntry_10096220.h"
#include "Acter_OffsetTableLastIndex_10096250.h"

uint32_t Acter_OffsetTableEntry(uint32_t arg1, uint32_t arg2)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int16_t)arg2 < 0) goto L_1009624b;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (Acter_OffsetTableLastIndex(arg1, &pnx_callee_eax), 0u);
    if ((int32_t)t1 < (int16_t)arg2) goto L_1009624b;
    return arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + (uint32_t)(int16_t)arg2 * 4u + 4u)) + 4u;
L_1009624b: ;
    return 0u;
    return 0u;
}
