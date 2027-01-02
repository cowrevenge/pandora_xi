/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263440 */
#define XI_TYPED
#include "CBaseInputPin_GetAllocator_10263440.h"
#include "CreateMemoryAllocator_10260cc0.h"

uintptr_t CBaseInputPin_GetAllocator(uint32_t pnx_entry, void *self, struct o_1000d400_0 ***arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct x_XiDateTime *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_1000d400_0 **t10;
    struct o_1000d400_0 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10263461;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10263468;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_1026348c;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_10263498;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102634a3;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102634b9;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327bf8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((struct x_XiDateTime *)arg_0x8) != 0)
    {
        eax = t1;
        ebp = (uintptr_t)((struct x_XiDateTime *)arg_0x8);
        loc_c = t1;
    E_10263468:;
        t2 = (uintptr_t)arg1[-30];
        l_20.f_0 = t2;
        arg_0x8 = t2;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        l_4.f_0 = 0u;
        if (arg1[1] != 0)
        {
            edx = t4;
            edi = t2;
            goto L_102634a3;
        }
        eax = (uintptr_t)arg1[1];
        ecx = t3;
        edx = t4;
        edi = t2;
    E_1026348c:;
        l_20.f_0 = (uintptr_t)(arg1 + (1));
        *out_eax = eax;
        t5 = CreateMemoryAllocator((uintptr_t)(arg1 + (1)));
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        if (((int32_t)t5) >= 0)
        {
            edx = t7;
            goto L_102634a3;
        }
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = t5;
    E_10263498:;
        l_20.f_0 = edi;
        *out_edx = edx;
        XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
        t8 = (uint32_t)(*out_edx);
        eax = ebx;
        edx = t8;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
    else
    {
        loc_c = t1;
    E_10263461:;
        eax = 0x80004003u;
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
L_102634b9:;
E_102634b9:;
    in_fs_base->f_0 = loc_c;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
L_102634a3:;
E_102634a3:;
    t9 = (uintptr_t)arg1[1];
    ((struct o_10004ed0_0 *)ebp)->f_0 = t9;
    t10 = arg1[1];
    l_20.f_0 = (uintptr_t)t10;
    *out_eax = t9;
    *out_edx = edx;
    t11 = *t10;
    t12 = XI_CALL_AT(-28, (uintptr_t)t11->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)t10);
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    l_20.f_0 = edi;
    *out_edx = t14;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t15 = (uint32_t)(*out_edx);
    eax = 0u;
    edx = t15;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_102634b9;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_GetAllocator(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) CBaseInputPin_GetAllocator(((a0) == 0x10263461u ? 1u : (a0) == 0x10263468u ? 2u : (a0) == 0x1026348cu ? 3u : (a0) == 0x10263498u ? 4u : (a0) == 0x102634a3u ? 5u : (a0) == 0x102634b9u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_1000d400_0 ***)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (struct x_XiDateTime *)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
