/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102650f0 */
#define XI_TYPED
#include "CBaseAllocator_Commit_102650f0.h"

uintptr_t CBaseAllocator_Commit(void *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1000be50_v51 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10028cd0_v254 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327d78;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = in_ebx;
    l_14 = in_esi;
    l_18 = in_edi;
    if (arg_0x4 == 0xcu)
    {
        eax = arg_0x4 - 0xcu;
        esi = arg_0x4;
        loc_c = t1;
        edi = 0u;
    }
    else
    {
        eax = arg_0x4 - 0xcu;
        esi = arg_0x4;
        loc_c = t1;
        edi = (uint32_t)esi + 4u;
    }
    l_1c = edi;
    arg_0x4 = edi;
    *out_edx = in_edx;
    XI_CALL_AT(32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)edi);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4 = 0u;
    if (((struct o_102650f0_v20 *)esi)->f_44 != 0u)
    {
        eax = ((struct o_102650f0_v20 *)esi)->f_44;
        ecx = t2;
        edx = t3;
        goto L_10265184;
    }
    ecx = t2;
    edx = t3;
    t4 = ((struct o_102650f0_v20 *)esi)->f_48;
    ((struct o_102650f0_v20 *)esi)->f_44 = 1u;
    if (t4 == 0u)
    {
        eax = t4;
        goto L_1026514b;
    }
    eax = t4;
    ((struct o_102650f0_v20 *)esi)->f_48 = 0u;
L_10265184:;
    l_1c = edi;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)edi);
    t15 = (*out_edx);
    t16 = l_c;
    t17 = l_14;
    t18 = l_18;
    *in_fs_base = t16;
    *out_ebx = l_10;
    *out_esi = t17;
    *out_edi = t18;
    *out_edx = t15;
    return 0u;
L_1026514b:;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)((struct o_n18590 *)((unsigned char *)((struct o_102650f0_v20 *)esi) - XI_BY(12, 16)))->f_0;
    t5 = ((struct o_n18590 *)((unsigned char *)((struct o_102650f0_v20 *)esi) - XI_BY(12, 16)))->f_0;
    t6 = XI_CALL_AT(-24, (uintptr_t)t5->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n18590 *)((unsigned char *)((struct o_102650f0_v20 *)esi) - XI_BY(12, 16)))));
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    if (((int32_t)t6) >= 0)
    {
        ecx = t7;
        edx = t8;
        goto L_1026517e;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    ebx = t6;
    l_1c = edi;
    ((struct o_102650f0_v20 *)esi)->f_44 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)edi);
    t9 = (*out_edx);
    t10 = l_c;
    *in_fs_base = t10;
    *out_ebx = l_10;
    *out_esi = l_14;
    *out_edi = l_18;
    *out_edx = t9;
    return ebx;
L_1026517e:;
    l_1c = (uintptr_t)((struct o_102650f0_v20 *)esi);
    *out_eax = (uintptr_t)((struct o_102650f0_v20 *)esi)->f_0;
    *out_edx = edx;
    t11 = ((struct o_102650f0_v20 *)esi)->f_0;
    t12 = XI_CALL_AT(-24, (uintptr_t)t11->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_102650f0_v20 *)esi));
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_10265184;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_Commit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) CBaseAllocator_Commit((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
