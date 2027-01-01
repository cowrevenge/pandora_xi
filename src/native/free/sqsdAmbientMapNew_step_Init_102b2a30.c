/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdAmbientMapNew_step_Init_102b2a30.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdAmbientMapNew_step_Init(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t puVar2;
    int iVar3;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0xf0007));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102b29f0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102b2a00u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x102b2b10u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(0));
      (SqrdMaterial_Init(in_eax, &pnx_callee_eax, &pnx_callee_ecx), 0u);
      puVar2 = param_1 + 4u * (uint32_t)(0x3c);
      puVar1 = param_1 + 4u * (uint32_t)(0x15);
      iVar3 = 10;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (-40), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar1 = puVar1 + 4u * (uint32_t)(3);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
/* COW_LIFTED END */
}
