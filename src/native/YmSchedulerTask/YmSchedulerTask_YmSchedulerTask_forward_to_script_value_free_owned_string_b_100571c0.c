/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100571c0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b_100571c0.h"
#include "script_value_free_owned_string_100683d0.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b(uintptr_t self, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    uint32_t ecx;
    if ((g_1047bcb8 & 8u) != 0u)
    {
        goto L_100571de;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | g_1047bcb8;
    g_1047bcb8 = (uint8_t)((uint8_t)(ecx | 8u));
    {
        reg_edx = in_edx;
        return (XI_AT(0) script_value_free_owned_string((uintptr_t)(&g_1047bf04), (in_eax & 0xffffff00u) | 8u, &reg_edx));
    }
L_100571de:;
    return (in_eax & 0xffffff00u) | 8u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b((uintptr_t)(uintptr_t)(a0), (a1), (a2))))
