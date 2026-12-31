/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenu_Open_1023c240.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "XiString_Assign_cstr_1018d430.h"

void CIwOkMenu_Open(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 604u) = (uint32_t)(0);
;
      *out_eax = (XiString_Assign_cstr((XI_GLOBAL(uint32_t, 0x10668ff4u)), 0u, 0u, 0u, in_ebx, in_edi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(param_3);
;
      *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 271909684u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 271909684u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
