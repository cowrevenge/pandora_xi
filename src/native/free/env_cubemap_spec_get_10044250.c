/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "env_cubemap_spec_get_10044250.h"
#include "TextureHolder_BindTinted_100759c0.h"

void env_cubemap_spec_get(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_ecx = 0x1047bb90u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (TextureHolder_BindTinted(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, param_2, in_ebx, in_edi, in_esi, in_edi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
