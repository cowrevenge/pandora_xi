/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141a20 */
#define XI_TYPED
#include "AbilitySortMenuSubH_OnDrawCalc_10141a20.h"
#include "ntGameTimeGet_101039e0.h"

/* not converted yet: TargetMenu_DestroyDrawMenu */
#ifdef XI_JUDGE32
#include "TargetMenu_DestroyDrawMenu_10141ad0.h"
#ifdef XI_STACK
#define TargetMenu_DestroyDrawMenu(sp, a0, a2) (TargetMenu_DestroyDrawMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define TargetMenu_DestroyDrawMenu(sp, a0, a2) (TargetMenu_DestroyDrawMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void TargetMenu_DestroyDrawMenu(uintptr_t, uintptr_t *);
#define TargetMenu_DestroyDrawMenu(sp, ...) (TargetMenu_DestroyDrawMenu)(__VA_ARGS__)
#endif
uint32_t AbilitySortMenuSubH_OnDrawCalc(struct o_10141a20_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) ntGameTimeGet(out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (self->f_1c <= t1)
    {
        eax = t1;
        edx = t2;
        goto L_10141a41;
    }
    eax = t1;
    ecx = self->f_1c;
    edx = t2;
    t3 = (ecx * 0x3cu) - (((uint32_t)eax) * 0x3cu);
    self->f_20 = t3;
    *out_edx = edx;
    return t3;
L_10141a41:;
    self->f_24 = 2u;
    self->f_20 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (TargetMenu_DestroyDrawMenu(-8, eax, out_edx), 0u);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
}

#undef TargetMenu_DestroyDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubH_OnDrawCalc(a0, a1, a2, a3, a4) (XI_SP(a2) AbilitySortMenuSubH_OnDrawCalc((struct o_10141a20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
