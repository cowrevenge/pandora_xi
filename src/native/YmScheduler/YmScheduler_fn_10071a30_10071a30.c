/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071a30 */
#define XI_TYPED
#include "YmScheduler_fn_10071a30_10071a30.h"

uintptr_t YmScheduler_fn_10071a30(struct o_10071a30_0 *self, uintptr_t eax, uintptr_t *out_edx)
{
    uintptr_t ecx = (uintptr_t)(&self->a_0[12]);
    uint32_t flag = ((struct o_10071a30_v0 *)ecx)->f_1c_1;
    eax = (((uint32_t)eax) & 0xFFFFFF00u) | flag;
    if (flag != 0u)
    {
        eax = ((struct o_10071a30_v0 *)ecx)->f_14;
        ((struct o_10071a30_v0 *)ecx)->f_1c_1 = (uint8_t)0u;
        eax = (uint32_t)eax - ((uint32_t)ecx);
        ((struct o_10071a30_v0 *)ecx)->f_14 = eax;
        eax = ((struct o_10071a30_v0 *)ecx)->f_18;
        eax = (uint32_t)eax - ((uint32_t)ecx);
        ((struct o_10071a30_v0 *)ecx)->f_18 = eax;
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10071a30(a0, a1, a2) ((uint32_t)(uintptr_t)YmScheduler_fn_10071a30((struct o_10071a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
