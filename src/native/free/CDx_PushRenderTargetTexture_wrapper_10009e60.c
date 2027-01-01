/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009e60 */
#define XI_TYPED
#include "CDx_PushRenderTargetTexture_wrapper_10009e60.h"

/* not converted yet: KO_MapLocation_fn_10009f20 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_10009f20_10009f20.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_10009f20(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_10009f20)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define KO_MapLocation_fn_10009f20(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_10009f20)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_10009f20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KO_MapLocation_fn_10009f20(sp, ...) (KO_MapLocation_fn_10009f20)(__VA_ARGS__)
#endif
uintptr_t CDx_PushRenderTargetTexture_wrapper(struct o_10009e20_0 *self, struct o_100035b0_v27 **arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10239720_v3272 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10239720_v3272 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    l_4.f_0_4 = (uintptr_t)self;
    l_8.f_0 = 1u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = (uint32_t)arg3;
    l_1c.f_0 = (uint32_t)arg2;
    l_20.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    {
        l_c.f_0 = 0u;
        l_8.f_0 = 1u;
        t1 = KO_MapLocation_fn_10009f20(-36, (uintptr_t)self, (uintptr_t)(&l_4), (uintptr_t)(&l_4), (uintptr_t)arg1, arg2, arg3, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, arg2, arg3, (uintptr_t)(&l_4), (uintptr_t)(&l_4));
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
}

#undef KO_MapLocation_fn_10009f20
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_PushRenderTargetTexture_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CDx_PushRenderTargetTexture_wrapper((struct o_10009e20_0 *)(uintptr_t)(a0), (struct o_100035b0_v27 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
