/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10127f00_10127f00.h"

void CTkMsgWinData_fn_10127f00(struct CTkMsgWinData *self, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
for (uint32_t i = 0; i < 0x1eu; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + i * 4u), (uint32_t)(0u));
    }
    self->field_0x78 = (uint32_t)(0u);
;

    *out_eax = 0u;
    *out_ecx = 0u;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x78u;
}
