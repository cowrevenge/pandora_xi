/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5cd0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_find_furniture_actor_101d5cd0.h"

/* not converted yet: XiActor_GetHead */
#ifdef XI_JUDGE32
#include "XiActor_GetHead_10085240.h"
#define XiActor_GetHead(a0, a1, a2, a3) (XiActor_GetHead)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiActor_GetHead(uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiActor_GetNext */
#ifdef XI_JUDGE32
#include "XiActor_GetNext_10085270.h"
#define XiActor_GetNext(a0, a1, a2, a3) (XiActor_GetNext)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiActor_GetNext(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkFurniture_YkFurniture_get_third_actor_model */
#ifdef XI_JUDGE32
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#define YkFurniture_YkFurniture_get_third_actor_model(a0, a1) (YkFurniture_YkFurniture_get_third_actor_model)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkFurniture_YkFurniture_get_third_actor_model(uintptr_t, uintptr_t *);
#endif
uint32_t YkMyroom_YkMyroom_find_furniture_actor(uint32_t pnx_entry, struct o_101d5cd0_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    float l_10;
    uint32_t l_c;
    float l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    double d14;
    double d17;
    double d18;
    double d19;
    double d20;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    struct o_10082180_2 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10082180_2 *t13;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5cfd;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5d04;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5d0a;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d0f;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d15;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d1a;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d1e;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d22;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d29;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d2d;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d2f;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d39;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5d4d;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5d6d;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5d75;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5d77;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5d7d;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5d8e;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5d92;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5d99;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = *(uint32_t *)&l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101d5da7;
        default:
            break;
    }
E_101d5cd0:;
    l_14 = in_ebx;
    l_18 = in_ebp;
    l_1c = in_esi;
    t1 = *(uint32_t *)&((struct o_100a23a0_6 *)arg_0x4)->f_8;
    *(uint32_t *)&l_4 = t1;
    l_20 = in_edi;
    *(uint32_t *)&l_10 = 0x4e6e6b28u;
    t2 = *(uint32_t *)&((struct o_100a23a0_6 *)arg_0x4)->f_0;
    *(uint32_t *)&l_8 = t2;
    l_c = 2u;
    eax = (uintptr_t)(&self->p_4c);
    edx = t2;
    ebp = 0u;
    loc_14 = in_ebx;
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_4 = t1;
    loc_20 = in_edi;
    loc_10 = 0x4e6e6b28u;
    loc_8 = t2;
    loc_c = 2u;
L_101d5cfd:;
E_101d5cfd:;
    ebx = 0x51u;
    edi = eax;
L_101d5d04:;
E_101d5d04:;
    if ((*((uint32_t *)edi)) != 0u)
    {
        ecx = *((uint32_t *)edi);
    E_101d5d0a:;
        *out_edx = edx;
        t3 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, out_eax), (*out_eax));
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    E_101d5d0f:;
        if (eax == 0)
        {
            loc_14 = l_14;
            loc_18 = l_18;
            loc_1c = l_1c;
            loc_4 = *(uint32_t *)&l_4;
            loc_20 = l_20;
            loc_8 = *(uint32_t *)&l_8;
            loc_c = l_c;
        }
        else
        {
            esi = eax;
        E_101d5d15:;
            *out_eax = eax;
            t6 = (XiActor_GetHead(out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        E_101d5d1a:;
            if (eax == 0)
            {
                loc_14 = l_14;
                loc_18 = l_18;
                loc_1c = l_1c;
                loc_4 = *(uint32_t *)&l_4;
                loc_20 = l_20;
                loc_8 = *(uint32_t *)&l_8;
                loc_c = l_c;
                goto L_101d5d77;
            }
        L_101d5d1e:;
        E_101d5d1e:;
            if (eax == esi)
            {
                goto L_101d5d2f;
            }
        E_101d5d22:;
            *out_eax = (uintptr_t)((struct o_101d5cd0_v187 *)eax);
            t8 = (XiActor_GetNext((uintptr_t)((struct o_101d5cd0_v187 *)eax), out_eax, out_ecx, out_edx), (*out_eax));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        E_101d5d29:;
            if (eax != 0)
            {
                goto L_101d5d1e;
            }
        E_101d5d2d:;
            loc_14 = l_14;
            loc_18 = l_18;
            loc_1c = l_1c;
            loc_4 = *(uint32_t *)&l_4;
            loc_20 = l_20;
            loc_8 = *(uint32_t *)&l_8;
            loc_c = l_c;
        }
    }
L_101d5d77:;
E_101d5d77:;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = (uint32_t)edi + 4u;
        loc_10 = *(uint32_t *)&l_10;
        goto L_101d5d04;
    }
    edi = (uint32_t)edi + 4u;
E_101d5d7d:;
    l_c = (uint32_t)(loc_c - 1u);
    if (loc_c != 1u)
    {
        eax = edi;
        loc_10 = *(uint32_t *)&l_10;
        loc_c = loc_c - 1u;
        goto L_101d5cfd;
    }
    eax = edi;
E_101d5d8e:;
    if (ebp == 0)
    {
        goto L_101d5da7;
    }
E_101d5d92:;
    if (((struct o_101d5cd0_v207 *)ebp)->f_70 == 0)
    {
        eax = ((struct o_101d5cd0_v207 *)ebp)->f_70;
        goto L_101d5da7;
    }
    eax = ((struct o_101d5cd0_v207 *)ebp)->f_70;
E_101d5d99:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return ((uint32_t)eax & 0xffff0000u) | ((struct o_101d5cd0_v214 *)eax)->f_74;
L_101d5d2f:;
E_101d5d2f:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_10082180_2 **)esi));
    t10 = *((struct o_10082180_2 **)esi);
    t11 = XI_CALL_AT(-32, (uintptr_t)t10->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10082180_2 **)esi));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101d5d39:;
    t13 = *((struct o_10082180_2 **)esi);
    d14 = xi_fr(pnx_fcw, ((double)(*((float *)eax))) - ((double)l_8));
    arg_0x4 = (float)((float)d14);
    *out_eax = (uintptr_t)t13;
    *out_edx = edx;
    t15 = XI_CALL_AT(-32, (uintptr_t)t13->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10082180_2 **)esi));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_101d5d4d:;
    d17 = xi_fr(pnx_fcw, ((double)((struct o_1000be50_v31 *)eax)->f_8) - ((double)l_4));
    d18 = (double)arg_0x4;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * d17) + xi_fr(pnx_fcw, d18 * d18));
    d20 = (double)l_10;
    if (!(d19 < d20))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d19, d20, (*pnx_top), 1u, in_fswx));
        x0 = d19;
    E_101d5d75:;
        loc_14 = l_14;
        loc_18 = l_18;
        loc_1c = l_1c;
        loc_4 = *(uint32_t *)&l_4;
        loc_20 = l_20;
        loc_8 = *(uint32_t *)&l_8;
        loc_c = l_c;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d19, d20, (*pnx_top), 1u, in_fswx));
        x0 = d19;
    E_101d5d6d:;
        l_10 = (float)((float)((double)((float)x0)));
        ebp = esi;
        loc_14 = l_14;
        loc_18 = l_18;
        loc_1c = l_1c;
        loc_4 = *(uint32_t *)&l_4;
        loc_20 = l_20;
        loc_8 = *(uint32_t *)&l_8;
        loc_c = l_c;
    }
    goto L_101d5d77;
L_101d5da7:;
E_101d5da7:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return (uint32_t)eax & 0xffff0000u;
    return (uint32_t)eax;
}

#undef XiActor_GetHead
#undef XiActor_GetNext
#undef YkFurniture_YkFurniture_get_third_actor_model
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_find_furniture_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) YkMyroom_YkMyroom_find_furniture_actor(((a0) == 0x101d5cfdu ? 1u : (a0) == 0x101d5d04u ? 2u : (a0) == 0x101d5d0au ? 3u : (a0) == 0x101d5d0fu ? 4u : (a0) == 0x101d5d15u ? 5u : (a0) == 0x101d5d1au ? 6u : (a0) == 0x101d5d1eu ? 7u : (a0) == 0x101d5d22u ? 8u : (a0) == 0x101d5d29u ? 9u : (a0) == 0x101d5d2du ? 10u : (a0) == 0x101d5d2fu ? 11u : (a0) == 0x101d5d39u ? 12u : (a0) == 0x101d5d4du ? 13u : (a0) == 0x101d5d6du ? 14u : (a0) == 0x101d5d75u ? 15u : (a0) == 0x101d5d77u ? 16u : (a0) == 0x101d5d7du ? 17u : (a0) == 0x101d5d8eu ? 18u : (a0) == 0x101d5d92u ? 19u : (a0) == 0x101d5d99u ? 20u : (a0) == 0x101d5da7u ? 21u : 0u), (struct o_101d5cd0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
