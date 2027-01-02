/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028e080 */
#define XI_TYPED
#include "SqSnapRef_do_ComputeTransform_1028e080.h"
#include "SqBoneTransform_ComputeTransform_1027cd50.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"
#include "SqskSkeleton_Release_1027c9f0.h"
#include "vec4_copy_1027a720.h"

uintptr_t SqSnapRef_do_ComputeTransform(uint32_t pnx_entry, uint32_t arg4, struct o_1028e080_2 *arg1, struct o_1028e080_3 *arg2, uint32_t arg3, struct o_1028e080_5 *in_eax, uint32_t in_edi, uintptr_t in_esi, struct o_1028e080_8 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10251220_v112 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10251220_v112 *l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    struct o_10251220_v112 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_1027c6c0_0 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1028e095;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1028e09e;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1028e0c7;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1028e0f8;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1028e118;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1028e13e;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1028e148;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1028e157;
        default:
            break;
    }
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (arg2->f_1c->f_68 == 0)
    {
        esi = 0u;
        edi = (uintptr_t)arg2;
        loc_2c = in_esi;
        loc_30 = in_edi;
    }
    else
    {
        eax = (uintptr_t)arg2->f_1c;
        ecx = (uintptr_t)arg2->f_1c->f_68;
        edi = (uintptr_t)arg2;
    E_1028e095:;
        ((struct o_1028e080_v39 *)eax)->f_68 = 0u;
        esi = (uintptr_t)((struct o_1028e080_8 *)ecx);
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    }
E_1028e09e:;
    l_34.f_0 = (uintptr_t)(&l_10);
    t1 = arg4;
    l_38.f_0 = (uintptr_t)(&l_28);
    t2 = (struct o_1027c6c0_0 *)XI_NARROW((t1 * 0xf8u) + ((struct o_1028e080_v43 *)edi)->f_20);
    l_3c.f_0 = (uintptr_t)t2;
    l_40.f_0 = (uintptr_t)((struct o_1028e080_v43 *)edi);
    ((XI_AT(-68) SqBoneTransform_ComputeTransform(&l_10, (struct o_1027cd50_1 *)((struct o_1028e080_v43 *)edi), (struct o_1024e000_v146 *)t2, (uintptr_t)(&l_28), 0u, 0u, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    if (esi != 0)
    {
    E_1028e0c7:;
        t3 = l_28.f_0;
        l_1c.f_0 = t3;
        t4 = l_24.f_0;
        l_18.f_0 = t4;
        t5 = (uintptr_t)l_20;
        l_14.f_0 = t5;
        l_34.f_0 = (uintptr_t)(&l_1c);
        t6 = ((struct o_1028e080_v67 *)esi)->f_64 + 0x1cu;
        l_38.f_0 = t6;
        l_3c.f_0 = (uintptr_t)(&l_28);
        SqMatrixConnect_TransformVec3((struct o_10003890_v392 *)(&l_28), (struct o_100282c0_0 *)t6, (struct o_10003890_v392 *)(&l_1c), pnx_callee_st, &pnx_callee_top, 0x27fu);
    }
E_1028e0f8:;
    ((struct o_1028e080_v43 *)edi)->f_1c->f_68 = ((struct o_1028e080_8 *)esi);
    t7 = arg3;
    if (arg1->f_20->a_64[(int32_t)t7].f_0 == 0)
    {
        ecx = (t7 << 5u) - t7;
        edx = (uintptr_t)arg1->f_20;
        esi = (uintptr_t)arg1;
    }
    else
    {
        eax = (uintptr_t)arg1->f_20->a_64[(int32_t)t7].f_0;
        esi = (uintptr_t)arg1;
    E_1028e118:;
        t8 = l_28.f_0;
        ((struct o_1028e080_v82 *)eax)->f_5c = t8;
        t9 = l_24.f_0;
        ((struct o_1028e080_v82 *)eax)->f_60 = t9;
        t10 = l_20;
        ((struct o_1028e080_v82 *)eax)->f_64 = (uintptr_t)t10;
        l_34.f_0 = (uintptr_t)(&l_10);
        l_38.f_0 = (uintptr_t)(&((struct o_1028e080_v82 *)eax)->p_68);
        *out_ecx = (uintptr_t)t10;
        *out_edx = (uintptr_t)(&l_10);
        vec4_copy((struct o_1000f790_1 *)(&((struct o_1028e080_v82 *)eax)->p_68), (struct o_1000f790_1 *)(&l_10));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
E_1028e13e:;
    if (((struct o_1028e080_v95 *)esi)->f_1c->f_68 == 0u)
    {
        eax = ((struct o_1028e080_v95 *)esi)->f_1c->f_68;
        goto L_1028e157;
    }
    eax = ((struct o_1028e080_v95 *)esi)->f_1c->f_68;
E_1028e148:;
    l_34.f_0 = eax;
    reg_eax = eax;
    SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_10251220_v112 *)(*out_ecx)), reg_eax, (uintptr_t)((struct o_10251220_v112 *)(*out_ecx)));
    t13 = 0u;
    eax = t13;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    return (uint32_t)eax;
L_1028e157:;
E_1028e157:;
    l_34.f_0 = (uintptr_t)((struct o_1028e080_v95 *)esi);
    reg_eax = eax;
    t14 = (XI_AT(-56) SqskSkeleton_Release((uintptr_t)((struct o_1028e080_v95 *)esi), (uintptr_t)((struct o_1028e080_v95 *)esi), (uintptr_t)((struct o_10251220_v112 *)(*out_ecx)), (*out_edx)));
    eax = t14;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    return eax;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqSnapRef_do_ComputeTransform(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) SqSnapRef_do_ComputeTransform(((a0) == 0x1028e095u ? 1u : (a0) == 0x1028e09eu ? 2u : (a0) == 0x1028e0c7u ? 3u : (a0) == 0x1028e0f8u ? 4u : (a0) == 0x1028e118u ? 5u : (a0) == 0x1028e13eu ? 6u : (a0) == 0x1028e148u ? 7u : (a0) == 0x1028e157u ? 8u : 0u), (a1), (struct o_1028e080_2 *)(uintptr_t)(a2), (struct o_1028e080_3 *)(uintptr_t)(a3), (a4), (struct o_1028e080_5 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_1028e080_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
