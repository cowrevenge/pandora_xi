/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1b6b */
#define XI_TYPED
#include "CD3DXCodecDXT_dtor_102e1b6b.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

void CD3DXCodecDXT_dtor(struct o_102e1b6b_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103282b9;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102e1b75u;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)self;
    self->f_0 = (struct o_10025260_v42 *)c_10346150;
    l_8.f_0 = 0u;
    if (self->f_10bc == 0u)
    {
        eax = 0x102e1b75u;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_10 = t1;
    }
    else
    {
        loc_10 = t1;
        if (self->f_10c0 == 0)
        {
            eax = (uintptr_t)self->f_10c0;
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)self->f_10c0;
            l_20.f_0 = in_ebx;
            l_14.f_0 = (uintptr_t)((struct o_10003710_t3 *)eax);
            if (self->f_109c >= self->f_10a0)
            {
                ecx = (uintptr_t)self;
                edx = in_edx;
            }
            else
            {
                ebx = self->f_109c;
                loc_14 = (uintptr_t)((struct o_10003710_t3 *)eax);
                l_24.f_0 = in_edi;
                ecx = (uintptr_t)self;
                edx = in_edx;
            L_102e1bad:;
                edi = self->f_1090;
            L_102e1bc8:;
                if (edi < self->f_1098)
                {
                    goto L_102e1bb5;
                }
                if ((ebx + 1u) < self->f_10a0)
                {
                    ebx = ebx + 1u;
                    goto L_102e1bad;
                }
            }
        }
    }
    t6 = self->f_10b8;
    l_20.f_0 = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uint32_t)(XI_AT(-36) operator_delete(t6, &pnx_callee_eax, out_ecx));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    t10 = (uintptr_t)self->f_10c0;
    l_24.f_0 = t10;
    *out_edx = t9;
    t11 = (uint32_t)(XI_AT(-40) operator_delete(t10, &pnx_callee_eax, out_ecx));
    t12 = (uint32_t)(*out_edx);
    l_8.f_0 = 0xffffffffu;
    (XI_AT(-32) CD3DXCodec_dtor((struct o_102e1799_0 *)self, (*out_eax), out_edx));
    t13 = l_10.f_0;
    in_fs_base->f_0 = t13;
    return;
L_102e1bb5:;
    t2 = ((struct o_1000d400_0 *)loc_14)->f_4;
    l_28.f_0 = t2;
    *out_eax = (uintptr_t)((struct o_1000d400_0 *)loc_14);
    *out_edx = edx;
    t3 = (uint32_t)(XI_AT(-44) operator_delete(t2, &pnx_callee_eax, out_ecx));
    t4 = (uint32_t)(*out_edx);
    t5 = (uint32_t)l_14.f_0 + 8u;
    l_14.f_0 = t5;
    eax = t3;
    ecx = l_28.f_0;
    edx = t4;
    edi = edi + 4u;
    loc_14 = t5;
    goto L_102e1bc8;
    return;
}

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
#define CD3DXCodecDXT_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CD3DXCodecDXT_dtor((struct o_102e1b6b_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
