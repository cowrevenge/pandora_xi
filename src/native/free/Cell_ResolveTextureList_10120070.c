/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120070 */
#define XI_TYPED
#include "Cell_ResolveTextureList_10120070.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: SjisFontDrawInRectHSpace */
#ifdef XI_JUDGE32
#include "SjisFontDrawInRectHSpace_1011e6d0.h"
#ifdef XI_STACK
#define SjisFontDrawInRectHSpace(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(SjisFontDrawInRectHSpace)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define SjisFontDrawInRectHSpace(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(SjisFontDrawInRectHSpace)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t SjisFontDrawInRectHSpace(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SjisFontDrawInRectHSpace(sp, ...) (SjisFontDrawInRectHSpace)(__VA_ARGS__)
#endif
/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t Cell_ResolveTextureList(struct o_10120070_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10120070_v18 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_4 = (uintptr_t)self;
    l_8 = in_esi;
    l_c = in_edi;
    *out_edx = in_edx;
    t1 = self->f_14;
    t2 = (CTkObList_GetHeadPosition((uint32_t *)(&self->p_4), out_eax), (uint32_t)(*out_eax));
    t3 = (*out_edx);
    l_4 = t2;
    if (((int32_t)t1) <= 0)
    {
        eax = t2;
        loc_4 = t2;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101200a2;
    }
    edx = t3;
    edi = t1;
    loc_4 = t2;
    loc_8 = in_esi;
    loc_c = in_edi;
L_10120088:;
    l_10 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t4 = ((struct o_10120070_v18 *)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
    }
    else
    {
        eax = (uintptr_t)t4;
        edx = t5;
        *out_eax = (uintptr_t)((struct o_10120070_v18 *)eax);
        t6 = ((uint32_t)SjisFontDrawInRectHSpace(-16, (uintptr_t)((struct o_10120070_v18 *)eax), 0u, 0u, edi, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if (edi != 1u)
    {
        edi = edi - 1u;
        loc_4 = l_4;
        loc_8 = l_8;
        loc_c = l_c;
        goto L_10120088;
    }
    loc_4 = l_4;
    loc_8 = l_8;
    loc_c = l_c;
L_101200a2:;
    *out_esi = loc_8;
    *out_edi = loc_c;
    return eax;
}

#undef SjisFontDrawInRectHSpace
#undef CTkObList_GetNext
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_ResolveTextureList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) Cell_ResolveTextureList((struct o_10120070_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
