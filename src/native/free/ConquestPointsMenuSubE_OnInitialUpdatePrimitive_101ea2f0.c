/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ea2f0 */
#define XI_TYPED
#include "ConquestPointsMenuSubE_OnInitialUpdatePrimitive_101ea2f0.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive */
#ifdef XI_JUDGE32
#include "ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive_101ea070.h"
#ifdef XI_STACK
#define ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(sp, a0, a1, a3, a4, a5) (ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(sp, a0, a1, a3, a4, a5) (ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(sp, ...) (ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive)(__VA_ARGS__)
#endif
uintptr_t ConquestPointsMenuSubE_OnInitialUpdatePrimitive(struct o_101ea2f0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_n18503 **t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    (ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(-8, (uintptr_t)self, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n18503 **)pnx_callee_eax));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t3;
        t5 = (*((struct o_n18503 **)eax))->f_24c;
        self->f_34 = t5;
        t6 = (*((struct o_n18503 **)eax))->f_258;
        self->f_38 = t6;
        t7 = (*((struct o_n18503 **)eax))->f_254;
        t8 = (uintptr_t)(*((struct o_n18503 **)eax));
        self->f_3c = t7;
        eax = t8;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

#undef ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubE_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ConquestPointsMenuSubE_OnInitialUpdatePrimitive((struct o_101ea2f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
