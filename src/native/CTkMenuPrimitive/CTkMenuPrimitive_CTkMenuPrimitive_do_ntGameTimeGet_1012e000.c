/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e000 */
#define XI_TYPED
#include "CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet_1012e000.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "ntGameTimeGet_101039e0.h"

uintptr_t CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet(struct o_1012e000_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if ((uint32_t)self->a_0[7].f_0 <= t1)
    {
        eax = t1;
        ecx = self->a_0[7].f_0;
        edx = t2;
        goto L_1012e013;
    }
    eax = t1;
    return ((uint32_t)eax) & 0xffffff00u;
L_1012e013:;
    t3 = gcConfGmLevelGet(1u, 0u, eax, out_ecx, out_edx);
    return ((uint32_t)t3 & 0xffffff00u) | (((uint8_t)t3) == 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet((struct o_1012e000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
