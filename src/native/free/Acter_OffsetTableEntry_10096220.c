/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_OffsetTableEntry_10096220.h"
#include "Acter_OffsetTableLastIndex_10096250.h"

uint32_t Acter_OffsetTableEntry(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    if ((int16_t)arg2 < 0) goto L_1009624b;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Acter_OffsetTableLastIndex(arg1, &pnx_callee_eax);
    t1 = pnx_callee_eax;
    if ((int32_t)t1 < (int16_t)arg2) goto L_1009624b;
    return arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + (uint32_t)(int16_t)arg2 * 4u + 4u)) + 4u;
L_1009624b: ;
    return 0u;
    return 0u;
}
