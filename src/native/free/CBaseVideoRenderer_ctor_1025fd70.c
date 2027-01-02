/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fd70 */
#define XI_TYPED
#include "CBaseVideoRenderer_ctor_1025fd70.h"
#include "CBaseRenderer_ctor_1025e280.h"
#include "CBaseVideoRenderer_ResetStreamingTimes_1025fe60.h"

uintptr_t CBaseVideoRenderer_ctor(struct o_1025fd70_0 *self, uintptr_t arg4, struct o_100d54c0_v501 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327858;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_18.f_0 = arg4;
    l_1c.f_0 = arg3;
    l_20.f_0 = arg2;
    l_24.f_0 = (uintptr_t)arg1;
    l_10.f_0 = (uintptr_t)self;
    *out_edx = arg2;
    {
        l_18.f_0 = arg4;
        (XI_AT(-40) CBaseRenderer_ctor((struct o_1025e280_0 *)self, arg1, arg2, arg3, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), in_fs_base, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    self->f_e0 = (uintptr_t)c_1034073c;
    l_4.f_0 = 0u;
    self->f_ec = 0u;
    self->f_120 = 0u;
    self->f_124 = 0u;
    self->f_0 = (struct o_1025e480_t32 *)c_10340678;
    self->f_c = (uintptr_t)(&g_10340638);
    self->f_10 = (uintptr_t)c_10340624;
    self->f_e0 = (uintptr_t)c_10340600;
    self->f_e4 = (uintptr_t)c_103405ec;
    (XI_AT(-24) CBaseVideoRenderer_ResetStreamingTimes((struct o_1025fe60_0 *)self));
    t3 = l_c.f_0;
    in_fs_base->f_0 = t3;
    *out_esi = in_esi;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CBaseVideoRenderer_ctor((struct o_1025fd70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100d54c0_v501 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
