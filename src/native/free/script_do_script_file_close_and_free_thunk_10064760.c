/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064760 */
#define XI_TYPED
#include "script_do_script_file_close_and_free_thunk_10064760.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"

uintptr_t script_do_script_file_close_and_free_thunk(struct o_10064760_0 *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
    ebx = 0x40u;
    edi = (uintptr_t)(&self->p_230);
L_10064771:;
    if ((*((uint32_t *)edi)) != 0u)
    {
        esi = *((uint32_t *)edi);
        *out_edi = (uintptr_t)((uint32_t *)edi);
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-4) script_file_close_and_free((struct o_10005a40_v6615 *)esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        t4 = (uint32_t)(XI_AT(-24) operator_delete(esi, out_eax, out_ecx));
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_10064771;
    }
    *out_eax = eax;
    *out_edx = edx;
    t6 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t7 = (uint32_t)(*out_edx);
    t8 = ((XI_AT(-20) gcPMsgDebug_inner_step_a_shared_step((struct o_100641b0_0 *)(&self->a_10c[0]), t7, out_eax, out_ecx, out_edx)), (*out_eax));
    t9 = (uint32_t)(*out_edx);
    *out_edi = in_edi;
    *out_edx = t9;
    (XI_AT(-16) gcPMsgDbg_forward_indirect_call_helper_helper(out_eax, out_ecx, out_edx));
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_file_close_and_free_thunk(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) script_do_script_file_close_and_free_thunk((struct o_10064760_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
