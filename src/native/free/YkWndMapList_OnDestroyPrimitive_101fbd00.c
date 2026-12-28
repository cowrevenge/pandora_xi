/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbd00 */
#define XI_TYPED
#include "YkWndMapList_OnDestroyPrimitive_101fbd00.h"

/* not converted yet: YkWndMapList_DisableEdit */
#ifdef XI_JUDGE32
#include "YkWndMapList_DisableEdit_101fbe40.h"
#ifdef XI_STACK
#define YkWndMapList_DisableEdit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (YkWndMapList_DisableEdit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define YkWndMapList_DisableEdit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (YkWndMapList_DisableEdit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void YkWndMapList_DisableEdit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMapList_DisableEdit(sp, ...) (YkWndMapList_DisableEdit)(__VA_ARGS__)
#endif
uintptr_t YkWndMapList_OnDestroyPrimitive(struct o_101fbd00_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->a_18[8].a_0[0].f_0 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->a_18[8].a_0[0].f_0;
        (YkWndMapList_DisableEdit(-8, 0x0u, (uintptr_t)self, 0u, eax, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
    }
    t2 = g_10663888;
    ((struct o_10123060_v1 *)t2)->f_94 = 0u;
    ((struct o_10123060_v1 *)t2)->f_7a = (uint16_t)0u;
    *out_edx = edx;
    return eax;
}

#undef YkWndMapList_DisableEdit

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_OnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMapList_OnDestroyPrimitive((struct o_101fbd00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
