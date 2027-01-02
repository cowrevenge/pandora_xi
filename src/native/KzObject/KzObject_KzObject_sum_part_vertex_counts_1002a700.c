/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a700 */
#define XI_TYPED
#include "KzObject_KzObject_sum_part_vertex_counts_1002a700.h"
#include "KzObject_GetOsmResFile_10029e70.h"

uintptr_t KzObject_KzObject_sum_part_vertex_counts(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, void *machine_edi, struct o_n21852 **machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_c;
    struct o_n21852 **t1;
    uint32_t t2;
    struct o_10005a40_v6463 *t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_10005a40_v6463 **)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002a71e;
        case 2:
            ecx = (uintptr_t)((struct o_10005a40_v6463 **)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002a728;
        case 3:
            ecx = (uintptr_t)((struct o_10005a40_v6463 **)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1002a745;
        case 4:
            ecx = (uintptr_t)((struct o_10005a40_v6463 **)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1002a747;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_4 = 0u;
    l_8 = 0u;
    *out_edx = 0u;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (KzObject_GetOsmResFile((uintptr_t)self, &pnx_callee_eax), ((struct o_n21852 **)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if ((uintptr_t)(*((struct o_n21852 **)eax)) == edx)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = (uintptr_t)(*((struct o_n21852 **)eax));
        esi = (uintptr_t)((struct o_n21852 **)eax);
    E_1002a71e:;
        l_14.f_0 = in_ebx;
        l_18.f_0 = in_ebp;
        ebx = arg2;
        ebp = arg1;
        loc_c = in_esi;
        loc_10 = in_edi;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
    L_1002a728:;
    E_1002a728:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        l_20.f_0 = (uintptr_t)(&l_4);
        l_24.f_0 = (uint32_t)ebx;
        l_28.f_0 = (uintptr_t)self;
        l_2c.f_0 = ebp;
        reg_eax = (uintptr_t)(*((struct o_10005a40_v6463 **)ecx));
        t3 = *((struct o_10005a40_v6463 **)ecx);
        t4 = XI_CALL_AT(-24, (uintptr_t)t3->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6463 **)ecx), (uintptr_t)0u, 5u, (uintptr_t)ebp, (uintptr_t)self, (uintptr_t)((uint32_t)ebx), (uintptr_t)(&l_4), (uintptr_t)(&l_8));
        eax = t4;
        if ((*((struct o_n21852 **)esi))->f_4 != 0)
        {
            ecx = (uintptr_t)(*((struct o_n21852 **)esi))->f_4;
            esi = (uintptr_t)(&(*((struct o_n21852 **)esi))->f_4);
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            goto L_1002a728;
        }
    E_1002a745:;
        ebx = l_14.f_0;
        ebp = l_18.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
E_1002a747:;
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = ebp;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_sum_part_vertex_counts(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) KzObject_KzObject_sum_part_vertex_counts(((a0) == 0x1002a71eu ? 1u : (a0) == 0x1002a728u ? 2u : (a0) == 0x1002a745u ? 3u : (a0) == 0x1002a747u ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (void *)(uintptr_t)(a10), (struct o_n21852 **)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
