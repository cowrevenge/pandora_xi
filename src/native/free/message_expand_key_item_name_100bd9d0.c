/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "message_expand_key_item_name_100bd9d0.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

void message_expand_key_item_name(uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10663184u));
*out_eax = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
