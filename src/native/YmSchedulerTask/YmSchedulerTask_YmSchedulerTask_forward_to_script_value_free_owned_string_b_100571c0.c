/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100571c0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b_100571c0.h"

/* not converted yet: script_value_free_owned_string */
#ifdef XI_JUDGE32
#include "script_value_free_owned_string_100683d0.h"
#ifdef XI_STACK
#define script_value_free_owned_string(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(script_value_free_owned_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define script_value_free_owned_string(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(script_value_free_owned_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t script_value_free_owned_string(uintptr_t, uintptr_t, uintptr_t *);
#define script_value_free_owned_string(sp, ...) (script_value_free_owned_string)(__VA_ARGS__)
#endif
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
        return script_value_free_owned_string(0, (uintptr_t)(&g_1047bf04), (in_eax & 0xffffff00u) | 8u, &reg_edx);
    }
L_100571de:;
    return (in_eax & 0xffffff00u) | 8u;
}

#undef script_value_free_owned_string

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_b((uintptr_t)(uintptr_t)(a0), (a1), (a2))))
