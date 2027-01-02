/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b010 */
#define XI_TYPED
#include "OnKeyDown_wraps_GetBitIndexForId_1022b010.h"
#include "MenuPanels_GetBitIndexForId_1022afb0.h"
#include "OnKeyDown_wraps_GetBitIndexForId_shared_step_10097eb0.h"

uintptr_t OnKeyDown_wraps_GetBitIndexForId(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10004ed0_0 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = self;
    uintptr_t t1;
    uint32_t t2;
    l_4.f_0 = self;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    l_c.f_0 = (uintptr_t)(&l_4);
    l_10.f_0 = arg1;
    (XI_AT(-20) MenuPanels_GetBitIndexForId(0u, (void *)(&l_4), arg1, &l_4, (struct o_100013c0_t3 *)(&arg_at_4), arg1, in_of, in_pf, in_sf, in_zf, &reg_ecx, out_edx));
    t1 = (*out_edx);
    l_14.f_0 = arg1;
    l_18.f_0 = self;
    {
        pnx_callee_eax = reg_eax;
        t2 = (OnKeyDown_wraps_GetBitIndexForId_shared_step(self, arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return (uint8_t)t2;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_wraps_GetBitIndexForId(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) OnKeyDown_wraps_GetBitIndexForId((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
