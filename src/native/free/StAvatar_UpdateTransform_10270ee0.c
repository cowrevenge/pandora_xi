/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateTransform_10270ee0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_UpdateTransform(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1099b0f4u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    XI_GLOBAL(uint32_t, 0x1099cd94u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099b398u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x1f))));
;
      iVar1 = (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7c;
      XI_GLOBAL(uint32_t, 0x1099cd98u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099b39cu + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x1f))));
;
      XI_GLOBAL(uint32_t, 0x1099cd9cu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099b3a0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x1f))));
;
      XI_GLOBAL(uint32_t, 0x1099cda0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099b3a4u + iVar1)));
;
      XI_GLOBAL(uint32_t, 0x1099cda4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099b3a8u + iVar1)));
;
      XI_GLOBAL(uint32_t, 0x1099cda8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099b3acu + iVar1)));
;
      XI_GLOBAL(uint32_t, 0x1099cdacu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099b3b0u + iVar1)));
;
      XI_GLOBAL(uint32_t, 0x1099cdb0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099b3b4u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x1f))));
;
      (sqxfXformTD_Update(278515000u, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
      return;
/* COW_LIFTED END */
}
