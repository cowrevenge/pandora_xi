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
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = CMoTask_Constructor(XI_CAST(unsigned char *, param_1), in_eax, in_edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (CMoAttachments_Construct(param_1 + 0x34u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (CMoOtTask_Clear(XI_CAST(uint32_t *, param_1 + 0xb4u), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t5 = (*out_edx);
    edx = t5;
    eax = param_1 + 0xc0u;
    ecx = 0x10u;
L_10057299: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 8u;
        ecx = ecx - 1u;
        goto L_10057299;
    }
    eax = eax + 8u;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032b860u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x34u), (uint32_t)(0x1032b844u));
    YmSchedulerTask_fn_100573b0(XI_CAST(uint32_t *, param_1));
    *out_eax = param_4;
    *out_edx = param_2;
    t6 = YmSchedulerTask_fn_100573e0(XI_CAST(struct YmSchedulerTask *, param_1), param_2, param_3, param_4, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_edx = edx;
    YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(param_1, (*out_eax), (pnx_sp0_src - 0xcu), out_edx);
    t8 = (*out_edx);
    edx = t8;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
