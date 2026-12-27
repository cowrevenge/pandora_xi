/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3740 */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_shared_step_100a3740.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "CTkChat_OnDrawPrimitive_shared_step_inner_step_100a3680.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uint32_t CTkChat_OnDrawPrimitive_shared_step(void *self, uint32_t arg1, uint32_t *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = (CTkChat_OnDrawPrimitive_call_helper_helper(out_eax, out_ecx, out_edx), (*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_eax = arg1;
    *out_edx = t3;
    t4 = ((XI_AT(-16) XiAtelMess_format_braced_shared_step(t1, arg1, arg2)), 0u);
    t5 = (uint32_t)(*out_edx);
    if (arg2 == 0)
    {
        ecx = t4;
        goto L_100a377a;
    }
    ecx = t4;
    edx = t5;
    esi = t1;
    *out_ecx = ecx;
    t6 = CTkChat_OnDrawPrimitive_shared_step_inner_step(0u);
    t7 = (uint32_t)(*out_ecx);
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
    *arg2 = 0x80404040u;
    return eax;
L_100a377a:;
    eax = ecx;
L_100a377c:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawPrimitive_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkChat_OnDrawPrimitive_shared_step((void *)(uintptr_t)(a0), (a1), (uint32_t *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
