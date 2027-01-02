/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5402 */
#define XI_TYPED
#include "CD3DXCodecYUV_ctor_102e5402.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXCodec_ctor_102e2047.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXCodecYUV_ctor(struct o_102e5402_0 *self, struct o_102e5402_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10008020_v134 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_8.f_0_4 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103282fd;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102e540cu;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = 1u;
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)arg1;
    l_18.f_0 = (uintptr_t)self;
    (XI_AT(-52) CD3DXCodec_ctor((struct o_102e2047_0 *)self, (struct o_102e2047_1 *)arg1, 1u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t2 = (*out_edx);
    t3 = ((uint32_t)self->f_1038 + 1u) & 0xfffffffeu;
    t4 = self->f_1030;
    self->f_1078 = t3;
    t5 = t3 - (t4 & 0xfffffffeu);
    l_28.f_0 = (uint32_t)((uint32_t)t5 << 4u);
    l_8.f_0_4 = 0u;
    self->f_0 = (struct o_10025260_v42 *)c_1034619c;
    self->f_1070 = (uint32_t)(t4 & 0xfffffffeu);
    self->f_1074 = 0u;
    self->f_1080 = 0u;
    self->f_107c = 0u;
    self->f_1084 = 0u;
    self->f_1088 = t5;
    self->f_108c = 0u;
    self->f_1090 = 1u;
    *out_eax = (uint32_t)t5 << 4u;
    {
        l_24.f_0 = in_edi;
        l_20.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t2;
        t6 = (XI_AT(-44) Allocator_Generic(XI_ROOM((uint32_t)t5 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    l_14.f_0 = t6;
    t8 = l_28.f_0;
    l_8.f_0_1 = (uint8_t)1u;
    if (t6 == 0)
    {
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = t6;
        ecx = t8;
        edx = t7;
        ebx = t5;
        loc_14 = (uint32_t)t6;
        l_28.f_0 = (uintptr_t)c_102d2a17;
        l_2c.f_0 = ebx;
        l_30.f_0 = 0x10u;
        l_34.f_0 = (uint32_t)eax;
        (XI_AT(-56) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, ebx, edx, &pnx_callee_eax, out_edx));
        t9 = (*out_edx);
        eax = l_14.f_0;
        edx = t9;
    }
    self->f_106c = (struct o_10023290_v4 *)eax;
    if (eax == 0)
    {
        self->f_1090 = 0u;
    }
    if (arg1->f_4 != 0x59565955u)
    {
        self->f_1094 = 0u;
        self->f_1098 = 8u;
    }
    else
    {
        self->f_1094 = 8u;
        self->f_1098 = 0u;
    }
    t10 = l_10.f_0;
    in_fs_base->f_0 = t10;
    *out_edx = edx;
    return (uintptr_t)self;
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
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) CD3DXCodecYUV_ctor((struct o_102e5402_0 *)(uintptr_t)(a0), (struct o_102e5402_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
