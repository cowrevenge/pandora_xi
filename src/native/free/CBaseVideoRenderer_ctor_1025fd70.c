/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fd70 */
#define XI_TYPED
#include "CBaseVideoRenderer_ctor_1025fd70.h"
#include "CBaseVideoRenderer_ResetStreamingTimes_1025fe60.h"

/* not converted yet: CBaseRenderer_ctor */
#ifdef XI_JUDGE32
#include "CBaseRenderer_ctor_1025e280.h"
#ifdef XI_STACK
#define CBaseRenderer_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CBaseRenderer_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CBaseRenderer_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CBaseRenderer_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CBaseRenderer_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CBaseRenderer_ctor(sp, ...) (CBaseRenderer_ctor)(__VA_ARGS__)
#endif
uintptr_t CBaseVideoRenderer_ctor(struct o_1025fd70_0 *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327858;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = (uintptr_t)in_esi;
    l_18 = arg4;
    l_1c = arg3;
    l_20 = (uintptr_t)arg2;
    l_24 = arg1;
    l_10 = (uintptr_t)self;
    *out_edx = (uintptr_t)arg2;
    ((uintptr_t)CBaseRenderer_ctor(20, (uintptr_t)self, arg1, arg2, arg3, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uintptr_t)(*out_edx);
    self->f_e0 = (uintptr_t)c_1034073c;
    l_4 = 0u;
    self->f_ec = 0u;
    self->f_120 = 0u;
    self->f_124 = 0u;
    self->f_0 = (struct o_1025e480_t32 *)c_10340678;
    self->f_c = (uintptr_t)(&g_10340638);
    self->f_10 = (uintptr_t)c_10340624;
    self->f_e0 = (uintptr_t)c_10340600;
    self->f_e4 = (uintptr_t)c_103405ec;
    ((XI_AT(36) CBaseVideoRenderer_ResetStreamingTimes((struct o_1025fe60_0 *)self)), 0u);
    t3 = l_c;
    *in_fs_base = t3;
    *out_esi = (uintptr_t)in_esi;
    return (uintptr_t)self;
    return 0u;
}

#undef CBaseRenderer_ctor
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
#define CBaseVideoRenderer_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CBaseVideoRenderer_ctor((struct o_1025fd70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))