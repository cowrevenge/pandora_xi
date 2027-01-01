/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_ResetPendingList_1029c1a0.h"

void Sqgx_ResetPendingList(uint32_t *out_eax)
{
    uint32_t eax;

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaecu), (uint32_t)(0u));
    eax = 0xaf0u;
L_1029c1b4: ;
    xi_st32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1099d200u))), (uint32_t)(0u));
    if ((int32_t)(eax + 4u) < 2840)
    {
        eax = eax + 4u;
        goto L_1029c1b4;
    }
    return;
}
