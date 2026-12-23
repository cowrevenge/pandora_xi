/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_Activate_10252a20.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "mdlRegister_1026ec10.h"

void StModelItem_Activate(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((param_1 != (uint32_t)0x0) && ((xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) & 4) != 0)) {
        iVar1 = mdlRegister(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (32)), 0, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(iVar1));
        if (-1 < iVar1) {
          (Mdl_UpdateSlotFlags(iVar1, param_2 | 0x100, 1), 0u);
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
