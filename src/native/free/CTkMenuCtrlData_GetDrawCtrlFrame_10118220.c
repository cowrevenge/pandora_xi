/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118220 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkMenuCtrlData_GetDrawCtrlFrame(struct o_101181d0_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t saved_ebp, uintptr_t saved_ebx, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t in_edx = 0u;
    uintptr_t v_eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    uint16_t *t3;
    uintptr_t t4;
    uint32_t t5;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = saved_esi;
    reg_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = reg_edx;
    v_eax = t1;
    edx = t2;
    l_4.f_0 = v_eax;
    loc_4 = v_eax;
    loc_8 = saved_esi;
L_10118230:;
    if (loc_4 == 0)
    {
        goto L_1011824d;
    }
    l_c.f_0 = (uintptr_t)(&l_4);
    reg_eax = (uintptr_t)(&l_4);
    t3 = ((uint16_t *)CTkObList_GetNext((uintptr_t)(&l_4), edx, &reg_edx));
    t4 = reg_edx;
    v_eax = (uintptr_t)t3;
    edx = t4;
    t5 = *((uint16_t *)v_eax);
    if (((uint16_t)t5) != 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_10118230;
    }
    *out_esi = l_8.f_0;
    return (uintptr_t)((uint16_t *)v_eax);
L_1011824d:;
    *out_esi = loc_8;
    return 0u;
}

#undef CTkObList_GetNext
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetDrawCtrlFrame(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
