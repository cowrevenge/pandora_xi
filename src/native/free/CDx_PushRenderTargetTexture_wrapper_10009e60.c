/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009e60 */
#define XI_TYPED
#include "CDx_PushRenderTargetTexture_wrapper_10009e60.h"
#include "KO_MapLocation_fn_10009f20_10009f20.h"

uint32_t CDx_PushRenderTargetTexture_wrapper(struct o_10009e20_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1012b2d0_v11 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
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
    l_20.f_0 = arg1;
    *out_eax = arg1;
    {
        l_c.f_0 = 0u;
        l_8.f_0 = 1u;
        t1 = (XI_AT(-36) KO_MapLocation_fn_10009f20((struct o_10009f20_0 *)self, (struct o_10009f20_1 *)(&l_4), (struct o_10009f20_1 *)(&l_4), (struct o_n21799 **)arg1, arg2, arg3, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_PushRenderTargetTexture_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CDx_PushRenderTargetTexture_wrapper((struct o_10009e20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
