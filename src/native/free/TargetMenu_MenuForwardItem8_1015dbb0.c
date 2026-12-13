/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void TargetMenu_MenuForwardItem8(unsigned char *self, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8)) == 0u) goto L_1015dbcc;
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8));
    t1 = arg_0x8;
    arg_0x4 = (uint32_t)(eax);
    arg_0x8 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t1;
    CTkMenuMng_fn_1015db80((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t1, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1015dbcc: ;
    return;
}
