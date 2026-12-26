/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101415a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SetTargetActionCallBack_wrapper_101415a0.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"

void CTkInputCtrl_SetTargetActionCallBack_wrapper(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
*out_eax = CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, (*out_ecx)), 269751744u, 32u, (*out_edx), (pnx_esp - 0xcu), out_eax, out_edx);
return;
/* COW_LIFTED END */
}
