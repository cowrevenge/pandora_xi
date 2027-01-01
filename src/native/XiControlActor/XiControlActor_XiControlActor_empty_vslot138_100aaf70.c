/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aaf70 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot138_100aaf70.h"
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

uintptr_t XiControlActor_XiControlActor_empty_vslot138(uint32_t param_1, struct o_100aaf70_v8 **param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebp;
    struct o_100aaf70_v8 **edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    edx = in_edx;
    ebp = 4u;
    esi = param_1 + 0x3f0u;
    edi = param_2;
L_100aaf85:;
    if (param_2 != 0)
    {
        eax = (uintptr_t)(*edi);
    }
    else
    {
        eax = 0u;
    }
    reg_eax = (uintptr_t)((struct o_100aaf70_v8 *)eax);
    *out_edx = edx;
    t1 = XiControlActor_XiControlActor_empty_vslot137_shared_step((struct o_100aafb0_0 *)((struct o_100aaf70_v10 *)esi), (struct o_100aafb0_1 *)((struct o_100aaf70_v8 *)eax));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = (uintptr_t)((((struct o_100aaf70_v10 *)esi) + (1)));
        edi = edi + (1);
        goto L_100aaf85;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot138(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiControlActor_XiControlActor_empty_vslot138((a0), (struct o_100aaf70_v8 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
