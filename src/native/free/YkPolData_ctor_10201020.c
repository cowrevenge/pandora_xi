/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPolData_ctor_10201020.h"
#include "get_font_by_index_101c8c30.h"

void YkPolData_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_edi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t piVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      piVar2 = (uint32_t)(get_font_by_index(1u, out_eax), (*out_eax));
      if (piVar2 == (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar2) + (0))) + (8))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar2) + (0))) + (1672))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar2) + (0))) + (144))));
      }
      piVar2 = (uint32_t)(get_font_by_index(0, out_eax), (*out_eax));
      if (piVar2 == (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
        *out_eax = (uint32_t)(param_1); return;
      }
      uVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar2) + (0))) + (472));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(uVar1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
