/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3740 */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_shared_step_100a3740.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "CTkChat_OnDrawPrimitive_shared_step_inner_step_100a3680.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uintptr_t CTkChat_OnDrawPrimitive_shared_step(void *self, uintptr_t arg1, struct o_10004ed0_0 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t1 = (CTkChat_OnDrawPrimitive_call_helper_helper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t3;
    t4 = (XI_AT(-24) XiAtelMess_format_braced_shared_step(t1, arg1, arg2));
    t5 = (*out_edx);
    if (arg2 == 0)
    {
        ecx = t4;
        goto L_100a377a;
    }
    ecx = t4;
    edx = t5;
    esi = t1;
    *out_ecx = ecx;
    t6 = CTkChat_OnDrawPrimitive_shared_step_inner_step((*out_eax));
    t7 = (*out_ecx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t7;
        goto L_100a377c;
    }
    eax = t7;
    if (esi == 0)
    {
        goto L_100a377c;
    }
    arg2->f_0 = 0x80404040u;
    return eax;
L_100a377a:;
    eax = ecx;
L_100a377c:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawPrimitive_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkChat_OnDrawPrimitive_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
