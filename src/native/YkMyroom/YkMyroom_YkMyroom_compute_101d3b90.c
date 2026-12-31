/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3b90 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_compute_101d3b90.h"

/* not converted yet: YkFurniture_Close */
#ifdef XI_JUDGE32
#include "YkFurniture_Close_101ce0f0.h"
#ifdef XI_STACK
#define YkFurniture_Close(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YkFurniture_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YkFurniture_Close(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YkFurniture_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YkFurniture_Close(uintptr_t, uintptr_t, uintptr_t *);
#define YkFurniture_Close(sp, ...) (YkFurniture_Close)(__VA_ARGS__)
#endif
uintptr_t YkMyroom_YkMyroom_compute(struct o_101cec50_v15 *arg1, uint32_t flag, uint32_t eax, uint32_t eax_before, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax_with_al = (eax_before & 0xFFFFFF00u) | (flag & 0xFFu);
    if ((flag & 0xFFu) == 0u)
    {
        *out_edx = (*out_edx);
        return eax_before & 0xFFFFFF00u;
    }
    *out_eax = eax_with_al;
    uintptr_t result = YkFurniture_Close(-4, (uintptr_t)arg1, (*out_edx), out_edx);
    return result;
    return 0u;
}

#undef YkFurniture_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_compute(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YkMyroom_YkMyroom_compute((struct o_101cec50_v15 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
