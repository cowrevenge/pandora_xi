/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7b06.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_Release_102e7b06.h"
#include "CD3DXSprite_scalar_deleting_dtor_102da767.h"

void CD3DXSprite_Release(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    uint32_t uVar2;
    piVar1 = (uint32_t)(param_1 + 4);
      xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) + -1));
      uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0) {
        CD3DXSprite_scalar_deleting_dtor(XI_CAST(unsigned char *, (*out_ecx)), 1u, (*out_eax), (*out_ecx), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_esi);
        uVar2 = 0;
      }
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
