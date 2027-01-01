/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_set_attachments_from_status_100a9ee0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "glow_tasks_walk_100749b0.h"

void XiControlActor_XiControlActor_set_attachments_from_status(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, param_3), (*out_esi), (pnx_sp0_src - 0x14u), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, param_3), (*out_eax), param_3, (*out_edx), out_edx);
    t4 = (*out_edx);
    edx = t4;
    ebp = eax;
    eax = t3;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, param_1 + 0x34u), eax, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    CMoAttachments_SetTarget(XI_CAST(unsigned char *, param_1 + 0x34u), ebp, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t7 = (*out_edx);
    edx = t7;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x78u), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x7cu), (uint32_t)(param_3));
    *out_eax = param_2;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t8 = (glow_tasks_walk(param_1, 0xfu, reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
