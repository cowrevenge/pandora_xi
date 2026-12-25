/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CtorCachingSettings_1019d770.h"
#include "FsGameConfigMenu_ctor_10196980.h"
#include "Settings_CacheValues_1019d8b0.h"

void TextInputFiles_CtorCachingSettings(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = pnx_gcall(0x10196980u, 0x6u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, param_1)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337140u));
      *out_eax = (pnx_gcall(0x1019d8b0u, 0x1u, (uint32_t)(uintptr_t)((*out_eax)), 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_esi)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
