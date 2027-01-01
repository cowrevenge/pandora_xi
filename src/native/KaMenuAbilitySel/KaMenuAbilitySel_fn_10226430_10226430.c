/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226430 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10226430_10226430.h"
#include "KaMenuAbilitySel_wraps_mojishadow_10220d90.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uint32_t KaMenuAbilitySel_fn_10226430(void *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n18598 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_n18598 l_18;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_1c.f_0 = 0x4fu;
    l_20.f_0 = 9u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-36, (uintptr_t)((void *)(*out_ecx)), 0x4fu, (*out_edx), 9u, 0x4fu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    l_24.f_0 = 0x50u;
    l_28.f_0 = 9u;
    l_18.a_0[0].f_0 = t1;
    ((struct o_100013c0_t3 *)&l_18.a_0[0].f_4)->f_0 = 0xau;
    ((struct o_100013c0_t3 *)&l_18.a_0[0].f_8)->f_0 = 0x14u;
    t4 = StringPageDestroyAll(-44, (uintptr_t)((void *)(*out_ecx)), 0x50u, (*out_edx), 9u, 0x50u, &pnx_callee_eax, out_ecx, out_edx);
    l_c.f_0 = t4;
    l_2c.f_0 = 2u;
    l_30.f_0 = arg2;
    l_34.f_0 = arg1;
    l_38.f_0 = (uintptr_t)(&l_18);
    l_8.f_0 = 0xau;
    l_4.f_0 = 0x28u;
    *out_eax = arg2;
    *out_edx = (uintptr_t)(&l_18);
    {
        l_28.f_0 = 9u;
        l_24.f_0 = 0x50u;
        t5 = (XI_AT(-60) KaMenuAbilitySel_wraps_mojishadow(0u, 2u, (struct o_10220d90_2 *)(&l_18), arg1, arg2, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_10220d90_2 *)reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi, (uint32_t)(*out_eax)));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

#undef StringPageDestroyAll
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10226430(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KaMenuAbilitySel_fn_10226430((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
