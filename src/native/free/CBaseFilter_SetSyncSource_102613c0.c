/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102613c0 */
#define XI_TYPED
#include "CBaseFilter_SetSyncSource_102613c0.h"

uint32_t CBaseFilter_SetSyncSource(uint32_t pnx_entry, void *self, struct o_1000be50_v51 **arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, struct o_102613c0_8 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_102613c0_11 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_100030c0_v14 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100030c0_v14 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_102613fa;
        case 2:
            eax = (uintptr_t)((struct o_100030c0_v14 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_10261400;
        case 3:
            eax = (uintptr_t)((struct o_100030c0_v14 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_10261407;
        case 4:
            eax = (uintptr_t)((struct o_100030c0_v14 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1026140d;
        default:
            break;
    }
E_102613c0:;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327938;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = in_ebx;
    l_14 = in_esi;
    l_18 = in_edi;
    t2 = ((struct o_102613c0_11 *)arg_0x4)->f_2c;
    l_1c = t2;
    t3 = ((struct o_102613c0_11 *)arg_0x4);
    arg_0x4 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_4 = 0u;
    if (arg2 == 0)
    {
        ecx = t4;
        edx = t5;
        esi = t2;
        edi = (uintptr_t)t3;
    }
    else
    {
        ecx = t4;
        edx = t5;
        esi = t2;
        edi = (uintptr_t)t3;
    E_102613fa:;
        l_1c = (uintptr_t)arg2;
        *out_edx = edx;
        XI_CALL_AT(-24, (uintptr_t)(*arg2)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)arg2);
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        ecx = t6;
        edx = t7;
    }
E_10261400:;
    if (((struct o_102613c0_v50 *)edi)->f_c == 0)
    {
        eax = (uintptr_t)((struct o_102613c0_v50 *)edi)->f_c;
    }
    else
    {
        eax = (uintptr_t)((struct o_102613c0_v50 *)edi)->f_c;
    E_10261407:;
        l_1c = (uintptr_t)((struct o_100030c0_v14 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v14 **)eax);
        *out_edx = edx;
        t8 = *((struct o_100030c0_v14 **)eax);
        t9 = XI_CALL_AT(-24, (uintptr_t)t8->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_1026140d:;
    l_1c = esi;
    ((struct o_101630e0_0 *)edi)->f_c = (uintptr_t)arg2;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t12 = (uint32_t)(*out_edx);
    t13 = l_c;
    *in_fs_base = t13;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return 0u;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_SetSyncSource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) CBaseFilter_SetSyncSource(((a0) == 0x102613fau ? 1u : (a0) == 0x10261400u ? 2u : (a0) == 0x10261407u ? 3u : (a0) == 0x1026140du ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_1000be50_v51 **)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (struct o_102613c0_8 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
