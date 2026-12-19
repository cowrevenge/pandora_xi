/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159880_10159880.h"

void CTkInputCtrl_fn_10159880(struct CTkInputCtrl *self, uint32_t arg0, uint32_t arg1, uint32_t flag, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
if (flag != 0u)
    {
        self += 0x28u;
    }

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg0;
    *out_eax = arg1;

    pnx_gcall(0x10159d40u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg0), (uint32_t)(uintptr_t)(arg1));
}
