/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102634d0 */
#define XI_TYPED
#include "CBaseInputPin_NotifyAllocator_102634d0.h"

uint32_t CBaseInputPin_NotifyAllocator(uint32_t pnx_entry, void *self, struct o_102634d0_2 *arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_100030c0_v5 **machine_ebp, uint32_t machine_ebx, struct o_102634d0_v53 **machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_100030c0_v5 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_102634d0_v53 *t5;
    struct o_100030c0_v5 **t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102634f1;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102634f8;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10263522;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10263529;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10263539;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327c18;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((struct o_102634d0_v53 **)arg_0x8) != 0)
    {
        eax = t1;
        esi = (uintptr_t)((struct o_102634d0_v53 **)arg_0x8);
        loc_c = t1;
    E_102634f8:;
        t2 = (uintptr_t)arg1[-30].f_0_4;
        l_20.f_0 = t2;
        arg_0x8 = t2;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        l_20.f_0 = (uintptr_t)((struct o_102634d0_v53 **)esi);
        l_4.f_0 = 0u;
        *out_eax = (uintptr_t)(*((struct o_102634d0_v53 **)esi));
        *out_edx = t4;
        t5 = *((struct o_102634d0_v53 **)esi);
        t6 = arg1[1].f_0_4;
        t7 = XI_CALL_AT(-28, (uintptr_t)t5->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102634d0_v53 **)esi));
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        arg1[1].f_0_4 = (struct o_100030c0_v5 **)((struct o_102634d0_v53 **)esi);
        if (t6 == 0)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            ebx = t2;
        }
        else
        {
            eax = t7;
            edx = t9;
            ebx = t2;
            ebp = (uintptr_t)t6;
        E_10263522:;
            l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)ebp);
            *out_eax = eax;
            *out_edx = edx;
            t10 = *((struct o_100030c0_v5 **)ebp);
            t11 = XI_CALL_AT(-28, (uintptr_t)t10->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)ebp));
            t12 = (*out_ecx);
            t13 = (uint32_t)(*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    E_10263529:;
        l_20.f_0 = ebx;
        arg1[2].f_0_1 = (uint8_t)((uint8_t)arg3);
        *out_edx = (edx & 0xffffff00u) | ((uint8_t)arg3);
        XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
        t14 = (uint32_t)(*out_edx);
        eax = 0u;
        edx = t14;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
    else
    {
        loc_c = t1;
    E_102634f1:;
        eax = 0x80004003u;
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
E_10263539:;
    in_fs_base->f_0 = loc_c;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return (uint32_t)eax;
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
#define CBaseInputPin_NotifyAllocator(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) CBaseInputPin_NotifyAllocator(((a0) == 0x102634f1u ? 1u : (a0) == 0x102634f8u ? 2u : (a0) == 0x10263522u ? 3u : (a0) == 0x10263529u ? 4u : (a0) == 0x10263539u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_102634d0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10005a40_v6732 *)(uintptr_t)(a9), (struct o_100030c0_v5 **)(uintptr_t)(a10), (a11), (struct o_102634d0_v53 **)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
