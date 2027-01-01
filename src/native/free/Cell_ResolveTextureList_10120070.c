/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120070 */
#define XI_TYPED
#include "Cell_ResolveTextureList_10120070.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "SjisFontDrawInRectHSpace_1011e6d0.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t Cell_ResolveTextureList(struct o_1011fb60_1 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10120070_v18 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = self->f_14;
    t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_4), out_eax), (uint32_t)(*out_eax));
    t3 = (*out_edx);
    l_4.f_0 = t2;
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
    l_10.f_0 = (uintptr_t)(&l_4);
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
        t6 = (XI_AT(-16) SjisFontDrawInRectHSpace((struct o_1011e6d0_0 *)((struct o_10120070_v18 *)eax), 0u, 0u, edi, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if (edi != 1u)
    {
        edi = (uint32_t)edi - 1u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_10120088;
    }
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_101200a2:;
    *out_esi = loc_8;
    *out_edi = loc_c;
    return eax;
}

#undef CTkObList_GetNext
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_ResolveTextureList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) Cell_ResolveTextureList((struct o_1011fb60_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
