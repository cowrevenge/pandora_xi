/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Movie_Update_1021d980.h"
#include "Movie_Update_inner_step_1021dd50.h"

void Movie_Update(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = Movie_Update_inner_step(XI_CAST(unsigned char *, param_1), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      if (iVar1 == 1) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(2));
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
