/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101baed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_Construct_101baed0.h"
#include "FsWordCategory_ctor_101ba570.h"
#include "FsWordEntry_ctor_101bc740.h"

void FsWordCompletion_Construct(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_ecx = (uint32_t)(112u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t this_00;
    uint32_t puVar2;
    *out_eax = (FsWordEntry_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x18))), 0u);
      this_00 = (uint32_t)((int)param_1 + 0x22c);
      xi_st8(XI_PTR(unsigned char *, param_1) + (504), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (505), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (506), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (507), (uint8_t)(0));
      iVar1 = 0x40;
      do {
        *out_eax = (FsWordCategory_ctor(this_00, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        this_00 = (uint32_t)((int)this_00 + 0x1f0);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (512), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (520), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (524), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (528), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 0x30);
      for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (500), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (532), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (536), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (540), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (544), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (508), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (516), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (548), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (552), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
