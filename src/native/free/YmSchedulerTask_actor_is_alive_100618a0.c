/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100618a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_actor_is_alive_100618a0.h"
#include "XiActor_GetGameStatus_10084390.h"

void YmSchedulerTask_actor_is_alive(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_2 != (uint32_t)0x0) {
        iVar1 = (XiActor_GetGameStatus(in_esi, out_eax), (*out_eax));
        if ((iVar1 != 2) && (iVar1 = (XiActor_GetGameStatus(in_esi, out_eax), (*out_eax)), iVar1 != 3)) {
          *out_eax = (uint32_t)(param_1); return;
        }
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 1u, 2155905152u);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
