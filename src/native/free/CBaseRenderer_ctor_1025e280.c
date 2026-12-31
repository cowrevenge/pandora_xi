/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e280 */
#define XI_TYPED
#include "CBaseRenderer_ctor_1025e280.h"
#include "CBaseFilter_ctor_10261230.h"
#include "FitFont_CreateEvent_10265b90.h"

uintptr_t CBaseRenderer_ctor(struct o_1025e280_0 *self, struct o_1025e280_1 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1008a350_v69 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_1008a350_v69 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_1032756e;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_ebx;
    l_18 = in_ebp;
    l_1c = in_esi;
    l_20 = in_edi;
    l_24 = (uintptr_t)arg1;
    l_28 = (uintptr_t)(&self->f_7c);
    l_2c = arg3;
    l_30 = arg2;
    l_10 = (uintptr_t)self;
    *out_eax = (uintptr_t)arg1;
    t2 = (CBaseFilter_ctor((struct o_10261230_0 *)self, arg2, arg3, (uintptr_t)(&self->f_7c), (struct o_10082fb0_2 *)arg1, (uint32_t)(*out_esi), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t3 = (*out_edx);
    l_24 = 0u;
    l_4.f_0_4 = 0u;
    self->f_50 = 0u;
    t4 = (XI_AT(-40) FitFont_CreateEvent(&self->f_54, 0u, 0u, out_eax, &pnx_callee_esi));
    t5 = (*out_edx);
    l_24 = 1u;
    l_4.f_0_1 = (uint8_t)1u;
    t6 = (XI_AT(-40) FitFont_CreateEvent(&self->f_58, 1u, 0u, out_eax, &pnx_callee_esi));
    t7 = (*out_edx);
    l_24 = 1u;
    l_4.f_0_1 = (uint8_t)2u;
    t8 = (XI_AT(-40) FitFont_CreateEvent(&self->f_5c, 1u, 0u, out_eax, &pnx_callee_esi));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    l_24 = (uintptr_t)(&self->f_7c);
    t11 = g_10329184;
    self->f_60 = 0u;
    self->f_64 = 0u;
    self->f_68 = 0u;
    self->f_6c = 0u;
    self->f_70 = 0u;
    self->f_74 = 0u;
    self->f_78 = 0u;
    *out_edx = t10;
    XI_CALL_AT(52, (uintptr_t)t11, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)(&self->f_7c));
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    l_24 = (uintptr_t)(&self->f_94);
    *out_eax = (uintptr_t)(&self->f_94);
    *out_edx = t13;
    t14 = XI_CALL_AT(52, (uintptr_t)t11, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)(&self->f_94));
    t15 = (*out_edx);
    self->f_ac = 0u;
    l_24 = (uintptr_t)(&self->p_c4);
    self->f_b0 = 1u;
    self->f_b4 = 0u;
    self->f_b8 = 0u;
    self->f_bc = 0u;
    self->f_c0 = 0u;
    t16 = XI_CALL_AT(52, (uintptr_t)t11, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&self->p_c4), (uintptr_t)(&self->p_c4));
    t17 = (uint32_t)(*out_ecx);
    t18 = self->f_5c;
    self->f_0 = (uintptr_t)(&g_10340478);
    l_24 = t18;
    self->f_c = (uintptr_t)c_1034043c;
    self->f_10 = (uintptr_t)c_10340428;
    XI_CALL_AT(52, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t18);
    t19 = l_c;
    *in_fs_base = t19;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) CBaseRenderer_ctor((struct o_1025e280_0 *)(uintptr_t)(a0), (struct o_1025e280_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
