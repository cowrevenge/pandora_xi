/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_ResetZone_10245bd0.h"
#include "Actor_ResetDrawLists_10081a50.h"
#include "CAtelIdleTask_class_name_10014cb0.h"
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "XiZone_GetInstance_1018b130.h"
#include "XiZone_ResetState_1018b620.h"

uint32_t LobbyThread_ResetZone(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) == 0) {
        return 0;
      }
      *out_eax = (XiZone_ResetState(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (CAtelIdleTask_class_name((*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (XiZone_GetInstance((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (CYyCamMng2_CreateGlobal((*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return (Actor_ResetDrawLists((*out_eax), &pnx_callee_edx), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
