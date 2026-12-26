/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_request_profile_file_10160ca0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

void CTkPersonaMain_request_profile_file(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) == 0) {
        TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0x59, (int)param_1 + 0x19c, 0x480, 0, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0x58));
        puVar2 = (uint32_t)((int)param_1 + 0x1c);
        for (iVar1 = 0x60; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
          puVar2 = puVar2 + 4u * (uint32_t)(1);
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (1564), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
