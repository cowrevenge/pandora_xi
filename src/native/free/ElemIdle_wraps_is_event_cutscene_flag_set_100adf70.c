/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100adf70 */
#define XI_TYPED
#include "ElemIdle_wraps_is_event_cutscene_flag_set_100adf70.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

uint32_t ElemIdle_wraps_is_event_cutscene_flag_set(uint32_t param_1, uintptr_t *out_ecx, uintptr_t in_eax)
{
    uintptr_t reg_edx = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t eax;
    uint32_t t1;
    t1 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)self, 0u, in_eax, reg_edx, out_ecx, &reg_edx);
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100adf81;
    }
    return eax & 0xffffff00u;
L_100adf81:;
    return (param_1 >> 0x11u) & 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_wraps_is_event_cutscene_flag_set(a0, a1, a2, a3) ElemIdle_wraps_is_event_cutscene_flag_set((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
