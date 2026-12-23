/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_in_file_sqmdModel_10279db0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelFindAuxTag_1027a040.h"
#include "sqmdModelFindShaderTag_10279ef0.h"
#include "sqmdModelFindShapeTag_10279fd0.h"
#include "sqmdModelFindTextureTag_10279e80.h"
#include "sqmdModelFindUpdaterTag_10279f60.h"

void SqmdModel_in_file_sqmdModel(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (112)) == 0) {
        sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);        ;
        sq_debug_printf(272317904u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(0); return;
      }
      switch(param_3) {
      case 0:
        uVar1 = (sqmdModelFindTextureTag(param_1, param_2, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (uint32_t)(uVar1); return;
      case 1:
        uVar1 = sqmdModelFindShaderTag(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(uVar1); return;
      case 2:
        uVar1 = sqmdModelFindUpdaterTag(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, param_2, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        *out_eax = (uint32_t)(uVar1); return;
      case 3:
        uVar1 = sqmdModelFindShapeTag(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(uVar1); return;
      case 4:
        uVar1 = sqmdModelFindAuxTag(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(uVar1); return;
      default:
        sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);        ;
        sq_debug_printf(0x103b3db8u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(0); return;
      }
/* COW_LIFTED END */
}
