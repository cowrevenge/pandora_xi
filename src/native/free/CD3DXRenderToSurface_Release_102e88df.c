/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e88df.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToSurface_Release_102e88df.h"
#include "CD3DXRenderToSurface_scalar_deleting_dtor_102da783.h"

void CD3DXRenderToSurface_Release(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      iVar1 = iVar2 + -1;
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(iVar1));
      if (iVar2 == 1) {
        (CD3DXRenderToSurface_scalar_deleting_dtor((*out_ecx), (*out_eax), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
