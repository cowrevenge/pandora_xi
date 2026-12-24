/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_GetElemLocal_1002c3e0.h"
#include "KzObject_GetElem_1002c400.h"

void KzObject_GetElemLocal(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_4;
*out_edx = param_3;
*out_eax = KzObject_GetElem(XI_CAST(unsigned char *, (*out_ecx)), param_2, param_3, param_4, param_4, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
