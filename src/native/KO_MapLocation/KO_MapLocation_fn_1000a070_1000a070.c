/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a070 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a070_1000a070.h"
#include "Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step_1000a0a0.h"

uint32_t KO_MapLocation_fn_1000a070(struct o_10009ee0_0 *self, struct o_10005720_v4 **arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1012b2d0_v11 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_1012b2d0_v11 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    l_4.f_0_4 = (uintptr_t)self;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    l_8.f_0 = (uintptr_t)(&l_4);
    l_c.f_0 = (uintptr_t)(&l_4);
    l_10.f_0 = arg3;
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    t1 = (XI_AT(-28) Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step((struct o_1000a0a0_0 *)self, (struct o_10009f20_1 *)(&l_4), (struct o_10009f20_1 *)(&l_4), arg1, arg2, arg3, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &pnx_callee_esi));
    return t1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a070(a0, a1, a2, a3, a4, a5) (XI_SP(a4) KO_MapLocation_fn_1000a070((struct o_10009ee0_0 *)(uintptr_t)(a0), (struct o_10005720_v4 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
