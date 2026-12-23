/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_fn_1020f210_1020f210.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"

void YkWndSearchMenuZone_fn_1020f210(uint32_t *param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 108u) = (uint8_t)(3);
;
      *(uint8_t *)((char *)(param_1) + 109u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 112u) = (uint8_t)(0);
;
    pnx_tail_1020ee70_1020f210((uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0u)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_of), (uint32_t)(uintptr_t)(in_pf), (uint32_t)(uintptr_t)(in_sf), (uint32_t)(uintptr_t)(in_zf), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
