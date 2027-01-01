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
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = CMoTask_Constructor(XI_CAST(unsigned char *, param_1), in_eax, in_edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ActorHandle_Constructor(XI_CAST(uint32_t *, param_1 + 0x34u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (LinkNode_Init(XI_CAST(uint32_t *, param_1 + 0x1530u), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t5 = (*out_edx);
    edx = t5;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032a308u));
    XiActorHandle_SetActor(XI_CAST(unsigned char *, param_1 + 0x34u), param_2, (*out_edx), out_edx);
    (KzAfterImage_KzAfterImage_init_trail(XI_CAST(struct KzAfterImage *, param_1), param_6, param_7, param_8, param_9, param_10, param_11, param_12, param_13, param_3, param_4, param_5, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
