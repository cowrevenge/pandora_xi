/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261070 */
#define XI_TYPED
#include "CBaseMediaFilter_Run_10261070.h"

uintptr_t CBaseMediaFilter_Run(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, struct o_10261070_10 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_10261070_12 *t3;
    uint32_t t4;
    struct o_10028cd0_v255 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102610b7;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102610c3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102610e0;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = 0x103278f8u;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    t2 = ((struct o_10261070_12 *)arg_0x4)->f_24;
    l_1c.f_0 = t2;
    t3 = ((struct o_10261070_12 *)arg_0x4);
    arg_0x4 = t2;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (uint32_t)(*out_edx);
    t3->f_c = arg2;
    t3->f_10 = arg3;
    l_4.f_0 = 0u;
    if (t3->f_4 != 0u)
    {
        eax = t3->f_4;
        ecx = arg3;
        edx = t4;
        esi = (uintptr_t)t3;
        edi = t2;
        goto L_102610e0;
    }
    eax = t3->f_4;
    esi = (uintptr_t)t3;
    edi = t2;
E_102610b7:;
    l_1c.f_0 = (uintptr_t)((struct o_10028cd0_v255 **)esi);
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)(*((struct o_10028cd0_v255 **)esi));
    t5 = *((struct o_10028cd0_v255 **)esi);
    t6 = XI_CALL_AT(-24, (uintptr_t)t5->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10028cd0_v255 **)esi));
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    if (((int32_t)t6) >= 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_102610e0;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    ebx = t6;
E_102610c3:;
    l_1c.f_0 = edi;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t9 = (*out_edx);
    t10 = l_c.f_0;
    in_fs_base->f_0 = t10;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = t9;
    return ebx;
L_102610e0:;
E_102610e0:;
    l_1c.f_0 = edi;
    ((struct o_10010120_0 *)esi)->f_4 = 2u;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t11 = (*out_edx);
    t12 = l_c.f_0;
    in_fs_base->f_0 = t12;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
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
#define CBaseMediaFilter_Run(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CBaseMediaFilter_Run(((a0) == 0x102610b7u ? 1u : (a0) == 0x102610c3u ? 2u : (a0) == 0x102610e0u ? 3u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (a8), (a9), (struct o_10261070_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
