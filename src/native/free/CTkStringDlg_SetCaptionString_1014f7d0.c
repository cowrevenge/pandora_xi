/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"
#include "fn_10312090_10312090.h"

void CTkStringDlg_SetCaptionString(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u) goto L_1014f7f8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    fn_10312090((uint32_t)(uintptr_t)(self + 0x118u), arg1, 0x3fu, (uint32_t)(uintptr_t)(self + 0x118u), in_edx, &pnx_callee_edx);
    xi_st8(self + (343), (uint8_t)(0u));
    return;
L_1014f7f8: ;
    xi_st8(self + (280), (uint8_t)(0u));
    return;
}
