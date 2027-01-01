/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118a20 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetCursolLocate_10118a20.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkMenuCtrlData_GetCursolLocate(struct o_101181d0_0 *self, struct o_100013c0_t3 *arg1, struct o_100013c0_t3 *arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10118a20_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        loc_4 = (uint32_t)t1;
        goto L_10118a73;
    }
    edx = t2;
    loc_4 = (uint32_t)t1;
L_10118a39:;
    l_10.f_0 = (uintptr_t)(&l_4);
    t3 = ((struct o_10118a20_t3 *)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t4 = (*out_edx);
    if (t3->f_0 != 1u)
    {
        edx = t4;
        goto L_10118a53;
    }
    eax = (uintptr_t)t3;
    edx = t4;
    if (((uint32_t)((int16_t)((struct o_10118a20_t3 *)eax)->f_3a)) == arg3)
    {
        goto L_10118a61;
    }
L_10118a53:;
    if (l_4.f_0 != 0)
    {
        goto L_10118a39;
    }
    eax = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return eax;
L_10118a61:;
    t5 = ((struct o_10118a20_t3 *)eax)->f_1c;
    arg1->f_0 = t5;
    t6 = ((struct o_10118a20_t3 *)eax)->f_20;
    arg2->f_0 = t6;
    eax = (uintptr_t)arg2;
    edx = t6;
L_10118a73:;
    *out_edx = edx;
    return eax;
}

#undef CTkObList_GetNext
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetCursolLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMenuCtrlData_GetCursolLocate((struct o_101181d0_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
