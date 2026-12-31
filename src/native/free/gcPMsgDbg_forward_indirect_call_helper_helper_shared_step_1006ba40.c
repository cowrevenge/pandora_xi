/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ba40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_forward_indirect_call_helper_helper_shared_step_1006ba40.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_shared_step_1006ba40.h"
#include "operator_delete_10311bf0.h"

uint32_t gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 == 0u) goto L_1006ba5b;
    t1 = xi_ld32(self + (8));
    xi_st32(self + (8), (uint32_t)(0u));
    return t1;
L_1006ba5b: ;
    if (xi_ld32(self + (8)) == 0u) goto L_1006ba94;
    ecx = xi_ld32(self + (8));
    edx = in_edx;
L_1006ba66: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(XI_CAST(unsigned char *, ecx), 1u, eax, edi, edx, 0u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(self + (8), (uint32_t)(t2));
    if (ecx == 0u)
    {
        edx = t3;
        edi = ecx;
    }
    else
    {
        eax = t2;
        edx = t3;
        edi = ecx;
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_edi = edi;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = (gcPMsgDbg_forward_indirect_call_helper_helper((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        operator_delete(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t7 = (*out_edx);
        edx = t7;
    }
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        goto L_1006ba66;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
L_1006ba94: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg1;
    return eax;
}
