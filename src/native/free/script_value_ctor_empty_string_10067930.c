/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067930 */
#define XI_TYPED
#include "script_value_ctor_empty_string_10067930.h"

/* not converted yet: script_value_set_string */
#ifdef XI_JUDGE32
#include "script_value_set_string_100679e0.h"
#define script_value_set_string(a0, a1, a2, a3, a4, a5, a7, a8) (script_value_set_string)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void script_value_set_string(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void script_value_ctor_empty_string(struct o_10067930_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = 0u;
    param_1->f_0 = 0;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    (script_value_set_string((uintptr_t)param_1, (uintptr_t)(&g_103d3c84), 0u, 0u, (*out_edx), 0u, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_ctor_empty_string(a0, a1, a2, a3, a4, a5) script_value_ctor_empty_string((struct o_10067930_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
