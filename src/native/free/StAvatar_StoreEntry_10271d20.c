/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_StoreEntry_10271d20.h"

void StAvatar_StoreEntry()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    iVar3 = (XI_GLOBAL(uint32_t, 0x1099b128u));
      uVar1 = (XI_GLOBAL(uint32_t, 0x1099b108u));
      xi_st32(XI_PTR(unsigned char *, 0x103b1c10u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b128u)) * 9)), (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b104u))));
      uVar2 = (XI_GLOBAL(uint32_t, 0x1099b10cu));
      xi_st32(XI_PTR(unsigned char *, 0x103b1c14u + 4u * (uint32_t)(iVar3 * 9)), (uint32_t)(uVar1));
      uVar1 = (XI_GLOBAL(uint32_t, 0x1099b110u));
      xi_st32(XI_PTR(unsigned char *, 0x103b1c18u + 4u * (uint32_t)(iVar3 * 9)), (uint32_t)(uVar2));
      uVar2 = (XI_GLOBAL(uint32_t, 0x1099b114u));
      xi_st32(XI_PTR(unsigned char *, 0x103b1c1cu + 4u * (uint32_t)(iVar3 * 9)), (uint32_t)(uVar1));
      uVar1 = (XI_GLOBAL(uint32_t, 0x1099b118u));
      xi_st32(XI_PTR(unsigned char *, 0x103b1c20u + 4u * (uint32_t)(iVar3 * 9)), (uint32_t)(uVar2));
      uVar2 = (XI_GLOBAL(uint32_t, 0x1099b120u));
      xi_st32(XI_PTR(unsigned char *, 0x103b1c24u + 4u * (uint32_t)(iVar3 * 9)), (uint32_t)(uVar1));
      uVar1 = (XI_GLOBAL(uint32_t, 0x1099b124u));
      xi_st32(XI_PTR(unsigned char *, 0x103b1c2cu + 4u * (uint32_t)(iVar3 * 9)), (uint32_t)(uVar2));
      xi_st32(XI_PTR(unsigned char *, 0x103b1c30u + 4u * (uint32_t)(iVar3 * 9)), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
