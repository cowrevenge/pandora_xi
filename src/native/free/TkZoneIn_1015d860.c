/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkZoneIn_1015d860.h"
#include "CTkMenuMng_OnZoneChange_1015eea0.h"
#include "CTkMenuMng_ZoneInit_1015d9a0.h"

void TkZoneIn(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = 0x10621838u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkMenuMng_ZoneInit(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), 0u);
      *out_eax = (CTkMenuMng_OnZoneChange(XI_CAST(unsigned char *, 274864184u), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
