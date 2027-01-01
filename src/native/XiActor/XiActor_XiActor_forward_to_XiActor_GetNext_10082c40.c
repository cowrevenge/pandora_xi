/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082c40 */
#define XI_TYPED
#include "XiActor_XiActor_forward_to_XiActor_GetNext_10082c40.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"

uintptr_t XiActor_XiActor_forward_to_XiActor_GetNext(void *self, uint32_t eax, uint32_t ecx, uint32_t entry_esi, uint32_t esi, uint32_t tail_self, uintptr_t *out_eax, uintptr_t *out_esi, uintptr_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t v_eax;
    uintptr_t v_ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_edx = in_edx;
        t1 = (XiActor_GetNext((struct o_10085270_0 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
    }
    t2 = reg_ecx;
    t3 = reg_edx;
    v_eax = t1;
    v_ecx = t2;
    edx = t3;
    if (v_eax == 0)
    {
        goto L_10082c54;
    }
    *out_esi = entry_esi;
    reg_edx = edx;
    {
        pnx_callee_eax = v_eax;
        reg_edx = edx;
        return (XiActor_GetNext((struct o_10085270_0 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
    }
L_10082c54:;
    *out_esi = entry_esi;
    reg_edx = edx;
    {
        pnx_callee_eax = v_eax;
        reg_edx = edx;
        pnx_callee_esi = (uint32_t)(*out_esi);
        return (XiActor_GetHead(&pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_forward_to_XiActor_GetNext(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)XiActor_XiActor_forward_to_XiActor_GetNext((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
