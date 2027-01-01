/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ab30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion_1009ab30.h"
#include "XiAtelBuff_call_helper_for_SetStatusMotion_shared_step_1009ab60.h"

uint32_t XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t t1;

    t1 = XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(XI_CAST(unsigned char *, param_1 + 0x250u), 0u, 0u, reg_ebx, reg_edi, (pnx_sp0_src - 0x8u), out_edx);
    eax = t1;
    return eax;
}
