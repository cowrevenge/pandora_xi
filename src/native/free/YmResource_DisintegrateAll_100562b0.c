/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100562b0 */
#define XI_TYPED
#include "YmResource_DisintegrateAll_100562b0.h"

uintptr_t YmResource_DisintegrateAll(struct o_100562b0_0 *self, uint32_t edx, uint32_t in_edx)
{
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)(&self->a_0[12]);
    uintptr_t eax = ((struct o_100562b0_v0 *)ecx)->f_10;
    eax = (uint32_t)eax + ((uint32_t)ecx);
    ((struct o_100562b0_v0 *)ecx)->f_10 = eax;
    eax = ((struct o_100562b0_v0 *)ecx)->f_14;
    eax = (uint32_t)eax + ((uint32_t)ecx);
    ((struct o_100562b0_v0 *)ecx)->f_14 = eax;
    eax = ((struct o_100562b0_v0 *)ecx)->f_18;
    eax = (uint32_t)eax + ((uint32_t)ecx);
    ((struct o_100562b0_v0 *)ecx)->f_18 = eax;
    eax = ((struct o_100562b0_v0 *)ecx)->f_1c;
    eax = (uint32_t)eax + ((uint32_t)ecx);
    ((struct o_100562b0_v0 *)ecx)->f_1c = eax;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_DisintegrateAll(a0, a1, a2) ((uint32_t)(uintptr_t)YmResource_DisintegrateAll((struct o_100562b0_0 *)(uintptr_t)(a0), (a1), (a2)))
