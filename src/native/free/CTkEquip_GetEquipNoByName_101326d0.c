/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101326d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_GetEquipNoByName_101326d0.h"

void CTkEquip_GetEquipNoByName(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t pcVar2;
    uint32_t pcVar3;
    _Bool bVar4;
      
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = 0x10353b90u;
      pcVar3 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = 0x10354010u;
      pcVar3 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(8); return;
      }
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = 0x10357cccu;
      pcVar3 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(10); return;
      }
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = 0x10357cc8u;
      pcVar3 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(0xb); return;
      }
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = 0x10357cc4u;
      pcVar3 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(0xc); return;
      }
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = (uint32_t)0x10357cc0;
      pcVar3 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(0xd); return;
      }
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = (uint32_t)0x10357cbc;
      pcVar3 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(0xe); return;
      }
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = (uint32_t)0x10357cb8;
      pcVar3 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(0xf); return;
      }
      iVar1 = 2;
      bVar4 = 1;
      pcVar2 = (uint32_t)0x10357cb4;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
        pcVar2 = pcVar2 + 1;
        param_1 = param_1 + 1;
      } while (bVar4);
      *out_eax = (uint32_t)((!bVar4 - 1 & 0x11) - 1); return;
/* COW_LIFTED END */
}
