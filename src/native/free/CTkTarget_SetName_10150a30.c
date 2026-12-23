/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_SetName_10150a30.h"
#include "fn_10312090_10312090.h"

void CTkTarget_SetName(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    if (arg1 != 0u) goto L_10150a45;
    xi_st8(self + (20), (uint8_t)((uint8_t)arg1));
    xi_st32(self + (72), (uint32_t)(arg1));
    return;
L_10150a45: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), arg1, 0x31u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    xi_st32(self + (72), (uint32_t)(0u));
    return;
}
