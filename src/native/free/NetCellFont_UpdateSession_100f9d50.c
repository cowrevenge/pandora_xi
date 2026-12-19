/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_UpdateSession_100f9d50.h"
#include "NetCellFont_TickSecondCounters_100f9cc0.h"
#include "gcZoneProc_100fa180.h"

void NetCellFont_UpdateSession(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = NetCellFont_TickSecondCounters(XI_CAST(unsigned char *, (*out_ecx)), in_eax, 0u, (*out_edx), (*out_edx), &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 == '\0') {
        return;
      }
      gcZoneProc(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104dfd94u)) + (0)), in_ebp, in_ebx, in_ecx, in_edi, (*out_edx), in_esi, in_edi, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
