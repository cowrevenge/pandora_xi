/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_build_window_tables_102ca570.h"

void atrac3_enc_build_window_tables(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = 0x103cb4a0u;
*out_eax = 0x109afa48u;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    int iVar3;
    uint32_t puVar4;
    puVar4 = 0x103cb4a0u;
      puVar2 = 0x109afa48u;
      iVar3 = 0;
      do {
        uVar1 = xi_ld32(XI_PTR(unsigned char *, 0x103caca0u + iVar3));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (4), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (-4), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (-8), (uint32_t)(uVar1));
        uVar1 = xi_ld32(XI_PTR(unsigned char *, 0x103cacacu + iVar3));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (52), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (48), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (44), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (40), (uint32_t)(uVar1));
        uVar1 = xi_ld32(XI_PTR(unsigned char *, 0x103caca8u + iVar3));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (36), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (32), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (28), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (24), (uint32_t)(uVar1));
        uVar1 = xi_ld32(XI_PTR(unsigned char *, 0x103caca4u + iVar3));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (20), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (16), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (12), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (8), (uint32_t)(uVar1));
        if (puVar2 != (uint32_t)0x109b1a08u) {
          uVar1 = xi_ld32(XI_PTR(unsigned char *, puVar4) + (0));
          xi_st32(XI_PTR(unsigned char *, 0x109af25cu + iVar3), (uint32_t)(uVar1));
          xi_st32(XI_PTR(unsigned char *, 0x109af258u + iVar3), (uint32_t)(uVar1));
          xi_st32(XI_PTR(unsigned char *, 0x109af254u + iVar3), (uint32_t)(uVar1));
          xi_st32(XI_PTR(unsigned char *, 0x109af250u + iVar3), (uint32_t)(uVar1));
        }
        puVar2 = puVar2 + 4u * (uint32_t)(0x10);
        puVar4 = puVar4 + 4u * (uint32_t)(1);
        iVar3 = iVar3 + 0x10;
      } while ((int)puVar2 < 0x109b1a48);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
