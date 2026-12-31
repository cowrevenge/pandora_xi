/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_ctor_1010b150.h"
#include "FDtObject_ctor_10112550.h"

void FDtDataSet_ctor(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FDtObject_ctor(XI_CAST(uint32_t *, param_1), param_2, &pnx_callee_eax, &pnx_callee_ecx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(param_1 + 4u * (uint32_t)(4)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_1 + 4u * (uint32_t)(7)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x10332e50u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(param_1 + 4u * (uint32_t)(0xd)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(param_1 + 4u * (uint32_t)(0x10)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0x10332e54u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (48), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (50), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (108), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0x10332e58u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (84), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(param_1 + 4u * (uint32_t)(0x19)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(param_1 + 4u * (uint32_t)(0x16)));
      xi_st16(XI_PTR(unsigned char *, param_1) + (86), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332e5cu));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
