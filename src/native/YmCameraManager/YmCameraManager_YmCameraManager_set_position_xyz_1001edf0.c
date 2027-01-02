/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001edf0 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_set_position_xyz_1001edf0.h"
#include "Vec3_Set_10026e50.h"
#include "YmCameraManager_YmCameraManager_rotate_view_x_1001ed40.h"

void YmCameraManager_YmCameraManager_set_position_xyz(struct x_YmCameraManager *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10014390_v539 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10014390_v539 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    l_10.f_0 = in_esi;
    l_14.f_0 = arg3;
    l_18.f_0 = arg2;
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = arg1;
    t1 = Vec3_Set((struct o_10026e50_0 *)(&l_c), arg1, arg2, arg3);
    t2 = (*out_edx);
    l_14.f_0 = (uintptr_t)(&l_c);
    ((XI_AT(-24) YmCameraManager_YmCameraManager_rotate_view_x((struct o_1001ed40_0 *)self, (struct o_1001ed40_1 *)(&l_c), reg_edi, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_set_position_xyz(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YmCameraManager_YmCameraManager_set_position_xyz((struct x_YmCameraManager *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
