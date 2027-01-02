/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ba40 */
#define XI_TYPED
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkObList_GetHeadPosition_10126500.h"

uintptr_t menu_fep_fn_1011ba40(struct o_1011ba40_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (self->a_0[0].f_8_4 == 0)
    {
        eax = self->a_0[0].f_8_4;
        edx = in_edx;
        loc_4 = (uintptr_t)self;
        goto L_1011ba7f;
    }
    eax = self->a_0[0].f_8_4;
    if (((struct o_10064230_v99 *)eax)->f_10 == 0xeu)
    {
        edx = in_edx;
        loc_4 = (uintptr_t)self;
        goto L_1011ba7f;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
        goto L_1011ba7f;
    }
    edx = t2;
    loc_4 = t1;
L_1011ba63:;
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (CTkMenuMng_GetDrawNext(reg_ecx, (uintptr_t)(&l_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    if (t3 == self->a_0[0].f_8_4)
    {
        eax = t3;
        edx = t4;
        goto L_1011ba84;
    }
    edx = t4;
    if (l_4.f_0 != 0)
    {
        goto L_1011ba63;
    }
    eax = l_4.f_0;
L_1011ba7f:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1011ba84:;
    *out_esi = l_8.f_0;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fep_fn_1011ba40(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
