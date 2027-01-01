/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262680 */
#define XI_TYPED
#include "CBasePin_Connect_10262680.h"

/* not converted yet: CBasePin_AgreeMediaType */
#ifdef XI_JUDGE32
#include "CBasePin_AgreeMediaType_10262920.h"
#ifdef XI_STACK
#define CBasePin_AgreeMediaType(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(CBasePin_AgreeMediaType)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define CBasePin_AgreeMediaType(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(CBasePin_AgreeMediaType)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t CBasePin_AgreeMediaType(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CBasePin_AgreeMediaType(sp, ...) (CBasePin_AgreeMediaType)(__VA_ARGS__)
#endif
uintptr_t CBasePin_Connect(uint32_t pnx_entry, void *self, struct o_10262680_2 *arg1, struct o_100ae9e0_v5 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10010020_4 *in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, struct o_10055240_0 **machine_edi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10262680_v137 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102626a0;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102626b9;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102626da;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102626fa;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_10262704;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_1026270b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_1026272b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_10262741;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_10262765;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327b38;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_10055240_0 **)arg_0x8) != 0)
    {
        eax = t1;
        edi = (uintptr_t)((struct o_10055240_0 **)arg_0x8);
        loc_c = t1;
        goto L_102626b9;
    }
    loc_c = t1;
E_102626a0:;
    in_fs_base->f_0 = loc_c;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004003u;
L_102626b9:;
E_102626b9:;
    t2 = arg1->f_14;
    l_1c.f_0 = t2;
    arg_0x8 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (arg1->f_c == 0)
    {
        edx = t4;
        ebx = t2;
        goto L_102626fa;
    }
    eax = arg1->f_c;
    ecx = t3;
    edx = t4;
    ebx = t2;
E_102626da:;
    l_1c.f_0 = ebx;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t5 = (uint32_t)(*out_edx);
    t6 = l_c.f_0;
    in_fs_base->f_0 = t6;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = t5;
    return 0x80040204u;
L_102626fa:;
E_102626fa:;
    if (((struct o_10028cd0_v255 *)arg1->f_1c)->f_14 == 0u)
    {
        eax = arg1->f_1c;
        goto L_1026272b;
    }
    eax = arg1->f_1c;
    ecx = ((struct o_10028cd0_v255 *)arg1->f_1c)->f_14;
E_10262704:;
    if (arg1->f_19 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_19;
        goto L_1026272b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_19;
E_1026270b:;
    l_1c.f_0 = ebx;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t7 = (uint32_t)(*out_edx);
    t8 = l_c.f_0;
    in_fs_base->f_0 = t8;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = t7;
    return 0x80040224u;
L_1026272b:;
E_1026272b:;
    l_1c.f_0 = (uintptr_t)arg3;
    l_20.f_0 = (uintptr_t)((struct o_10055240_0 **)edi);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t9 = CBasePin_AgreeMediaType(-36, 0x0u, (uintptr_t)(((struct o_n18697 *)((unsigned char *)arg1 - XI_BY(12, 16)))), (uintptr_t)((struct o_10055240_0 **)edi), 0u, in_df, (*out_eax), reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_edx), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_edi), (uint32_t)(*out_esi), (uintptr_t)arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10262765;
    }
    eax = t9;
    edi = t9;
E_10262741:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_n18697 *)((unsigned char *)arg1 - XI_BY(12, 16)))->f_0;
    t12 = ((struct o_n18697 *)((unsigned char *)arg1 - XI_BY(12, 16)))->f_0;
    t13 = XI_CALL_AT(-24, (uintptr_t)t12->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n18697 *)((unsigned char *)arg1 - XI_BY(12, 16)))), (uintptr_t)0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_1c.f_0 = ebx;
    *out_edx = t15;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t16 = (*out_edx);
    t17 = l_c.f_0;
    in_fs_base->f_0 = t17;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = t16;
    return edi;
L_10262765:;
E_10262765:;
    l_1c.f_0 = ebx;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t18 = (*out_edx);
    t19 = l_c.f_0;
    t20 = l_14.f_0;
    t21 = l_18.f_0;
    in_fs_base->f_0 = t19;
    *out_ebx = l_10.f_0;
    *out_esi = t20;
    *out_edi = t21;
    *out_edx = t18;
    return 0u;
}

#undef CBasePin_AgreeMediaType
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_Connect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CBasePin_Connect(((a0) == 0x102626a0u ? 1u : (a0) == 0x102626b9u ? 2u : (a0) == 0x102626dau ? 3u : (a0) == 0x102626fau ? 4u : (a0) == 0x10262704u ? 5u : (a0) == 0x1026270bu ? 6u : (a0) == 0x1026272bu ? 7u : (a0) == 0x10262741u ? 8u : (a0) == 0x10262765u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_10262680_2 *)(uintptr_t)(a2), (struct o_100ae9e0_v5 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_10010020_4 *)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_10055240_0 **)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
