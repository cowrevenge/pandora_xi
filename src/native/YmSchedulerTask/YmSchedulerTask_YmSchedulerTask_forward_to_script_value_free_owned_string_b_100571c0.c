/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100571c0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b_100571c0.h"
#include "script_value_free_owned_string_100683d0.h"

void YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b(uintptr_t self, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t ecx;
    if (((*((uint8_t *)&g_1047bc0c.p_ac)) & 8u) != 0u)
    {
        goto L_100571de;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)&g_1047bc0c.p_ac));
    *((uint8_t *)&g_1047bc0c.p_ac) = (uint8_t)((uint8_t)(ecx | 8u));
    (XI_AT(0) script_value_free_owned_string((uintptr_t)(&g_1047bf04), (in_eax & 0xffffff00u) | 8u, &pnx_callee_edx));
    return;
L_100571de:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b(a0, a1, a2, a3) (XI_SP(a3) YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b((uintptr_t)(uintptr_t)(a0), (a1), (a2)))
