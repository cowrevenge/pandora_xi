/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_file_close_and_free_thunk_10064760.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"

void script_do_script_file_close_and_free_thunk(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t1 = (script_file_close_and_free(esi, eax, esi, edx), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        t4 = operator_delete(esi, machine_eax);
        t5 = machine_edx;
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
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t7 = machine_edx;
    t8 = (uint32_t)(uintptr_t)((gcPMsgDebug_inner_step_a_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10cu), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10cu), t7, t7, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    *out_edi = in_edi;
    *out_edx = t9;
    gcPMsgDbg_forward_indirect_call_helper_helper(t8, (uint32_t)(uintptr_t)(self + 0x100u), t9); return;
}
