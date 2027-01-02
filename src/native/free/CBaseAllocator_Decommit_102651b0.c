/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102651b0 */
#define XI_TYPED
#include "CBaseAllocator_Decommit_102651b0.h"
#include "CBaseAllocator_NotifySample_102650d0.h"

uint32_t CBaseAllocator_Decommit(void *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100083d0_v160 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327d98;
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
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (((struct o_102651b0_v20 *)esi)->f_44 != 0u)
    {
        edx = t3;
        goto L_10265206;
    }
    ecx = t2;
    edx = t3;
    if (((struct o_102651b0_v20 *)esi)->f_48 != 0u)
    {
        goto L_10265206;
    }
    eax = ((struct o_102651b0_v20 *)esi)->f_48;
    l_1c.f_0 = edi;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
L_10265256:;
    t14 = l_c.f_0;
    t15 = l_14.f_0;
    t16 = l_18.f_0;
    in_fs_base->f_0 = t14;
    *out_ebx = l_10.f_0;
    *out_esi = t15;
    *out_edi = t16;
    return 0u;
L_10265206:;
    t4 = ((struct o_102651b0_v20 *)esi)->f_20;
    t5 = ((struct o_102651b0_v20 *)esi)->f_30;
    ((struct o_102651b0_v20 *)esi)->f_44 = 0u;
    if (((int32_t)t4) >= ((int32_t)t5))
    {
        eax = t4;
        t6 = ((struct o_n22626 *)((unsigned char *)((struct o_102651b0_v20 *)esi) - XI_BY(12, 16)))->f_0;
        ((struct o_102651b0_v20 *)esi)->f_48 = 0u;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)t6;
        t7 = XI_CALL_AT(-24, (uintptr_t)t6->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n22626 *)((unsigned char *)((struct o_102651b0_v20 *)esi) - XI_BY(12, 16)))), (uintptr_t)0u, 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
        ebx = 1u;
    }
    else
    {
        eax = t4;
        ((struct o_102651b0_v20 *)esi)->f_48 = 1u;
        ebx = 0u;
    }
    *out_eax = eax;
    t9 = (XI_AT(-28) CBaseAllocator_NotifySample((struct o_102650d0_0 *)(((struct o_n22626 *)((unsigned char *)((struct o_102651b0_v20 *)esi) - XI_BY(12, 16))))));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    l_1c.f_0 = edi;
    l_4.f_0 = 0xffffffffu;
    *out_edx = t11;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (ebx != 0u)
    {
        ecx = t12;
        edx = t13;
        l_1c.f_0 = (uintptr_t)((struct o_102651b0_v20 *)esi);
        XI_CALL_AT(-24, (uintptr_t)((struct o_102651b0_v20 *)esi)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102651b0_v20 *)esi));
    }
    goto L_10265256;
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
#define CBaseAllocator_Decommit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) CBaseAllocator_Decommit((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
