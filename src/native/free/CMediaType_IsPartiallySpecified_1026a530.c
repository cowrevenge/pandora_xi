/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_IsPartiallySpecified_1026a530.h"

void CMediaType_IsPartiallySpecified(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = (*out_ecx);
*out_ecx = 4u;
*out_edi = 0x1034a118u;
*out_esi = (*out_eax);
*out_edx = 0u;
*out_edx = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    uint32_t piVar3;
    _Bool bVar4;
      
      iVar1 = 4;
      bVar4 = 1;
      piVar2 = param_1;
      piVar3 = 0x1034a118u;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == xi_ld32(XI_PTR(unsigned char *, piVar3) + (0));
        piVar2 = piVar2 + 4u * (uint32_t)(1);
        piVar3 = piVar3 + 4u * (uint32_t)(1);
      } while (bVar4);
      if (!bVar4) {
        iVar1 = 4;
        bVar4 = 1;
        piVar2 = param_1 + 4u * (uint32_t)(0xb);
        piVar3 = 0x1034a118u;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == xi_ld32(XI_PTR(unsigned char *, piVar3) + (0));
          piVar2 = piVar2 + 4u * (uint32_t)(1);
          piVar3 = piVar3 + 4u * (uint32_t)(1);
        } while (bVar4);
        if (!bVar4) {
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
