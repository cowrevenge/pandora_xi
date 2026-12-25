/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313de9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313de9_10313de9.h"
#include "free_ftell_lk_10313e0b_10313e0b.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

void fn_10313de9(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    *out_eax = (free_lock_file_103171ad(in_esi, 0u, in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      uVar1 = free_ftell_lk_10313e0b(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_esi, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (free_unlock_file_103171ff(0u, 0u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
