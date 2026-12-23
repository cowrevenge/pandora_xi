/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_logic_small_1014f7a0.h"
#include "fn_10312090_10312090.h"

void CTkStringDlg_logic_small(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u), arg1, 0x3fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_edx);
        xi_st8(self + (279), (uint8_t)(0u));
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
