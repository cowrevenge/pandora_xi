/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177420 */
#define XI_TYPED
#include "ZoneMap_SetOverlayProjection_10177420.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"

uint32_t ZoneMap_SetOverlayProjection(struct o_10177420_0 *self, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(float *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(float *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6653 l_64;
    float l_60;
    struct o_10005a40_v6653 l_5c;
    float l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6653 l_50;
    float l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct x_YmKeyFrame l_40;
#endif
    uint32_t reg_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d8;
    double d9;
    uint32_t t1;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_54.f_0 = in_esi;
    *(uint32_t *)&l_58 = 0u;
    t1 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_2f4;
    *(uint32_t *)&l_44.f_0 = t1;
    t2 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_2e8;
    *(uint32_t *)&l_48.f_0 = t2;
    t3 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_2dc;
    *(uint32_t *)&l_4c = (uint32_t)t3;
    *(uint32_t *)&l_5c.f_0 = 0x2fu;
    t4 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_2e0;
    *(uint32_t *)&l_50.f_0 = t4;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_60 = (uint32_t)t5;
    t6 = ((struct o_10003890_t3 *)t5)->f_0;
    XI_CALL_AT(-84, (uintptr_t)((struct o_10003b60_v170 *)t6)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0x2fu, (uintptr_t)0u);
    t7 = (*out_ecx);
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)l_50.f_0) + ((double)self->f_39590)));
    l_58 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)l_4c) + ((double)self->f_39590)));
    l_5c.f_0 = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, ((double)l_48.f_0) * ((double)((struct o_10001520_v99 *)g_104568fc)->f_2f0))));
    l_60 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, atan2(g_10329d40, (double)l_44.f_0));
    d12 = (double)((float)xi_fr(pnx_fcw, d11 + d11));
    l_64.f_0 = (float)((float)d12);
    l_68.f_0 = (uintptr_t)(&l_40);
    D3DXMatrixPerspectiveFovRH((struct o_102d830e_0 *)(&l_40), xi_as_f32(cow_f2bits(d12)), xi_as_f32(cow_f2bits(d10)), xi_as_f32(cow_f2bits(d9)), xi_as_f32(cow_f2bits(d8)), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)(&l_40);
    *(uint32_t *)&l_5c.f_0 = 3u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_60 = (uint32_t)t13;
    XI_CALL_AT(-84, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_40), (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)3u, (uintptr_t)(&l_40));
    return reg_eax;
}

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

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_SetOverlayProjection(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) ZoneMap_SetOverlayProjection((struct o_10177420_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
