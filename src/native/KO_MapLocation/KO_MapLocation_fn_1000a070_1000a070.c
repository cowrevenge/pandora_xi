/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a070 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a070_1000a070.h"

/* not converted yet: Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step_1000a0a0.h"
#ifdef XI_STACK
#define Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step(sp, ...) (Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step)(__VA_ARGS__)
#endif
uint32_t KO_MapLocation_fn_1000a070(struct o_1000a070_0 *self, struct o_1000fe50_1 **arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10239720_v3272 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10239720_v3272 l_4;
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
    t1 = ((uint32_t)Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step(-28, (uintptr_t)self, (uintptr_t)(&l_4), (uintptr_t)(&l_4), (uintptr_t)arg1, arg2, arg3, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &pnx_callee_esi));
    return t1;
}

#undef Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a070(a0, a1, a2, a3, a4, a5) (XI_SP(a4) KO_MapLocation_fn_1000a070((struct o_1000a070_0 *)(uintptr_t)(a0), (struct o_1000fe50_1 **)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
