/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3dc0 */
#define XI_TYPED
#include "YkMyroom_FreeFurniture_101d3dc0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: YkFurniture_dtor */
#ifdef XI_JUDGE32
#include "YkFurniture_dtor_101cd900.h"
#ifdef XI_STACK
#define YkFurniture_dtor(sp, a0, a1, a2, a3, a5, a6, a7, a8) (YkFurniture_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YkFurniture_dtor(sp, a0, a1, a2, a3, a5, a6, a7, a8) (YkFurniture_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YkFurniture_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_dtor(sp, ...) (YkFurniture_dtor)(__VA_ARGS__)
#endif
uintptr_t YkMyroom_FreeFurniture(struct o_101d3dc0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx;
    struct o_101d3cc0_v28 *edi;
    uintptr_t edx;
    struct o_101d3cc0_v28 **esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    self->f_7e6 = (uint16_t)0u;
    eax = in_eax;
    edx = in_edx;
    ebp = 2u;
    esi = (struct o_101d3cc0_v28 **)(&self->a_4c[0]);
L_101d3dd5:;
    ebx = 0x51u;
L_101d3dda:;
    if ((*esi) != 0)
    {
        edi = *esi;
        *out_edx = edx;
        t1 = (YkFurniture_dtor(-20, (uintptr_t)edi, eax, (uintptr_t)edi, (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)edi, &pnx_callee_edx);
        t5 = (*out_edx);
        *esi = 0;
        eax = t4;
        edx = t5;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + (1);
        goto L_101d3dda;
    }
    esi = esi + (1);
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        goto L_101d3dd5;
    }
    return eax;
}

#undef YkFurniture_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_FreeFurniture(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkMyroom_FreeFurniture((struct o_101d3dc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
