/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetEidMatrix_10082180.h"
#include "XiActor_build_rotation_matrix_10027c70.h"

void XiActor_GetEidMatrix(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_eax)) + (444))), 0x10u, 0u, 0u, 0u, 0u);
      *out_eax = (XiActor_build_rotation_matrix(XI_CAST(unsigned char *, (*out_ecx)), uVar1, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
