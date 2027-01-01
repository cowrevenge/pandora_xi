/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102813d0 */
#define XI_TYPED
#include "SqgxTextureImage_CompositeBlendPasses_102813d0.h"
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
void SqgxTextureImage_CompositeBlendPasses(uint32_t pnx_entry, void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10001e70_v187 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uintptr_t t1;
    struct o_10001e70_v187 *t10;
    uintptr_t t11;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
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
    uintptr_t t3;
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
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1028140e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10281421;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10281432;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10281433;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sqgxTextureDecal(1u);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_14.f_0 = 0u;
    {
        l_10.f_0 = 1u;
        l_c.f_0 = in_esi;
        t4 = (XI_AT(-24) sqgxZMask(0u, t2, 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    sqgxTextureUpdate(-24, 0x0u, (*out_eax), t6, (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    t7 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[0];
    l_20.f_0 = t7;
    *out_eax = t7;
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = g_1099d200;
    t8 = g_1099d200;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (sqgxTextureGetSize(t7, (struct o_100013c0_t3 *)(&l_4), &l_8, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t10 = ((struct o_10001e70_v187 *)(*out_ecx));
    t11 = (*out_edx);
    if (((int32_t)arg_0x4) <= 0)
    {
        eax = t9;
        ecx = (uintptr_t)t10;
        edx = t11;
        edi = in_edi;
        loc_c = in_esi;
    }
    else
    {
        eax = t9;
        ecx = (uintptr_t)t10;
        edx = t11;
        esi = arg_0x4;
    E_1028140e:;
        d12 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x8));
        l_10.f_0 = in_edi;
        arg_0x4 = xi_as_u32((float)((float)d12));
        edi = arg_0x4;
    L_10281421:;
    E_10281421:;
        l_14.f_0 = edi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            *out_edx = edx;
            t13 = sqgxBlendAdd((*out_eax), out_ecx, out_edx);
        }
        t14 = ((void *)(*out_ecx));
        t15 = (*out_edx);
        *out_ecx = (uintptr_t)t14;
        *out_edx = t15;
        t16 = SqgxContext_NoOpA((*out_eax));
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        if (esi != 1u)
        {
            eax = t16;
            ecx = (uintptr_t)t17;
            edx = t18;
            esi = esi - 1u;
            goto L_10281421;
        }
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
    E_10281432:;
        edi = l_10.f_0;
        loc_c = l_c.f_0;
    }
E_10281433:;
    l_10.f_0 = 1u;
    *out_eax = eax;
    {
        l_c.f_0 = loc_c;
        l_8.f_0 = l_8.f_0;
        t19 = (XI_AT(-20) sqgxZMask(0u, ((void *)ecx), 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ecx = t20;
    t22 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_14.f_0 = 0xffffffffu;
    *out_ecx = t23;
    *out_edx = t24;
    t25 = sqgxTextureSet(0xffffffffu);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_18.f_0 = 0u;
    sqgxTextureDecal(0u);
    *out_esi = l_c.f_0;
    *out_edi = edi;
    return;
}

#undef sqgxTextureDecal
#undef sqgxTextureUpdate
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTextureImage_CompositeBlendPasses(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) SqgxTextureImage_CompositeBlendPasses(((a0) == 0x1028140eu ? 1u : (a0) == 0x10281421u ? 2u : (a0) == 0x10281432u ? 3u : (a0) == 0x10281433u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
