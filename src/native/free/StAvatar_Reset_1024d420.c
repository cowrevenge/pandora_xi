/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_Reset_1024d420.h"
#include "Mdl_FreeAllSlots_1026ece0.h"
#include "Mdl_ReleaseEntries_1026f1d0.h"
#include "StChannel_ClearFlags_10251180.h"

void StAvatar_Reset(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    *out_eax = Mdl_FreeAllSlots(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = Mdl_ReleaseEntries(0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      iVar1 = 4;
      xi_st32(XI_PTR(unsigned char *, param_1) + (176), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (212), (uint32_t)(0xffffffff));
      iVar2 = param_1 + 0xf0;
      do {
        *out_eax = (StChannel_ClearFlags(XI_CAST(uint32_t *, iVar2), &pnx_callee_eax), 0u);
        iVar2 = iVar2 + 0x1c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      iVar2 = param_1 + 0x1d0;
      iVar1 = 4;
      do {
        *out_eax = (StChannel_ClearFlags(XI_CAST(uint32_t *, iVar2 + -0x70), &pnx_callee_eax), 0u);
        *out_eax = (StChannel_ClearFlags(XI_CAST(uint32_t *, iVar2), &pnx_callee_eax), 0u);
        iVar2 = iVar2 + 0x1c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
