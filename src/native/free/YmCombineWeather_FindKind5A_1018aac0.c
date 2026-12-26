/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018aac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_FindKind5A_1018aac0.h"
#include "Resource_FindInChainByKind_10072540.h"

void YmCombineWeather_FindKind5A(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Resource_FindInChainByKind(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 5u, 0u, 270052064u, 0u, in_ebx, in_edi, in_esi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
