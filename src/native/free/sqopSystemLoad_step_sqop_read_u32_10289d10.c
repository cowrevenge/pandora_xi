/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289d10 */
#define XI_TYPED
#include "sqopSystemLoad_step_sqop_read_u32_10289d10.h"
#include "sqopTrackPreallocate_10289ca0.h"
#include "sqop_read_u32_10289580.h"
#include "sqop_read_u32_wrapper_1029b510.h"

uint32_t sqopSystemLoad_step_sqop_read_u32(uint32_t pnx_entry, uintptr_t self, struct o_10289d10_2 *arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_102895d0_v12 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_102895d0_v12 arg_at_8;
    arg_at_8.f_0 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10289d41;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10289d5b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10289d70;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)arg1;
    *out_ecx = self;
    {
        l_10.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        ((XI_AT(-28) sqop_read_u32((uintptr_t)arg1, arg2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    l_1c.f_0 = arg2;
    l_20.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_ecx = t1;
    {
        l_18.f_0 = (uintptr_t)arg1;
        pnx_callee_eax = (*out_eax);
        *out_edx = t2;
        t3 = ((XI_AT(-36) sqop_read_u32((uintptr_t)(&arg_at_8), arg2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_24.f_0 = arg2;
    l_28.f_0 = (uintptr_t)(&arg1->f_8);
    *out_ecx = t4;
    {
        l_20.f_0 = (uintptr_t)(&arg_at_8);
        pnx_callee_eax = (*out_eax);
        *out_edx = t5;
        ((XI_AT(-44) sqop_read_u32((uintptr_t)(&arg1->f_8), arg2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    if (((int32_t)arg1->f_8) <= 0)
    {
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = arg1->f_8;
        ecx = (uintptr_t)t6;
        edx = t7;
    E_10289d41:;
        l_14.f_0 = eax;
        l_18.f_0 = (uintptr_t)arg1;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebp;
            l_4.f_0 = in_ebx;
            (XI_AT(-28) sqopTrackPreallocate(((void *)(*out_ecx)), 0u, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (uintptr_t)arg1, eax, out_ecx, out_edx));
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = arg1->f_c;
        arg1->f_4 = arg2;
        if (((int32_t)arg2) <= 0)
        {
            loc_4 = in_ebx;
            loc_8 = in_ebp;
            loc_c = in_esi;
            loc_10 = in_edi;
            goto L_10289d70;
        }
        eax = arg2;
        ecx = t8;
        edx = t9;
        ebx = 0u;
        edi = t10;
    L_10289d5b:;
    E_10289d5b:;
        l_14.f_0 = arg2;
        l_18.f_0 = edi;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-28) sqop_read_u32_wrapper(edi, arg2, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_4))
        {
            eax = arg1->f_4;
            ecx = t11;
            edx = t12;
            ebx = (uint32_t)ebx + 1u;
            edi = (uint32_t)edi + 0xcu;
            goto L_10289d5b;
        }
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
L_10289d70:;
E_10289d70:;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return 0u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopSystemLoad_step_sqop_read_u32(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqopSystemLoad_step_sqop_read_u32(((a0) == 0x10289d41u ? 1u : (a0) == 0x10289d5bu ? 2u : (a0) == 0x10289d70u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10289d10_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
