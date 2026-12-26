/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_10074df0_10074df0.h"
#include "YmTask_fn_100748f0_100748f0.h"

void KzObject_fn_10074df0(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (3416), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (3416))) + (12))));
      (YmTask_fn_100748f0(XI_CAST(struct YmTask *, (*out_ecx)), (*out_edx), out_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, (*out_ecx)) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (3412))));
      iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (3412));
      if (iVar1 == xi_ld32(XI_PTR(unsigned char *, param_1) + (3404))) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (3420), (uint32_t)((*out_ecx)));
      }
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)((*out_ecx)));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (3412), (uint32_t)((*out_ecx)));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (3408)) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (3408), (uint32_t)((*out_ecx)));
      }
      xi_st32(XI_PTR(unsigned char *, (*out_ecx)) + (4), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3396), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (3396)) + 1));
      *out_eax = (uint32_t)((*out_ecx)); return;
/* COW_LIFTED END */
}
