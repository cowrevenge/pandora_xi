/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281460 */
#define XI_TYPED
#include "SqgxTextureImage_do_sqgxTextureDecal_10281460.h"
#include "SqgxContext_NoOpA_10283260.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxTextureGetSize_10281b80.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZMask_10282490.h"

/* not converted yet: sqgxTextureDecal */
#ifdef XI_JUDGE32
#include "sqgxTextureDecal_10281c70.h"
#define sqgxTextureDecal(a0) ((uintptr_t)(uint32_t)(sqgxTextureDecal)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t sqgxTextureDecal(uintptr_t);
#endif
/* not converted yet: sqgxTextureUpdate */
#ifdef XI_JUDGE32
#include "sqgxTextureUpdate_10281dd0.h"
#ifdef XI_STACK
#define sqgxTextureUpdate(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqgxTextureUpdate)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqgxTextureUpdate(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqgxTextureUpdate)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqgxTextureUpdate(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxTextureUpdate(sp, ...) (sqgxTextureUpdate)(__VA_ARGS__)
#endif
uintptr_t SqgxTextureImage_do_sqgxTextureDecal(uint32_t pnx_entry, void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_10001e70_v187 l_8;
    struct o_10001e70_v187 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            *out_esi = l_14.f_0;
            goto E_102814d3;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102814e6;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102814f7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            goto E_102814f8;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = 2u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sqgxTextureDecal(2u);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_1c.f_0 = 0u;
    {
        l_18.f_0 = 2u;
        l_14.f_0 = in_esi;
        t4 = (XI_AT(-32) sqgxZMask(0u, t2, 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    sqgxTextureUpdate(-32, 0x0u, (*out_eax), t6, (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = (uintptr_t)(&l_4);
    t7 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[0];
    l_28.f_0 = t7;
    {
        pnx_callee_eax = (*out_eax);
        (sqgxTextureGetSize(t7, (struct o_100013c0_t3 *)(&l_4), (struct o_100013c0_t3 *)(&l_8), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    l_2c.f_0 = (uintptr_t)(&l_c);
    l_30.f_0 = (uintptr_t)(&l_10);
    t8 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_89c;
    l_34.f_0 = t8;
    *out_ecx = t8;
    {
        pnx_callee_eax = (*out_eax);
        (sqgxTextureGetSize(t8, (struct o_100013c0_t3 *)(&l_10), (struct o_100013c0_t3 *)(&l_c), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (uint32_t)(((int32_t)(l_10 - ((uint32_t)(((int32_t)l_10) >> 0x1fu)))) >> 1u);
    l_10 = t10;
    t11 = (uint32_t)(((int32_t)(l_c - ((uint32_t)(((int32_t)l_c) >> 0x1fu)))) >> 1u);
    t12 = l_c;
    l_c = t11;
    if (((int32_t)arg_0x4) <= 0)
    {
        eax = t11;
        ecx = t9;
        edx = (uint32_t)(((int32_t)t12) >> 0x1fu);
        edi = in_edi;
        loc_14 = in_esi;
        loc_10 = t10;
    }
    else
    {
        eax = t11;
        ecx = t9;
        edx = (uint32_t)(((int32_t)t12) >> 0x1fu);
        esi = arg_0x4;
        loc_10 = t10;
    E_102814d3:;
        d13 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x8));
        l_18.f_0 = in_edi;
        arg_0x4 = xi_as_u32((float)((float)d13));
        edi = arg_0x4;
    L_102814e6:;
    E_102814e6:;
        l_1c.f_0 = edi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            *out_edx = edx;
            t14 = sqgxBlendAdd((*out_eax), out_ecx, out_edx);
        }
        t15 = ((void *)(*out_ecx));
        t16 = (*out_edx);
        *out_ecx = (uintptr_t)t15;
        *out_edx = t16;
        t17 = SqgxContext_NoOpA((*out_eax));
        t18 = ((void *)(*out_ecx));
        t19 = (*out_edx);
        if (esi != 1u)
        {
            eax = t17;
            ecx = (uintptr_t)t18;
            edx = t19;
            esi = esi - 1u;
            loc_10 = l_10;
            goto L_102814e6;
        }
        eax = t17;
        ecx = (uintptr_t)t18;
        edx = t19;
    E_102814f7:;
        edi = l_18.f_0;
        loc_14 = l_14.f_0;
        loc_10 = l_10;
    }
E_102814f8:;
    l_18.f_0 = 1u;
    *out_eax = eax;
    {
        l_14.f_0 = loc_14;
        l_10 = loc_10;
        t20 = (XI_AT(-28) sqgxZMask(0u, ((void *)ecx), 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_ecx = t21;
    t23 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_1c.f_0 = 0xffffffffu;
    *out_ecx = t24;
    *out_edx = t25;
    t26 = sqgxTextureSet(0xffffffffu);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    l_20.f_0 = 0u;
    *out_edx = t28;
    t29 = sqgxTextureDecal(0u);
    t30 = (*out_edx);
    *out_esi = l_14.f_0;
    *out_edi = edi;
    *out_edx = t30;
    return t29;
}

#undef sqgxTextureDecal
#undef sqgxTextureUpdate
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTextureImage_do_sqgxTextureDecal(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a7) SqgxTextureImage_do_sqgxTextureDecal(((a0) == 0x102814d3u ? 1u : (a0) == 0x102814e6u ? 2u : (a0) == 0x102814f7u ? 3u : (a0) == 0x102814f8u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
