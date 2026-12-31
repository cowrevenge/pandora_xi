/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_Init_1029a020.h"
#include "SqinShape_Reset_102aec70.h"

void SqinSkin_Init(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

*out_ecx = 18u;
*out_eax = 0u;
*out_edi = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = param_1;
      for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x150001));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x1029a070u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x1029a080u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x1029a100u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(0xff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0x1029a9d0u));
      (SqinShape_Reset((in_esi + 36u), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0x3f000000));
      return;
/* COW_LIFTED END */
}
