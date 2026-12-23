/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ec50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ReadChunkDirectory_1022ec50.h"
#include "MenuPanels_ReadChunk_1022f240.h"

void MenuPanels_ReadChunkDirectory(uint32_t in_eax, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    char cVar2;
    int iVar3;
    uint32_t uVar4;
    uint32_t piVar5;
    int iVar6;
    uint32_t pcVar7;
    uint32_t puVar8;
    uint32_t pcVar9;
    _Bool bVar10;
      
      iVar6 = 0x20;
      cVar2 = MenuPanels_ReadChunk(in_ebp, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar2 != '\0') {
        piVar5 = 0x10668a58u;
        puVar8 = 0x10668a48u;
        for (iVar3 = 0xa0; iVar3 != 0; iVar3 = iVar3 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar8) + (0), (uint32_t)(0));
          puVar8 = puVar8 + 4u * (uint32_t)(1);
        }
        while( 1 ) {
          iVar3 = (XI_GLOBAL(uint32_t, 0x10668cdcu));
          xi_st32(XI_PTR(unsigned char *, piVar5) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10668cd8u))));
          iVar1 = (XI_GLOBAL(uint32_t, 0x10668ce0u));
          xi_st32(XI_PTR(unsigned char *, piVar5) + (-12), (uint32_t)(iVar3));
          iVar3 = (XI_GLOBAL(uint32_t, 0x10668ce4u));
          xi_st32(XI_PTR(unsigned char *, piVar5) + (-8), (uint32_t)(iVar1));
          uVar4 = (XI_GLOBAL(uint32_t, 0x10668cccu)) >> 7;
          xi_st32(XI_PTR(unsigned char *, piVar5) + (-4), (uint32_t)(iVar3));
          iVar3 = iVar6 + 0x10;
          iVar6 = iVar6 + (uVar4 & 0x7ffff) * 0x10;
          xi_st32(XI_PTR(unsigned char *, piVar5) + (0), (uint32_t)(iVar3));
          cVar2 = MenuPanels_ReadChunk(iVar6, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
          if (cVar2 == '\0') break;
          iVar3 = 4;
          bVar10 = 1;
          pcVar7 = 0x10668cc8u;
          pcVar9 = 0x103869c4u;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar10 = xi_ld8(XI_PTR(unsigned char *, pcVar7) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar9) + (0));
            pcVar7 = pcVar7 + 1;
            pcVar9 = pcVar9 + 1;
          } while (bVar10);
          if (bVar10) {
            return;
          }
          piVar5 = piVar5 + 4u * (uint32_t)(5);
          if (0x10668cd7 < (int)piVar5) {
            return;
          }
        }
      }
      return;
/* COW_LIFTED END */
}
