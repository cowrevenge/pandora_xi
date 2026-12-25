/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ed00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_CompleteConnect_1025ed00.h"
#include "CBaseRenderer_GetRealState_1025e710.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

void CBaseRenderer_CompleteConnect(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
      iVar1 = (CBaseRenderer_GetRealState(XI_CAST(uint32_t *, param_1), &pnx_callee_eax), 0u);
      if (iVar1 == 2) {
        iVar1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 0u);
        if (-1 < iVar1) {
          *out_eax = (CBaseRenderer_SetRepaintStatus(XI_CAST(unsigned char *, in_esi), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
          *out_eax = (uint32_t)(0); return;
        }
      }
      else {
        *out_eax = (CBaseRenderer_SetRepaintStatus(XI_CAST(unsigned char *, (*out_ecx)), 1u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        iVar1 = 0;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
