/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261430 */
#define XI_TYPED
#include "CBaseFilter_GetSyncSource_10261430.h"

uint32_t CBaseFilter_GetSyncSource(void *self, struct o_10261430_1 *arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t *ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_1000f790_v127 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327958;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = in_ebx;
    l_14 = in_esi;
    l_18 = in_edi;
    if (((uintptr_t *)arg_0x8) != 0)
    {
        eax = t1;
        ebx = ((uintptr_t *)arg_0x8);
        loc_c = t1;
        goto L_10261469;
    }
    loc_c = t1;
    *in_fs_base = loc_c;
    return 0x80004003u;
L_10261469:;
    t2 = arg1->f_2c;
    l_1c = t2;
    arg_0x8 = t2;
    *out_edx = in_edx;
    XI_CALL_AT(32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t2);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_4 = 0u;
    if (arg1->f_c == 0)
    {
        eax = (uintptr_t)arg1->f_c;
        ecx = t3;
        esi = t2;
    }
    else
    {
        eax = (uintptr_t)arg1->f_c;
        edx = t4;
        esi = t2;
        l_1c = (uintptr_t)((struct o_1000f790_v127 **)eax);
        *out_eax = (uintptr_t)((struct o_1000f790_v127 **)eax);
        t5 = *((struct o_1000f790_v127 **)eax);
        t6 = XI_CALL_AT(-24, (uintptr_t)t5->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)((struct o_1000f790_v127 **)eax));
        t7 = (uint32_t)(*out_ecx);
        eax = t6;
        ecx = t7;
    }
    l_1c = esi;
    t8 = (uintptr_t)arg1->f_c;
    *ebx = t8;
    *out_edx = t8;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)esi);
    t9 = (*out_edx);
    t10 = l_c;
    t11 = l_14;
    t12 = l_18;
    *in_fs_base = t10;
    *out_ebx = l_10;
    *out_esi = t11;
    *out_edi = t12;
    *out_edx = t9;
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
#define CBaseFilter_GetSyncSource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) CBaseFilter_GetSyncSource((void *)(uintptr_t)(a0), (struct o_10261430_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
