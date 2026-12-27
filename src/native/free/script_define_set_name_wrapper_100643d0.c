/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100643d0 */
#define XI_TYPED
#include "script_define_set_name_wrapper_100643d0.h"

/* not converted yet: script_define_set_name */
#ifdef XI_JUDGE32
#include "script_define_set_name_10064360.h"
#define script_define_set_name(a0, a1, a2, a3, a4) (script_define_set_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void script_define_set_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void script_define_set_name_wrapper(struct o_100643b0_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (script_define_set_name((uintptr_t)param_1, param_2, 0u, 0u, 0u), 0u);
    param_1->f_10 = 2;
    param_1->f_18 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_define_set_name_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) script_define_set_name_wrapper((struct o_100643b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
