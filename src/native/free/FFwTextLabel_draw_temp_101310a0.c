/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101310a0 */
#define XI_TYPED
#include "FFwTextLabel_draw_temp_101310a0.h"
#include "FFwTextLabelSubA_draw_string_with_shadow_10131000.h"
#include "FFwTextLabel_ctor_10130fd0.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"

void FFwTextLabel_draw_temp(void *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10002780_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10002780_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t t1;
    uintptr_t t2;
    l_4.f_0 = (uintptr_t)self;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (FFwTextLabel_ctor((struct o_10002760_0 *)(&l_4), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    l_8.f_0 = arg4;
    l_c.f_0 = arg3;
    l_10.f_0 = arg2;
    l_14.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = arg2;
    {
        l_8.f_0 = arg4;
        (XI_AT(-24) FFwTextLabelSubA_draw_string_with_shadow(0u, arg1, arg2, arg3));
        t1 = 0u;
    }
    t2 = (*out_edx);
    FFwTextLabel_set_base_vtable(&l_4);
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwTextLabel_draw_temp(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FFwTextLabel_draw_temp((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
