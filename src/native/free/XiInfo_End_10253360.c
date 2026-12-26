/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiInfo_End_10253360.h"
#include "XiInfo_End_shared_step_10253480.h"

void XiInfo_End(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_edi = (uint32_t)(uintptr_t)(self);
    *out_esi = 0u;

    do
    {
        (XiInfo_End_shared_step(XI_CAST(unsigned char *, in_edi), in_esi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        *out_esi = in_esi + 1u;
    } while ((int32_t)in_esi < 3);

    *out_esi = saved_esi;
    *out_edi = saved_edi;
}
