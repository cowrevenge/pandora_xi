/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"

void sqmdParseShapeTag_do_mdlview_printf_to_output(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), 272023400u, in_cf, in_df, param_1, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edi), 0u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), iVar1, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0xff) & 0xffu)); return;
/* COW_LIFTED END */
}
