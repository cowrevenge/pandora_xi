/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_inner_step_f_10002460.h"
#include "AppMainLoop_do_fopen_10002480.h"

void main_inner_step_f(uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = AppMainLoop_do_fopen(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 != '\0') {
        XI_GLOBAL(uint32_t, 0x103d3c8cu) = (uint32_t)(0xb);
;
      }
      return;
/* COW_LIFTED END */
}
