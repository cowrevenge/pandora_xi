/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057170 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_a_10057170.h"
#include "script_value_free_owned_string_100683d0.h"

void YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_a(uintptr_t self, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t ecx;
    if (((*((uint8_t *)&g_1047bc0c.p_ac)) & 4u) != 0u)
    {
        goto L_1005718e;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)&g_1047bc0c.p_ac));
    *((uint8_t *)&g_1047bc0c.p_ac) = (uint8_t)((uint8_t)(ecx | 4u));
    (XI_AT(0) script_value_free_owned_string((uintptr_t)(((struct o_1047bcbc *)&g_1047bc0c.a_b0[0])), (in_eax & 0xffffff00u) | 4u, &pnx_callee_edx));
    return;
L_1005718e:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_a(a0, a1, a2, a3) (XI_SP(a3) YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_a((uintptr_t)(uintptr_t)(a0), (a1), (a2)))
