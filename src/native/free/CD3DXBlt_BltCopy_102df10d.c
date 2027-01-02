/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102df10d */
#define XI_TYPED
#include "CD3DXBlt_BltCopy_102df10d.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXBlt_BltCopy(uint32_t pnx_entry, struct o_102df10d_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102df10d_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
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
    struct o_10005a40_v6732 l_2c;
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
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102df134;
        case 2:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102df146;
        case 3:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102df158;
        case 4:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df171;
        case 5:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df184;
        case 6:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df188;
        case 7:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df193;
        case 8:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df19e;
        case 9:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df1a4;
        case 10:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df1aa;
        case 11:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df1d1;
        case 12:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102df1dd;
        case 13:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102df1ea;
        case 14:
            eax = (uintptr_t)((struct o_102df10d_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df10d_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102df1ef;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103281b7;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102df117u;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if (self->f_4->f_1058 != self->f_0->f_1058)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_10 = t1;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102df1ea;
    }
    eax = (uintptr_t)self->f_4;
    ecx = (uintptr_t)self->f_0;
    edi = self->f_4->f_1058;
    loc_10 = t1;
E_102df134:;
    if (((struct o_102df10d_v93 *)eax)->f_105c != ((struct o_102df10d_v94 *)ecx)->f_105c)
    {
        edx = ((struct o_102df10d_v93 *)eax)->f_105c;
        loc_4 = in_ebp;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102df1ea;
    }
    edx = ((struct o_102df10d_v93 *)eax)->f_105c;
E_102df146:;
    if (((struct o_102df10d_v101 *)eax)->f_1060 != ((struct o_102df10d_v102 *)ecx)->f_1060)
    {
        loc_4 = in_ebp;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102df1ea;
    }
E_102df158:;
    l_24.f_0 = (uint32_t)((uint32_t)edi << 4u);
    *out_eax = (uint32_t)edi << 4u;
    {
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t2 = (XI_AT(-40) Allocator_Generic(XI_ROOM((uint32_t)edi << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t3 = (*out_edx);
    l_14.f_0 = t2;
    l_8.f_0 = 0u;
    if (t2 == 0)
    {
        ecx = l_24.f_0;
        edx = t3;
        loc_14 = t2;
    E_102df184:;
        l_14.f_0 = 0u;
        loc_14 = 0u;
    }
    else
    {
        eax = t2;
        ecx = l_24.f_0;
        edx = t3;
        ebx = t2;
    E_102df171:;
        l_24.f_0 = (uintptr_t)c_102d2a17;
        l_28.f_0 = edi;
        l_2c.f_0 = 0x10u;
        l_30.f_0 = ebx;
        *out_ecx = ecx;
        (XI_AT(-52) vector_ctor_iterator((uintptr_t)c_102d2a17, ebx, 0x10u, edi, edx, &pnx_callee_eax, out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        l_14.f_0 = ebx;
        ecx = t4;
        edx = t5;
        loc_14 = ebx;
    }
E_102df188:;
    l_8.f_0 = 0xffffffffu;
    if (loc_14 == 0)
    {
        loc_4 = l_4.f_0;
        loc_10 = l_10.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_102df1ea;
    }
E_102df193:;
    if (self->f_4->f_1060 == 0u)
    {
        eax = (uintptr_t)self->f_4;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
    E_102df19e:;
        eax = ((struct o_102df10d_v135 *)eax)->f_105c;
        ebx = 0u;
    L_102df1a4:;
    E_102df1a4:;
        if (eax == 0)
        {
            goto L_102df1d1;
        }
        edi = 0u;
    L_102df1aa:;
    E_102df1aa:;
        l_24.f_0 = loc_14;
        l_28.f_0 = ebx;
        l_2c.f_0 = edi;
        *out_edx = edx;
        XI_CALL_AT(-32, (uintptr_t)self->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_0, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)ebx, (uintptr_t)loc_14);
        t6 = (*out_edx);
        t7 = l_14.f_0;
        l_24.f_0 = t7;
        l_28.f_0 = ebx;
        l_2c.f_0 = edi;
        *out_edx = t6;
        XI_CALL_AT(-32, (uintptr_t)self->f_4->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_4, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)ebx, (uintptr_t)t7);
        t8 = (*out_edx);
        if (((uint32_t)edi + 1u) < (uint32_t)self->f_4->f_105c)
        {
            edx = t8;
            edi = (uint32_t)edi + 1u;
            loc_14 = l_14.f_0;
            goto L_102df1aa;
        }
        eax = self->f_4->f_105c;
        edx = t8;
        loc_14 = l_14.f_0;
    L_102df1d1:;
    E_102df1d1:;
        if (((uint32_t)ebx + 1u) < self->f_4->f_1060)
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_102df1a4;
        }
        ecx = (uintptr_t)self->f_4;
    }
E_102df1dd:;
    l_24.f_0 = loc_14;
    (XI_AT(-40) operator_delete(loc_14, &pnx_callee_eax, out_ecx));
    t9 = (*out_edx);
    eax = 0u;
    edx = t9;
    loc_4 = l_4.f_0;
    loc_10 = l_10.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
L_102df1ef:;
E_102df1ef:;
    in_fs_base->f_0 = loc_10;
    *out_ebx = loc_18;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102df1ea:;
E_102df1ea:;
    eax = 0x80004005u;
    goto L_102df1ef;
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
#define CD3DXBlt_BltCopy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CD3DXBlt_BltCopy(((a0) == 0x102df134u ? 1u : (a0) == 0x102df146u ? 2u : (a0) == 0x102df158u ? 3u : (a0) == 0x102df171u ? 4u : (a0) == 0x102df184u ? 5u : (a0) == 0x102df188u ? 6u : (a0) == 0x102df193u ? 7u : (a0) == 0x102df19eu ? 8u : (a0) == 0x102df1a4u ? 9u : (a0) == 0x102df1aau ? 10u : (a0) == 0x102df1d1u ? 11u : (a0) == 0x102df1ddu ? 12u : (a0) == 0x102df1eau ? 13u : (a0) == 0x102df1efu ? 14u : 0u), (struct o_102df10d_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_102df10d_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
