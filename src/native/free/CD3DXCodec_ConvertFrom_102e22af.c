/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e22af */
#define XI_TYPED
#include "CD3DXCodec_ConvertFrom_102e22af.h"
#include "Allocator_Generic_10311bfb.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXCodec_ConvertFrom(uint32_t pnx_entry, struct o_102e22af_1 *self, struct o_102e22af_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102e22af_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102e22af_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e22b9;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_18.f_0;
            goto E_102e22c8;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e22af_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102e22db;
        case 4:
            ecx = (uintptr_t)((struct o_102e22af_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102e22ea;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e22af_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102e22f8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e22af_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102e22fa;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e22af_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102e2306;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e22af_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102e230d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e22af_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102e2319;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e22af_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102e231b;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103282e1;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102e22b9u;
    loc_10 = t1;
E_102e22b9:;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = in_esi;
    if (self->f_8 == arg1->a_0[0].f_8)
    {
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_18 = in_esi;
        goto L_102e2319;
    }
E_102e22c8:;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_edi;
    t2 = self->f_1058;
    l_24.f_0 = (uint32_t)((uint32_t)t2 << 4u);
    *out_eax = (uint32_t)t2 << 4u;
    {
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_ebx;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t3 = (uint32_t)(XI_AT(-40) Allocator_Generic(XI_ROOM((uint32_t)t2 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    edi = t2;
E_102e22db:;
    l_14.f_0 = eax;
    l_8.f_0 = 0u;
    if (eax == 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = l_24.f_0;
        ebx = eax;
    E_102e22ea:;
        l_24.f_0 = (uintptr_t)c_102d2a17;
        l_28.f_0 = edi;
        l_2c.f_0 = 0x10u;
        l_30.f_0 = ebx;
        (XI_AT(-52) vector_ctor_iterator((uintptr_t)c_102d2a17, ebx, 0x10u, edi, edx, &pnx_callee_eax, out_edx));
        t5 = (*out_edx);
        edx = t5;
    E_102e22f8:;
        eax = ebx;
    }
E_102e22fa:;
    t6 = l_20.f_0;
    self->f_104c = eax;
    if (eax != 0)
    {
        ebx = l_1c.f_0;
        edi = t6;
        goto L_102e230d;
    }
    ebx = l_1c.f_0;
    edi = t6;
E_102e2306:;
    eax = 0x8007000eu;
    loc_4 = l_4.f_0;
    loc_10 = l_10.f_0;
    loc_18 = l_18.f_0;
L_102e231b:;
E_102e231b:;
    in_fs_base->f_0 = loc_10;
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e230d:;
E_102e230d:;
    t7 = arg1->a_0[0].f_8;
    self->f_1048 = t7;
    loc_4 = l_4.f_0;
    loc_10 = l_10.f_0;
    loc_18 = l_18.f_0;
L_102e2319:;
E_102e2319:;
    eax = 0u;
    goto L_102e231b;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_ConvertFrom(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXCodec_ConvertFrom(((a0) == 0x102e22b9u ? 1u : (a0) == 0x102e22c8u ? 2u : (a0) == 0x102e22dbu ? 3u : (a0) == 0x102e22eau ? 4u : (a0) == 0x102e22f8u ? 5u : (a0) == 0x102e22fau ? 6u : (a0) == 0x102e2306u ? 7u : (a0) == 0x102e230du ? 8u : (a0) == 0x102e2319u ? 9u : (a0) == 0x102e231bu ? 10u : 0u), (struct o_102e22af_1 *)(uintptr_t)(a1), (struct o_102e22af_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_102e22af_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
