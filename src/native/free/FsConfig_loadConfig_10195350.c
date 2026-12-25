/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_loadConfig_10195350.h"
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"
#include "FsConfig_FsConfig_readConfigFile_101956f0.h"
#include "FsConfig__loadCharacterConfig_101959a0.h"
#include "StAvatarInfo_SendBytePairKind0_10253610.h"

void FsConfig_loadConfig(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    int iVar1;
    *out_eax = StAvatarInfo_SendBytePairKind0(param_1, 8, 0, 8, 0u, &pnx_callee_eax);
      iVar1 = FsConfig__loadCharacterConfig(0u, XI_CAST(unsigned char *, 0u), param_1, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 < 0) {
        *out_eax = (FsConfig_FsConfig_apply_chat_filter_values(XI_CAST(struct FsConfig *, param_1), 1u, (*out_eax), in_ebx, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = FsConfig_FsConfig_readConfigFile(0u, XI_CAST(struct FsConfig *, 0u), (*out_ecx), in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = StAvatarInfo_SendBytePairKind0((*out_ecx), 8u, 1u, 8u, 0u, &pnx_callee_eax);
      xi_st8(XI_PTR(unsigned char *, param_1) + (9), (uint8_t)(1));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
