/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_InitState_10005660.h"

void Input_InitState(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (144), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (3225), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (140), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (136), (uint32_t)(0));
      puVar2 = (uint32_t)(param_1 + 0x398);
      for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (148), (uint32_t)(0x10));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2268), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3220), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2608), (uint32_t)(0));
      puVar2 = (uint32_t)(param_1 + 0x98);
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      puVar2 = (uint32_t)(param_1 + 0x198);
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (3504), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3508), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3512), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (3224), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3492), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (3226), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3520), (uint32_t)(0));
      XI_GLOBAL(uint32_t, 0x10455c3eu) = (uint32_t)(0);
;
      xi_st32(XI_PTR(unsigned char *, param_1) + (2612), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2616), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2620), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2624), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3228), (uint32_t)(0xffffffff));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
