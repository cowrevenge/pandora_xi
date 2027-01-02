/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c490 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwLicenceMenu_OnDrawPrimitive_1023c490.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t CIwLicenceMenu_OnDrawPrimitive(struct o_1023c490_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101245d0_1 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_101245d0_1 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_101245d0_1 *t4;
    struct o_10004f10_18 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    (XI_AT(-16) CIwConfirm_wraps_GetWindowLocate((struct o_1011a730_0 *)(*(struct o_1022f8a0_12 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (struct o_10117020_2 *)(&l_8), (uintptr_t)(&l_8), (*out_edx), out_edx));
    t1 = 0u;
    t2 = (*out_edx);
    l_c.f_0 = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)(&l_8);
    CIwConfirm_OnDrawPrimitive_shared_step((struct o_10117020_2 *)(&l_8));
    t3 = 0u;
    t4 = ((struct o_101245d0_1 *)(*out_ecx));
    l_c.f_0 = (uintptr_t)(&l_8);
    l_10.f_0 = 0xa0u;
    l_14.f_0 = 8u;
    *out_ecx = (uintptr_t)t4;
    *out_edx = (uintptr_t)(&l_8);
    t5 = ((struct o_10004f10_18 *)StringPageDestroyAll((void *)((struct o_101245d0_1 *)(*out_ecx)), 0xa0u, (*out_edx), 8u, 0xa0u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_10.f_0 = (uintptr_t)t5;
    *out_edx = t7;
    t8 = (XI_AT(-20) CIwLicenceMenu_OnDrawPrimitive_shared_step(t5, (struct o_1023c000_1 *)(&l_8), reg_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwLicenceMenu_OnDrawPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwLicenceMenu_OnDrawPrimitive((struct o_1023c490_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
