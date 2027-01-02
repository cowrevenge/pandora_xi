/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f5b0 */
#define XI_TYPED
#include "CBaseRenderer_StartStreaming_1025f5b0.h"

uintptr_t CBaseRenderer_StartStreaming(uint32_t pnx_entry, uintptr_t self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1022c070_16 *)(*out_edx));
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025f5ef;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uintptr_t)((struct o_1022c070_16 *)(*out_edx));
            goto E_1025f60b;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uintptr_t)((struct o_1022c070_16 *)(*out_edx));
            goto E_1025f62a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1022c070_16 *)(*out_edx));
            self = machine_esi;
            goto E_1025f632;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1022c070_16 *)(*out_edx));
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            self = machine_edi - 0x94u;
            goto E_1025f63c;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327758;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = self;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = self + 0x94u;
    l_10.f_0 = self + 0x94u;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t2 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (((struct o_1025f5b0_1 *)self)->f_64 == 1u)
    {
        eax = 1u;
        ecx = ((struct o_1025f5b0_1 *)self)->f_64;
        edx = t2;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1025f63c;
    }
    ecx = ((struct o_1025f5b0_1 *)self)->f_64;
    edx = t2;
E_1025f5ef:;
    l_1c.f_0 = 1u;
    ((struct o_1025f5b0_1 *)self)->f_64 = 1u;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032940c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t3 = (*out_edx);
    XI_CALL_AT(-24, (uintptr_t)((struct o_1025f5b0_1 *)self)->f_0->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    if (((struct o_1025f5b0_1 *)self)->f_6c != 0)
    {
        eax = ((struct o_1025f5b0_1 *)self)->f_6c;
        edx = (uintptr_t)((struct o_1025f5b0_1 *)self)->f_0;
        goto L_1025f62a;
    }
    eax = ((struct o_1025f5b0_1 *)self)->f_6c;
    edx = (uintptr_t)((struct o_1025f5b0_1 *)self)->f_0;
E_1025f60b:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_1005f820_v110 *)edx);
    t4 = XI_CALL_AT(-24, (uintptr_t)((struct o_1005f820_v110 *)edx)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_1c.f_0 = self + 0x94u;
    *out_edx = t6;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t7 = (*out_edx);
    t8 = l_c.f_0;
    t9 = l_14.f_0;
    t10 = l_18.f_0;
    in_fs_base->f_0 = t8;
    *out_esi = t9;
    *out_edi = t10;
    *out_edx = t7;
    return t4;
L_1025f62a:;
E_1025f62a:;
    l_1c.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_1002dc10_v2434 *)edx);
    t11 = XI_CALL_AT(-24, (uintptr_t)((struct o_1002dc10_v2434 *)edx)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
    else
    {
        ecx = t12;
        edx = t13;
    E_1025f632:;
        t14 = ((struct o_1025f5b0_1 *)self)->f_54;
        l_1c.f_0 = t14;
        *out_eax = t14;
        *out_ecx = ecx;
        *out_edx = edx;
        t15 = XI_CALL_AT(-24, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t14);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
L_1025f63c:;
E_1025f63c:;
    l_1c.f_0 = self + 0x94u;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t18 = (*out_edx);
    t19 = l_c.f_0;
    t20 = l_14.f_0;
    t21 = l_18.f_0;
    in_fs_base->f_0 = t19;
    *out_esi = t20;
    *out_edi = t21;
    *out_edx = t18;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_StartStreaming(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) CBaseRenderer_StartStreaming(((a0) == 0x1025f5efu ? 1u : (a0) == 0x1025f60bu ? 2u : (a0) == 0x1025f62au ? 3u : (a0) == 0x1025f632u ? 4u : (a0) == 0x1025f63cu ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
