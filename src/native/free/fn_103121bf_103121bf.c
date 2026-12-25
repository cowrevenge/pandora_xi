/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103121bf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103121bf_103121bf.h"
#include "free_fread_lk_103121ee_103121ee.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

void fn_103121bf(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *out_eax = (free_lock_file_103171ad(param_4, 0u, in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      uVar1 = free_fread_lk_103121ee(0u, 0u, param_1, param_2, param_3, param_4, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), param_1, param_4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (free_unlock_file_103171ff(0u, 0u, param_4, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
