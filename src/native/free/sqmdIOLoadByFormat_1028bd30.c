/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028bd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOLoadByFormat_1028bd30.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBLoad_10287d80.h"
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_102859c0.h"
#include "sqmdIOLoadByFormat_step_sqmdModelNew_1028c090.h"
#include "sqmdIOLoadFile_1028bec0.h"
#include "sqmdIO_path_has_extension_1028a1f0.h"

void sqmdIOLoadByFormat(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    char cVar1;
    uint32_t uVar2;
    cVar1 = sqmdIO_path_has_extension(in_esi, 272341296u, in_df, in_ebx, (pnx_esp - 0xcu), &pnx_callee_ebx);
      if (cVar1 == '\0') {
        cVar1 = sqmdIO_path_has_extension(in_esi, 272341292u, in_df, in_ebx, (pnx_esp - 0xcu), &pnx_callee_ebx);
        if (cVar1 == '\0') {
          cVar1 = sqmdIO_path_has_extension(in_esi, 272341288u, in_df, in_ebx, (pnx_esp - 0xcu), &pnx_callee_ebx);
          if (cVar1 == '\0') {
            cVar1 = sqmdIO_path_has_extension(in_esi, 272341284u, in_df, in_ebx, (pnx_esp - 0xcu), &pnx_callee_ebx);
            if (cVar1 == '\0') {
              cVar1 = sqmdIOLoadByFormat_step_mdlview_printf_to_output(XI_CAST(unsigned char *, (*out_ecx)), in_esi, 0u, in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
              if (cVar1 == '\0') {
                *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                *out_eax = sq_debug_printf(272341216u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                *out_eax = (uint32_t)(0); return;
              }
              uVar2 = sqmdDMBLoad(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_esi, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
              *out_eax = (uint32_t)(uVar2); return;
            }
          }
          uVar2 = sqmdIOLoadByFormat_step_sqmdModelNew(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
          *out_eax = (uint32_t)(uVar2); return;
        }
      }
      uVar2 = sqmdIOLoadFile(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0u, 0u, 0u, 0u, 0u, (*out_edx), in_esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
