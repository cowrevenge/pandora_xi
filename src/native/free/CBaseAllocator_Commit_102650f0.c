/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102650f0 */
#define XI_TYPED
#include "CBaseAllocator_Commit_102650f0.h"

uintptr_t CBaseAllocator_Commit(void *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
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
    struct o_1000d400_0 *t11;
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
    struct o_10028cd0_v255 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327d78;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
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
    l_1c.f_0 = edi;
    arg_0x4 = edi;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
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
    l_1c.f_0 = edi;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t15 = (*out_edx);
    t16 = l_c.f_0;
    t17 = l_14.f_0;
    t18 = l_18.f_0;
    in_fs_base->f_0 = t16;
    *out_ebx = l_10.f_0;
    *out_esi = t17;
    *out_edi = t18;
    *out_edx = t15;
    return 0u;
L_1026514b:;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)((struct o_n22625 *)((unsigned char *)((struct o_102650f0_v20 *)esi) - XI_BY(12, 16)))->f_0;
    t5 = ((struct o_n22625 *)((unsigned char *)((struct o_102650f0_v20 *)esi) - XI_BY(12, 16)))->f_0;
    t6 = XI_CALL_AT(-24, (uintptr_t)t5->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n22625 *)((unsigned char *)((struct o_102650f0_v20 *)esi) - XI_BY(12, 16)))), (uintptr_t)0u, 0u);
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
    l_1c.f_0 = edi;
    ((struct o_102650f0_v20 *)esi)->f_44 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t9 = (*out_edx);
    t10 = l_c.f_0;
    in_fs_base->f_0 = t10;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = t9;
    return ebx;
L_1026517e:;
    l_1c.f_0 = (uintptr_t)((struct o_102650f0_v20 *)esi);
    *out_eax = (uintptr_t)((struct o_102650f0_v20 *)esi)->f_0;
    *out_edx = edx;
    t11 = ((struct o_102650f0_v20 *)esi)->f_0;
    t12 = XI_CALL_AT(-24, (uintptr_t)t11->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102650f0_v20 *)esi));
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_10265184;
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
#define CBaseAllocator_Commit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) CBaseAllocator_Commit((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
