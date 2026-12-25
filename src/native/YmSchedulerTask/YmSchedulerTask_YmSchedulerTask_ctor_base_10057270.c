/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_ctor_base_10057270.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoOtTask_Clear_10055640.h"
#include "CMoTask_Constructor_10074740.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmSchedulerTask_fn_100573b0_100573b0.h"
#include "YmSchedulerTask_fn_100573e0_100573e0.h"

void YmSchedulerTask_YmSchedulerTask_ctor_base(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    *out_eax = CMoTask_Constructor(XI_CAST(unsigned char *, param_1), (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (CMoAttachments_Construct((uint32_t)((int)param_1 + 0x34), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (CMoOtTask_Clear(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0xb4))), 0u);
      puVar1 = (uint32_t)((int)param_1 + 0xc0);
      iVar2 = 0x10;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(2);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032b860u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0x1032b844u));
      *out_eax = (YmSchedulerTask_fn_100573b0(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (YmSchedulerTask_fn_100573e0(XI_CAST(struct YmSchedulerTask *, param_1), param_2, param_3, param_4, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
      *out_eax = (YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(param_1, (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
