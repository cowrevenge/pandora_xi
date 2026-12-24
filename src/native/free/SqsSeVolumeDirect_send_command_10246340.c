/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsSeVolumeDirect_send_command_10246340.h"
#include "SqsIopCommandEntry_1024c080.h"

void SqsSeVolumeDirect_send_command(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = param_2;
*out_eax = param_3;
*out_edx = param_1;
*out_eax = SqsIopCommandEntry(0u, 0u, 4, param_1, 0, param_2 & 0x7f, param_3, 0, 0, 0, param_3, in_ebx, (*out_ecx), in_edi, in_esi, (pnx_esp - 0x24u), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
