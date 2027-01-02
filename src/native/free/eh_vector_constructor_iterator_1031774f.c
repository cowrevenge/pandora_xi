/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031774f */
#define XI_TYPED
#include "eh_vector_constructor_iterator_1031774f.h"
#include "free_EH_prolog_fragment_103177b7_103177b7.h"

void eh_vector_constructor_iterator(uint32_t pnx_entry, void *self, uint32_t arg4, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_8 = l_8.f_0;
            goto E_10317786;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_8 = l_8.f_0;
            goto E_1031778b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10317794;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_8 = l_8.f_0;
            goto E_10317796;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_103177a6;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a248);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    t1 = l_20.f_0;
    l_20.f_0 = 0u;
    t2 = arg_0x4;
    t3 = arg_0xc;
    arg_0x4 = (uint32_t)t2 + (arg2 * (uint32_t)t3);
    t4 = l_8.f_0;
    l_8.f_0 = 0u;
    eax = arg2 * (uint32_t)t3;
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_24 = in_ebx;
    loc_28 = in_esi;
    loc_2c = in_edi;
    loc_8 = 0u;
L_10317786:;
E_10317786:;
    t5 = arg_0xc;
    arg_0xc = (uint32_t)t5 - 1u;
    if (((int32_t)((uint32_t)t5 - 1u)) < 0)
    {
        goto L_10317796;
    }
E_1031778b:;
    t6 = arg_0x4;
    arg_0x4 = (uint32_t)t6 - arg2;
    *out_eax = eax;
    *out_edx = edx;
    t7 = arg_0x4;
    t8 = XI_CALL_AT(-44, (uintptr_t)arg4, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10317794:;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_8 = l_8.f_0;
    goto L_10317786;
L_10317796:;
E_10317796:;
    l_20.f_0 = 1u;
    l_8.f_0 = 0xffffffffu;
    *out_ebp = (uintptr_t)(&l_4);
    (XI_AT(-48) free_EH_prolog_fragment_103177b7((uint32_t *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)in_fs_base, &pnx_callee_eax, out_ecx));
    t11 = (*out_edx);
    edx = t11;
E_103177a6:;
    t12 = l_14.f_0;
    in_fs_base->f_0 = t12;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define eh_vector_constructor_iterator(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) eh_vector_constructor_iterator(((a0) == 0x10317786u ? 1u : (a0) == 0x1031778bu ? 2u : (a0) == 0x10317794u ? 3u : (a0) == 0x10317796u ? 4u : (a0) == 0x103177a6u ? 5u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10005a40_v6732 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
