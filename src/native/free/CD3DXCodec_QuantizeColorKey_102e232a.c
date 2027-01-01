/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e232a */
#define XI_TYPED
#include "CD3DXCodec_QuantizeColorKey_102e232a.h"

/* not converted yet: CD3DXCodec_Convert */
#ifdef XI_JUDGE32
#include "CD3DXCodec_Convert_102e17b2.h"
#ifdef XI_STACK
#define CD3DXCodec_Convert(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CD3DXCodec_Convert)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define CD3DXCodec_Convert(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CD3DXCodec_Convert)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t CD3DXCodec_Convert(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXCodec_Convert(sp, ...) (CD3DXCodec_Convert)(__VA_ARGS__)
#endif
uint32_t CD3DXCodec_QuantizeColorKey(uint32_t pnx_entry, struct o_102e232a_1 *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102e232a_1 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct x_YmMcb l_28;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102e2385;
        case 2:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102e23aa;
        case 3:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102e23b6;
        case 4:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102e23c3;
        case 5:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102e23cd;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    t1 = self->f_1058;
    l_10.f_0 = t1;
    t2 = self->f_1064;
    l_14.f_0 = t2;
    t3 = self->f_18;
    l_18.f_0 = t3;
    t4 = self->f_2c;
    l_1c.f_0 = t4;
    t5 = self->f_10;
    l_20.f_0 = t5;
    t6 = self->f_1068;
    self->f_1064 = t6;
    l_34.f_0 = in_edi;
    t7 = self->f_8;
    self->f_1058 = 1u;
    self->f_18 = (uintptr_t)(&l_28);
    self->f_2c = (uintptr_t)(&g_103ccb50);
    self->f_10 = 0u;
    if (t7 == 1u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_10 = t1;
        loc_14 = t2;
        loc_18 = t3;
        loc_1c = t4;
        loc_20 = t5;
        loc_34 = in_edi;
    }
    else
    {
        loc_10 = t1;
        loc_14 = t2;
        loc_18 = t3;
        loc_1c = t4;
        loc_20 = t5;
    E_102e2385:;
        t8 = self->f_1048;
        l_8.f_0 = t8;
        t9 = self->f_104c;
        self->f_1048 = 1u;
        l_c.f_0 = t9;
        l_38.f_0 = (uintptr_t)(&self->p_1c);
        self->f_104c = (uintptr_t)(&self->p_1c);
        *out_edx = in_edx;
        CD3DXCodec_Convert(-60, 0x0u, (uintptr_t)self, (uintptr_t)(&self->p_1c), reg_eax, (uintptr_t)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t10 = (uint32_t)(*out_edx);
        edx = t10;
    E_102e23aa:;
        t11 = l_8.f_0;
        self->f_1048 = t11;
        t12 = l_c.f_0;
        self->f_104c = t12;
        loc_4 = l_4.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_34 = l_34.f_0;
    }
E_102e23b6:;
    l_38.f_0 = (uintptr_t)(&self->p_1c);
    l_3c.f_0 = 0u;
    l_40.f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-52, (uintptr_t)self->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&self->p_1c));
    t13 = (uint32_t)(*out_edx);
    edx = t13;
E_102e23c3:;
    l_38.f_0 = (uintptr_t)(&self->p_1c);
    l_3c.f_0 = 0u;
    l_40.f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-52, (uintptr_t)self->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&self->p_1c));
    t14 = (uint32_t)(*out_edx);
    edx = t14;
E_102e23cd:;
    t15 = l_10.f_0;
    self->f_1058 = t15;
    t16 = l_14.f_0;
    self->f_1064 = t16;
    t17 = l_18.f_0;
    self->f_18 = t17;
    t18 = l_1c.f_0;
    self->f_2c = t18;
    t19 = l_20.f_0;
    t20 = l_34.f_0;
    self->f_10 = t19;
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = t20;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return t19;
}

#undef CD3DXCodec_Convert
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_QuantizeColorKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) CD3DXCodec_QuantizeColorKey(((a0) == 0x102e2385u ? 1u : (a0) == 0x102e23aau ? 2u : (a0) == 0x102e23b6u ? 3u : (a0) == 0x102e23c3u ? 4u : (a0) == 0x102e23cdu ? 5u : 0u), (struct o_102e232a_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_102e232a_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
