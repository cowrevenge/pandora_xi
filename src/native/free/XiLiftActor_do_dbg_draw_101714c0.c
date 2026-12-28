/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101714c0 */
#define XI_TYPED
#include "XiLiftActor_do_dbg_draw_101714c0.h"

/* not converted yet: dbg_draw */
#ifdef XI_JUDGE32
#include "dbg_draw_1016c060.h"
#ifdef XI_STACK
#define dbg_draw(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(dbg_draw)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10)))
#else
#define dbg_draw(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(dbg_draw)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10)))
#endif
#else
extern uintptr_t dbg_draw(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define dbg_draw(sp, ...) (dbg_draw)(__VA_ARGS__)
#endif
void XiLiftActor_do_dbg_draw(struct o_101714c0_0 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(uintptr_t *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(uintptr_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uintptr_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(uintptr_t *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(uintptr_t *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uintptr_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(uintptr_t *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(uintptr_t *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uintptr_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uintptr_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(float *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(float *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(float *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(float *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(float *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(float *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(float *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(float *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n8786 *)(uintptr_t)(xi_my + (-64)))
#else
    uintptr_t l_cc;
    uintptr_t l_c8;
    uintptr_t l_c4;
    uintptr_t l_c0;
    uintptr_t l_bc;
    uintptr_t l_b8;
    uintptr_t l_b4;
    uintptr_t l_b0;
    uintptr_t l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uintptr_t l_a0;
    uintptr_t l_9c;
    uintptr_t l_98;
    uintptr_t l_94;
    uintptr_t l_90;
    uintptr_t l_8c;
    uintptr_t l_88;
    float l_84;
    float l_80;
    float l_7c;
    float l_78;
    uint32_t l_74;
    float l_70;
    float l_6c;
    float l_68;
    uint32_t l_64;
    float l_60;
    float l_5c;
    float l_58;
    uint32_t l_54;
    uint32_t l_50;
    uint32_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    struct o_n8786 l_40;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d15;
    double d16;
    double d17;
    double d18;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t14;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_101714c0_v42 *t22;
    uint32_t t3;
    uint32_t t4;
    l_88 = in_ebx;
    l_8c = in_esi;
    l_90 = in_edi;
    l_40.f_0 = 0x3f800000u;
    *(&l_40.f_4) = 0u;
    *(&l_40.f_8) = 0u;
    *((uint32_t *)&l_40.p_c) = 0u;
    t1 = *(uint32_t *)&self->a_68[(int32_t)((uint32_t)arg1)].f_0;
    *(uint32_t *)&l_80 = t1;
    t2 = *(uint32_t *)&self->a_68[(int32_t)((uint32_t)arg1)].f_4;
    *(uint32_t *)&l_6c = t2;
    t3 = *(uint32_t *)&self->a_68[(int32_t)((uint32_t)arg1)].f_8;
    *(uint32_t *)&l_58 = t3;
    l_94 = (uintptr_t)(&l_80);
    l_98 = (uintptr_t)(&l_40);
    l_9c = (uintptr_t)(&l_40);
    *(&l_40.f_10) = 0u;
    *(&l_40.f_14) = 0x3f800000u;
    *((uint32_t *)&l_40.p_18) = 0u;
    *((uint32_t *)&l_40.p_1c) = 0u;
    *(&l_40.f_20) = 0u;
    *(&l_40.f_24) = 0u;
    *(&l_40.f_28) = 0x3f800000u;
    *(&l_40.f_2c) = 0u;
    *((uint32_t *)&l_40.p_30) = 0u;
    *(&l_40.f_34) = 0u;
    *(&l_40.f_38) = 0u;
    *((uint32_t *)&l_40.p_3c) = 0x3f800000u;
    *(uint32_t *)&l_7c = 0u;
    *(uint32_t *)&l_78 = 0u;
    l_74 = 0u;
    *(uint32_t *)&l_70 = 0u;
    *(uint32_t *)&l_68 = 0u;
    l_64 = 0u;
    *(uint32_t *)&l_60 = 0u;
    *(uint32_t *)&l_5c = 0u;
    l_54 = 0u;
    l_50 = 0u;
    l_4c = 0u;
    l_48 = 0u;
    l_44 = 0x3f800000u;
    (dbg_draw(192, (uintptr_t)(&l_40), (uintptr_t)(&l_40), (uintptr_t)(&l_80), in_ebx, in_edi, in_esi, (uintptr_t)(&l_40), pnx_st, pnx_top, 0u), 0u);
    t4 = *(uint32_t *)&self->a_38[(int32_t)((uint32_t)arg1)].f_0;
    *(uint32_t *)&l_84 = t4;
    l_a0 = (uintptr_t)(&l_80);
    l_a4 = (uintptr_t)(&l_40);
    l_a8 = (uintptr_t)(&l_40);
    *(uint32_t *)&l_80 = 0x3f800000u;
    *(uint32_t *)&l_7c = 0u;
    *(uint32_t *)&l_78 = 0u;
    l_74 = 0u;
    *(uint32_t *)&l_70 = 0u;
    l_64 = 0u;
    *(uint32_t *)&l_60 = 0u;
    l_54 = 0u;
    l_50 = 0u;
    l_4c = 0u;
    l_48 = 0u;
    l_44 = 0x3f800000u;
    d5 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f(t4))));
    l_6c = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, sin(cow_bits2f(t4))));
    l_68 = (float)((float)d6);
    d7 = (double)((float)(-xi_fr(pnx_fcw, sin(cow_bits2f(t4)))));
    l_5c = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f(t4))));
    l_58 = (float)((float)d8);
    (dbg_draw(-160, (uintptr_t)(&l_40), (uintptr_t)(&l_40), (uintptr_t)(&l_80), in_ebx, in_edi, in_esi, (uintptr_t)(&l_40), pnx_st, pnx_top, 0u), 0u);
    d9 = (double)((float)((double)self->a_38[(int32_t)((uint32_t)arg1)].f_4));
    l_84 = (float)((float)d9);
    l_ac = (uintptr_t)(&l_80);
    l_b0 = (uintptr_t)(&l_40);
    l_b4 = (uintptr_t)(&l_40);
    *(uint32_t *)&l_7c = 0u;
    l_74 = 0u;
    *(uint32_t *)&l_70 = 0u;
    *(uint32_t *)&l_6c = 0x3f800000u;
    *(uint32_t *)&l_68 = 0u;
    l_64 = 0u;
    *(uint32_t *)&l_5c = 0u;
    l_54 = 0u;
    l_50 = 0u;
    l_4c = 0u;
    l_48 = 0u;
    l_44 = 0x3f800000u;
    d10 = (double)((float)xi_fr(pnx_fcw, cos((double)self->a_38[(int32_t)((uint32_t)arg1)].f_4)));
    l_80 = (float)((float)d10);
    d11 = (double)((float)(-xi_fr(pnx_fcw, sin(d9))));
    l_78 = (float)((float)d11);
    d12 = (double)((float)xi_fr(pnx_fcw, sin(d9)));
    l_60 = (float)((float)d12);
    d13 = (double)((float)xi_fr(pnx_fcw, cos((double)self->a_38[(int32_t)((uint32_t)arg1)].f_4)));
    l_58 = (float)((float)d13);
    (dbg_draw(-172, (uintptr_t)(&l_40), (uintptr_t)(&l_40), (uintptr_t)(&l_80), in_ebx, in_edi, in_esi, (uintptr_t)(&l_40), pnx_st, pnx_top, 0u), 0u);
    t14 = *(uint32_t *)&self->a_38[(int32_t)((uint32_t)arg1)].f_8;
    *(uint32_t *)&l_84 = t14;
    l_b8 = (uintptr_t)(&l_80);
    l_bc = (uintptr_t)(&l_40);
    l_c0 = (uintptr_t)(&l_40);
    *(uint32_t *)&l_78 = 0u;
    l_74 = 0u;
    *(uint32_t *)&l_68 = 0u;
    l_64 = 0u;
    *(uint32_t *)&l_60 = 0u;
    *(uint32_t *)&l_5c = 0u;
    *(uint32_t *)&l_58 = 0x3f800000u;
    l_54 = 0u;
    l_50 = 0u;
    l_4c = 0u;
    l_48 = 0u;
    l_44 = 0x3f800000u;
    d15 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f(t14))));
    l_80 = (float)((float)d15);
    d16 = (double)((float)xi_fr(pnx_fcw, sin(cow_bits2f(t14))));
    l_7c = (float)((float)d16);
    d17 = (double)((float)(-xi_fr(pnx_fcw, sin(cow_bits2f(t14)))));
    l_70 = (float)((float)d17);
    d18 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f(t14))));
    l_6c = (float)((float)d18);
    (dbg_draw(-184, (uintptr_t)(&l_40), (uintptr_t)(&l_40), (uintptr_t)(&l_80), in_ebx, in_edi, in_esi, (uintptr_t)(&l_40), pnx_st, pnx_top, 0u), 0u);
    t19 = self->a_8[(int32_t)((uint32_t)arg1)].f_0;
    l_50 = t19;
    t20 = self->a_8[(int32_t)((uint32_t)arg1)].f_4;
    l_4c = t20;
    *(uint32_t *)&l_80 = 0x3f800000u;
    *(uint32_t *)&l_7c = 0u;
    *(uint32_t *)&l_78 = 0u;
    l_74 = 0u;
    *(uint32_t *)&l_70 = 0u;
    *(uint32_t *)&l_6c = 0x3f800000u;
    *(uint32_t *)&l_68 = 0u;
    l_64 = 0u;
    *(uint32_t *)&l_60 = 0u;
    *(uint32_t *)&l_5c = 0u;
    *(uint32_t *)&l_58 = 0x3f800000u;
    l_54 = 0u;
    l_44 = 0x3f800000u;
    t21 = self->a_8[(int32_t)((uint32_t)arg1)].f_8;
    l_48 = t21;
    l_c4 = (uintptr_t)(&l_80);
    l_c8 = (uintptr_t)(&l_40);
    t22 = &self->a_98[(int32_t)((uint32_t)arg1)];
    l_cc = (uintptr_t)t22;
    (dbg_draw(-196, (uintptr_t)t22, (uintptr_t)(&l_40), (uintptr_t)(&l_80), in_ebx, in_edi, in_esi, (uintptr_t)(&l_40), pnx_st, pnx_top, 0u), 0u);
    return;
}

#undef dbg_draw
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_do_dbg_draw(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiLiftActor_do_dbg_draw((struct o_101714c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8)))
