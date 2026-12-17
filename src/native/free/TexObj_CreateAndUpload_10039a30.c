/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexObj_CreateAndUpload_10039a30.h"
#include "TexObj_Create_10039a80.h"
#include "YmResource_YmResource_release_root_ref_10071f60.h"

void TexObj_CreateAndUpload(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = TexObj_Create(0u, XI_CAST(unsigned char *, 0u), param_1, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(3));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        (YmResource_YmResource_release_root_ref(in_eax, in_ecx, in_edx), 0u);
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
