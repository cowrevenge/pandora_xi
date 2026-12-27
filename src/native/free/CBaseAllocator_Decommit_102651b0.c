/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102651b0 */
#define XI_TYPED
#include "CBaseAllocator_Decommit_102651b0.h"
#include "CBaseAllocator_NotifySample_102650d0.h"

uint32_t CBaseAllocator_Decommit(void *self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_1005e140_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327d98;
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
    l_1c = edi;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)edi);
L_10265256:;
    t14 = l_c;
    t15 = l_14;
    t16 = l_18;
    *in_fs_base = t14;
    *out_ebx = l_10;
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
        t6 = ((struct o_n9058 *)((unsigned char *)((struct o_102651b0_v20 *)esi) - XI_BY(12, 16)))->f_0;
        ((struct o_102651b0_v20 *)esi)->f_48 = 0u;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)t6;
        t7 = XI_CALL_AT(-24, (uintptr_t)t6->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n9058 *)((unsigned char *)((struct o_102651b0_v20 *)esi) - XI_BY(12, 16)))));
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
    t9 = ((XI_AT(-28) CBaseAllocator_NotifySample((struct o_102650d0_0 *)(((struct o_n9058 *)((unsigned char *)((struct o_102651b0_v20 *)esi) - XI_BY(12, 16)))))), 0u);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    l_1c = edi;
    l_4 = 0xffffffffu;
    *out_edx = t11;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)edi);
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    if (ebx != 0u)
    {
        ecx = t12;
        edx = t13;
        l_1c = (uintptr_t)((struct o_102651b0_v20 *)esi);
        XI_CALL_AT(-24, (uintptr_t)((struct o_102651b0_v20 *)esi)->f_0->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_102651b0_v20 *)esi));
    }
    goto L_10265256;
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
#define CBaseAllocator_Decommit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) CBaseAllocator_Decommit((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
