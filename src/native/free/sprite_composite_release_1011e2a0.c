/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e2a0 */
#define XI_TYPED
#include "sprite_composite_release_1011e2a0.h"

/* not converted yet: Cell_ResolveTextureList */
#ifdef XI_JUDGE32
#include "Cell_ResolveTextureList_10120070.h"
#ifdef XI_STACK
#define Cell_ResolveTextureList(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (Cell_ResolveTextureList)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define Cell_ResolveTextureList(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (Cell_ResolveTextureList)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void Cell_ResolveTextureList(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Cell_ResolveTextureList(sp, ...) (Cell_ResolveTextureList)(__VA_ARGS__)
#endif
void sprite_composite_release(struct o_1011e2a0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_1011e2a0_v6 *ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_3c == 0u)
    {
        eax = in_eax;
        goto L_1011e2c6;
    }
    edx = in_edx;
    esi = 0u;
L_1011e2ac:;
    if (self->f_20[(int32_t)esi] == 0)
    {
        eax = (uintptr_t)self->f_20;
    }
    else
    {
        eax = (uintptr_t)self->f_20;
        ecx = self->f_20[(int32_t)esi];
        *out_eax = eax;
        *out_edx = edx;
        t1 = (Cell_ResolveTextureList(-4, (uintptr_t)ecx, 0u, edx, esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (((int32_t)(esi + 1u)) < ((int32_t)self->f_3c))
    {
        esi = esi + 1u;
        goto L_1011e2ac;
    }
L_1011e2c6:;
    return;
}

#undef Cell_ResolveTextureList

/* the judge's shim includes this file and calls it with 32-bit words */
#define sprite_composite_release(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sprite_composite_release((struct o_1011e2a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
