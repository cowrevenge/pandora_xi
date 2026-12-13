/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009720_10009720.h"
#include "d3d_present_100035b0.h"

void KO_MapLocation_fn_10009720(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (d3d_present(0u, XI_CAST(unsigned char *, 0u), (XI_GLOBAL(uint32_t, 0x103d3cbcu)), in_ecx, in_edi, in_edx, in_esi, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
      return;
/* COW_LIFTED END */
}
