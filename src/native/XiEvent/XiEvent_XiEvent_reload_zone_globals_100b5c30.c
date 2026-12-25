/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_reload_zone_globals_100b5c30.h"
#include "Actor_ResetDrawLists_10081a50.h"
#include "CAtelIdleTask_class_name_10014cb0.h"
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "XiZone_GetInstance_1018b130.h"

void XiEvent_XiEvent_reload_zone_globals(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CAtelIdleTask_class_name((*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (XiZone_GetInstance((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (CYyCamMng2_CreateGlobal((*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    pnx_tail_10081a50_100b5c30((uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
