/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexObj_CreateAndUpload_10039a30.h"
#include "YmResource_YmResource_release_root_ref_10071f60.h"

void TexObj_CreateAndUpload(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(void))(uintptr_t)0x10039a80u)();
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(3));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        (YmResource_YmResource_release_root_ref(0u, 0u, 0u), 0u);
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
