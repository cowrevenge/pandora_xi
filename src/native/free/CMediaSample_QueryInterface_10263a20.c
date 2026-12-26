/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_QueryInterface_10263a20.h"
#include "GetInterface_10265b00.h"

void CMediaSample_QueryInterface(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_2;
*out_ecx = 4u;
*out_edi = 0x1033e8e8u;
*out_esi = (*out_eax);
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t piVar3;
    uint32_t piVar4;
    _Bool bVar5;
      
      iVar2 = 4;
      bVar5 = 1;
      piVar3 = param_2;
      piVar4 = 0x1033e8e8u;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = xi_ld32(XI_PTR(unsigned char *, piVar3) + (0)) == xi_ld32(XI_PTR(unsigned char *, piVar4) + (0));
        piVar3 = piVar3 + 4u * (uint32_t)(1);
        piVar4 = piVar4 + 4u * (uint32_t)(1);
      } while (bVar5);
      if (!bVar5) {
        iVar2 = 4;
        bVar5 = 1;
        piVar3 = param_2;
        piVar4 = 0x1033e8d8u;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = xi_ld32(XI_PTR(unsigned char *, piVar3) + (0)) == xi_ld32(XI_PTR(unsigned char *, piVar4) + (0));
          piVar3 = piVar3 + 4u * (uint32_t)(1);
          piVar4 = piVar4 + 4u * (uint32_t)(1);
        } while (bVar5);
        if (!bVar5) {
          iVar2 = 4;
          bVar5 = 1;
          piVar3 = 0x1034a128u;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) == xi_ld32(XI_PTR(unsigned char *, piVar3) + (0));
            param_2 = param_2 + 4u * (uint32_t)(1);
            piVar3 = piVar3 + 4u * (uint32_t)(1);
          } while (bVar5);
          if (!bVar5) {
            *out_eax = (uint32_t)(0x80004002); return;
          }
        }
      }
      uVar1 = GetInterface(param_1, param_3, (pnx_esp - 0xcu));
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
