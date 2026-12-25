/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_SetMediaType_10263e20.h"
#include "CreateMediaType_1026a660.h"
#include "DeleteMediaType_1026a640.h"

void CMediaSample_SetMediaType(uint32_t *param_1, uint32_t param_2, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((*(uint32_t *)((char *)(param_1) + 60u)) != 0) {
        *out_eax = (DeleteMediaType((*out_eax), 0u, 0u, 0u, in_esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), 0u);
        *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(0);
;
      }
      if (param_2 == 0) {
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) & 0xfffffff7);
;
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = CreateMediaType(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_2, in_esi, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
      *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(iVar1);
;
      if (iVar1 == 0) {
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) & 0xfffffff7);
;
        *out_eax = (uint32_t)(0x8007000e); return;
      }
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) | 8);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
