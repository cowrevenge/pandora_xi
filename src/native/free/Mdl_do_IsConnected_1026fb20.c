/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026fb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_IsConnected_1026fb20.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "SqMatrixConnect_UpdateRange_1027e470.h"

void Mdl_do_IsConnected(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = (SqMatrixConnect_IsConnected(XI_CAST(uint32_t *, 278507232u), &pnx_callee_eax), 0u);
      if (iVar2 != 0) {
        if (param_1 == -1) {
          cVar1 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, 278507264u), &pnx_callee_eax), 0u);
          if (cVar1 == '\0') {
            *out_eax = (SqMatrixConnect_UpdateRange(278507232u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            *out_eax = (SqDebug_SetByte14(XI_CAST(uint32_t *, 278507264u), 255u), 0u);
            return;
          }
        }
        else if (param_1 != 0) {
          *out_eax = (SqMatrixConnect_UpdateRange(278507232u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
          *out_eax = (SqDebug_SetByte14(XI_CAST(uint32_t *, 278507264u), 255u), 0u);
          return;
        }
        *out_eax = (SqDebug_SetByte14(XI_CAST(uint32_t *, 278507264u), 0u), 0u);
      }
      return;
/* COW_LIFTED END */
}
