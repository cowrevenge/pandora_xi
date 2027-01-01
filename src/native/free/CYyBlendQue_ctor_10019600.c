/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyBlendQue_ctor_10019600.h"
#include "KzQue_ctor_1001b4e0.h"

void CYyBlendQue_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_edx = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    (KzQue_ctor(XI_CAST(uint32_t *, param_1), param_1, out_eax), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a160u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      iVar2 = 0;
      puVar1 = param_1 + 4u * (uint32_t)(0xf);
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-16), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1 + iVar2 + 0x4c), (uint8_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (20), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (36), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (52), (uint32_t)(0));
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      } while (iVar2 < 4);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
