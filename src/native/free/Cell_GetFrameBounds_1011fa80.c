/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011fa80 */
#define XI_TYPED
#include "Cell_GetFrameBounds_1011fa80.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t Cell_GetFrameBounds(struct o_10118b20_frame *self, struct o_100ff920_3 *arg1, struct o_10023290_v51 *arg2, uint32_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4 = (uintptr_t)self;
    l_8 = in_esi;
    *out_edx = in_edx;
    t1 = (CTkObList_GetHeadPosition((uint32_t *)(&self->p_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    l_4 = t1;
    l_c = (uintptr_t)(&l_4);
    t3 = CTkObList_GetNext((uintptr_t)(&l_4), t2, out_edx);
    if (t3 != 0)
    {
        eax = t3;
        goto L_1011faa5;
    }
    eax = t3;
    return eax;
L_1011faa5:;
    l_c = in_edi;
    ecx = 0u;
    edx = eax + 0x68u;
L_1011faaf:;
    t4 = ((uint32_t *)edx)[-1];
    arg1->a_0[(int32_t)ecx].f_0 = t4;
    arg1->a_0[(int32_t)ecx].f_4 = *((uint32_t *)edx);
    if (((int32_t)(ecx + 1u)) < 4)
    {
        ecx = ecx + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (7));
        goto L_1011faaf;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (7));
    t5 = ((struct o_1011fa80_t3 *)eax)->f_c2;
    t6 = ((struct o_1011fa80_t3 *)eax)->f_c0;
    arg2->f_0 = (uint16_t)((uint16_t)((((uint32_t)edx & 0xffff0000u) | ((uint16_t)(t5 - t6))) - 1u));
    arg2->f_2 = (uint16_t)((uint16_t)(((((((uint32_t)edx & 0xffff0000u) | ((uint16_t)(t5 - t6))) - 1u) & 0xffff0000u) | ((uint16_t)(((struct o_1011fa80_t3 *)eax)->f_cc - ((struct o_1011fa80_t3 *)eax)->f_c8))) - 1u));
    return eax + 0x32u;
    return eax;
}

#undef CTkObList_GetNext
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_GetFrameBounds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) Cell_GetFrameBounds((struct o_10118b20_frame *)(uintptr_t)(a0), (struct o_100ff920_3 *)(uintptr_t)(a1), (struct o_10023290_v51 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
