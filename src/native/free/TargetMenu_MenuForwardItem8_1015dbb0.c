/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void TargetMenu_MenuForwardItem8(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8)) == 0u) goto L_1015dbcc;
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8));
    t1 = arg_0x8;
    arg_0x4 = (uint32_t)(eax);
    arg_0x8 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    CTkMenuMng_fn_1015db80((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self), arg_0x4, arg_0x8, t1, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1015dbcc: ;
    return;
}
