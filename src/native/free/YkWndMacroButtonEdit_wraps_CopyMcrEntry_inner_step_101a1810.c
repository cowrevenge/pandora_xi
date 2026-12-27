/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1810 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step_101a1810.h"

uintptr_t YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step(struct o_101a1810_0 *self, uintptr_t in_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    if (self->f_172 == 0u)
    {
        goto L_101a181d;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_172;
L_101a181a:;
    return eax & 0xffffff00u;
L_101a181d:;
    eax = 0u;
    ecx = (uintptr_t)(&self->p_4);
L_101a1822:;
    if (((struct o_101a1810_v2 *)ecx)->f_0 != 0u)
    {
        goto L_101a181a;
    }
    if (((int32_t)(eax + 1u)) < 6)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_101a1810_v2 *)ecx) + (1)));
        goto L_101a1822;
    }
    eax = eax + 1u;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step(a0, a1) ((uint32_t)(uintptr_t)YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step((struct o_101a1810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
