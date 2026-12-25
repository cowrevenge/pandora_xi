/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_file_close_and_free_thunk_10064760.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"

void script_do_script_file_close_and_free_thunk(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
    ebx = 0x40u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x230u);
L_10064771: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (script_file_close_and_free(esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = edi + 4u;
        goto L_10064771;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t7 = (*out_edx);
    t8 = (uint32_t)(uintptr_t)((gcPMsgDebug_inner_step_a_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10cu), t7, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_edi = in_edi;
    *out_edx = t9;
    gcPMsgDbg_forward_indirect_call_helper_helper(pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
}
