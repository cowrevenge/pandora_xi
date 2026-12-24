/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011de40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sjis_do_char_is_double_byte_lead_wrapper_a_1011de40.h"
#include "Sjis_do_char_is_double_byte_lead_1011dd70.h"

void Sjis_do_char_is_double_byte_lead_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_3;
*out_ecx = param_2;
*out_edx = param_1;
*out_eax = Sjis_do_char_is_double_byte_lead(XI_CAST(unsigned char *, (*out_ecx)), 1u, (*out_edx), (*out_ecx), (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
