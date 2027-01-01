/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_get_line_record_10127f20.h"

void CTkMsgWinData_CTkMsgWinData_get_line_record(struct CTkMsgWinData *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) * 4u), (uint32_t)(arg2));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(t1));
    if ((int32_t)t1 >= 30)
    {
        xi_st32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(0u));
    }
    return;
}
