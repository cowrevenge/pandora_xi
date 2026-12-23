/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"
#include "fn_10312090_10312090.h"

void CTkStringDlg_SetCaptionString(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (arg1 == 0u) goto L_1014f7f8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    fn_10312090((uint32_t)(uintptr_t)(self + 0x118u), arg1, 0x3fu, (uint32_t)(uintptr_t)(self + 0x118u), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(self + (343), (uint8_t)(0u));
    return;
L_1014f7f8: ;
    xi_st8(self + (280), (uint8_t)(0u));
    return;
}
