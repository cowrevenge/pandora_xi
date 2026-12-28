/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102543f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_invalid_dmsg_102543f0.h"
#include "png_invalid_dmsg_step_std_string_Grow_10254480.h"

uint32_t png_invalid_dmsg(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = 0x10669428u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t local_1;
    local_1 = (uint8_t)((uint32_t)param_1 >> 0x18);
      XI_GLOBAL(uint32_t, 0x10669428u) = (uint32_t)(local_1);
;
      XI_GLOBAL(uint32_t, 0x1066942cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10669430u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10669434u) = (uint32_t)(0);
;
      return (uint32_t)((png_invalid_dmsg_step_std_string_Grow(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0x10389d9cu, 0, in_cf, in_df, in_eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax));
/* COW_LIFTED END */
}
