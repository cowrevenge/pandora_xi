/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_set_attachments_100a9e90.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "glow_tasks_walk_100749b0.h"

void XiControlActor_XiControlActor_set_attachments(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_eax = param_2;
    *out_edx = in_edx;
    t1 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, param_1 + 0x34u), param_2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    CMoAttachments_SetTarget(XI_CAST(unsigned char *, param_1 + 0x34u), param_3, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x74u), (uint32_t)(param_4));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x78u), (uint32_t)(param_5));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x7cu), (uint32_t)(0u));
    *out_eax = param_5;
    *out_edx = param_4;
    { pnx_callee_eax = (*out_eax); t3 = (glow_tasks_walk(param_1, 0xfu, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
