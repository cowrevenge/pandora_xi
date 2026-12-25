/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_ctor_1005e800.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "CMoTask_Constructor_10074740.h"
#include "KzAfterImage_KzAfterImage_init_trail_1001b890.h"
#include "LinkNode_Init_10055240.h"
#include "XiActorHandle_SetActor_100814f0.h"

void KzAfterImage_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10, uint32_t param_11, uint32_t param_12, uint32_t param_13, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = CMoTask_Constructor(XI_CAST(unsigned char *, param_1), (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, (in_esi + 52u))), 0u);
      *out_eax = (LinkNode_Init(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x1530))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a308u));
      *out_eax = (XiActorHandle_SetActor(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x34)), param_2, (*out_edx), &pnx_callee_edx), 0u);
      *out_eax = (KzAfterImage_KzAfterImage_init_trail(XI_CAST(struct KzAfterImage *, param_1), param_3, param_4, param_5, param_6, param_7, param_8, param_9, param_10, param_11, param_12, param_13, (pnx_esp - 0x30u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
