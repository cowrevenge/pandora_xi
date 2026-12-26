/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ShapeMng_FindShape_wrapper_101b9640.h"
#include "ShapeMng_FindShape_10120450.h"

void ShapeMng_FindShape_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_1;
*out_ecx = 0x104e1bf8u;
*out_eax = ShapeMng_FindShape(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), param_1, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
