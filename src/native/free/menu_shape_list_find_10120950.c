/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120950 */
#define XI_TYPED
#include "menu_shape_list_find_10120950.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "sprite_composite_release_1011e2a0.h"

uintptr_t menu_shape_list_find(struct o_101203f0_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10120950_v16 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = self->f_10;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_4.f_0 = t2;
    if (((int32_t)t1) <= 0)
    {
        eax = t2;
        loc_4 = (uint32_t)t2;
        goto L_1012097b;
    }
    edx = t3;
    edi = t1;
    loc_4 = (uint32_t)t2;
L_10120965:;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t4 = ((struct o_10120950_v16 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-16) sprite_composite_release((struct o_1011e2a0_0 *)t4, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    if (edi != 1u)
    {
        edx = t7;
        edi = (uint32_t)edi - 1u;
        goto L_10120965;
    }
    eax = t6;
L_1012097b:;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_list_find(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_shape_list_find((struct o_101203f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
