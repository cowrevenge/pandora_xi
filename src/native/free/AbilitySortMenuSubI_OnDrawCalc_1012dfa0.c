/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012dfa0 */
#define XI_TYPED
#include "AbilitySortMenuSubI_OnDrawCalc_1012dfa0.h"
#include "CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu_1012e180.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "ntGameTimeGet_101039e0.h"

void AbilitySortMenuSubI_OnDrawCalc(struct o_1012dfa0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = (ntGameTimeGet(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (self->f_1c <= t1)
    {
        eax = t1;
        ecx = self->f_1c;
        edx = t2;
        goto L_1012dfc1;
    }
    eax = t1;
    ecx = self->f_1c;
    edx = t2;
    t3 = (ecx * 0x3cu) - (((uint32_t)eax) * 0x3cu);
    self->f_20 = t3;
    *out_edx = edx;
    return;
L_1012dfc1:;
    *out_edx = edx;
    t4 = gcConfGmLevelGet(1u, 0u, (uint32_t)eax, out_ecx, out_edx);
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1012dfdc;
    }
    eax = t4;
    edx = t5;
    self->f_20 = 0x1eu;
    *out_edx = edx;
    return;
L_1012dfdc:;
    self->f_24 = (uint8_t)1u;
    self->f_20 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu(eax, out_edx), 0u);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubI_OnDrawCalc(a0, a1, a2, a3, a4, a5) AbilitySortMenuSubI_OnDrawCalc((struct o_1012dfa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
