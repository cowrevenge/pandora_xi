/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006baa0 */
#define XI_TYPED
#include "gcPMsgDbg_ScanMessageCB_inner_step_step_script_error_undefined_label_shared_step_1006baa0.h"
#include "Allocator_Generic_10311bfb.h"
#include "script_error_undefined_label_shared_step_1006ba20.h"

void gcPMsgDbg_ScanMessageCB_inner_step_step_script_error_undefined_label_shared_step(struct o_1006baa0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1006baa0_v8 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_1006baa0_v8 *t4;
    uint32_t t5;
    uint32_t t6;
    if (self->f_0 == 0)
    {
        goto L_1006badd;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)self;
L_1006baa8:;
    if (((struct o_1006baa0_v1 *)esi)->f_8 == 0)
    {
        eax = (uintptr_t)((struct o_1006baa0_v1 *)esi)->f_8;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t1 = ((struct o_1006baa0_v8 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            ecx = t2;
            edx = t3;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t3;
            *out_eax = (uintptr_t)((struct o_1006baa0_v8 *)eax);
            *out_edx = (uint32_t)edx;
            t4 = ((struct o_1006baa0_v8 *)script_error_undefined_label_shared_step((struct o_1006ba20_0 *)((struct o_1006baa0_v8 *)eax)));
            t5 = (uint32_t)(*out_ecx);
            t6 = (uint32_t)(*out_edx);
            eax = (uintptr_t)t4;
            ecx = t5;
            edx = t6;
        }
        ((struct o_1006baa0_v1 *)esi)->f_8 = (struct o_1006baa0_0 *)((struct o_1006baa0_v20 *)eax);
    }
    if (((struct o_1006baa0_v1 *)esi)->f_8->f_0 != 0)
    {
        esi = (uintptr_t)((struct o_1006baa0_v1 *)esi)->f_8;
        goto L_1006baa8;
    }
    esi = (uintptr_t)((struct o_1006baa0_v1 *)esi)->f_8;
    ((struct o_1006baa0_0 *)esi)->f_0 = arg1;
    return;
L_1006badd:;
    self->f_0 = arg1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_ScanMessageCB_inner_step_step_script_error_undefined_label_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) gcPMsgDbg_ScanMessageCB_inner_step_step_script_error_undefined_label_shared_step((struct o_1006baa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
