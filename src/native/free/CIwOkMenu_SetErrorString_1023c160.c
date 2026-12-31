/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenu_SetErrorString_1023c160.h"
#include "fn_10312090_10312090.h"

void CIwOkMenu_SetErrorString(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    if (xi_ld32(self + (20)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        fn_10312090((uint32_t)(uintptr_t)(self + 0x1cu), arg1, 0x230u, arg1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_edx);
        xi_st8(self + (587), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x10668ff4u) = (uint32_t)(uintptr_t)(self + 0x1cu);
;
        edx = t1;
    }
    *out_edx = edx;
    return;
}
