/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_Step_10017c20.h"
#include "Gfx_CopySurfaceRectToTexture_10002040.h"

void ErrorReport_Step(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((*(uint32_t *)((char *)(param_1) + 4u)) == 1) {
    cVar1 = (uint32_t)(uintptr_t)(Gfx_CopySurfaceRectToTexture(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_2, param_3, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 12u))), param_4, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)((cVar1 != '\x01') + 2);
;
      }
      return;
/* COW_LIFTED END */
}
