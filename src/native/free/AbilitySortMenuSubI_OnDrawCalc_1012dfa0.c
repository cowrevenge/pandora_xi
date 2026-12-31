/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012dfa0 */
#define XI_TYPED
#include "AbilitySortMenuSubI_OnDrawCalc_1012dfa0.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "ntGameTimeGet_101039e0.h"

/* not converted yet: CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu */
#ifdef XI_JUDGE32
#include "CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu_1012e180.h"
#ifdef XI_STACK
#define CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu(sp, a0, a2) (CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu(sp, a0, a2) (CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu(uintptr_t, uintptr_t *);
#define CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu(sp, ...) (CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu)(__VA_ARGS__)
#endif
uintptr_t AbilitySortMenuSubI_OnDrawCalc(struct o_1012dfa0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) ntGameTimeGet(out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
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
    self->f_20 = (uint32_t)t3;
    *out_edx = edx;
    return t3;
L_1012dfc1:;
    *out_edx = edx;
    t4 = gcConfGmLevelGet(1u, 0u, eax, out_ecx, out_edx);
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
    return eax;
L_1012dfdc:;
    self->f_24 = (uint8_t)1u;
    self->f_20 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu(-8, eax, out_edx), 0u);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return t6;
}

#undef CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubI_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) AbilitySortMenuSubI_OnDrawCalc((struct o_1012dfa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
