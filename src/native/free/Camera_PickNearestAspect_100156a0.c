/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100156a0 */
#define XI_TYPED
#include "Camera_PickNearestAspect_100156a0.h"

uint32_t Camera_PickNearestAspect(struct o_100013c0_t3 *arg4, uint32_t arg1, uint32_t arg2, struct o_100013c0_t3 *arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_n17775 l_10;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
    uint32_t al_m4;
    uint32_t al_m8;
    double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t2;
    uint32_t t3;
    double x0;
    double x1;
    void *sp1 = (void *)(&l_8);
    l_4.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((int32_t)arg1) <= 0)
    {
        eax = arg1;
        goto L_10015737;
    }
    if (((int32_t)arg2) <= 0)
    {
        eax = arg2;
        goto L_10015737;
    }
    arg3->f_0 = 0u;
    arg4->f_0 = 0u;
    l_10.f_0_4 = 0xffffffffu;
    *((uint32_t *)((unsigned char *)&l_10.f_0_8 + 4)) = 0x7fefffffu;
    eax = arg2;
    ecx = 0u;
    edx = 0xffffffffu;
    al_m8 = 0xffffffffu;
    al_m4 = 0x7fefffffu;
    x0 = xi_fr(pnx_fcw, ((double)((int32_t)arg1)) / ((double)((int32_t)arg2)));
L_100156ea:;
    d1 = xi_fr(pnx_fcw, fabs(xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, ((double)g_1034f4a0.a_0[(int32_t)ecx].f_0) / ((double)((struct o_1034f4a4 *)&g_1034f4a0.a_0[0].p_4)->a_0[(int32_t)ecx].f_0)))) / xi_fr(pnx_fcw, ((double)g_1034f4a0.a_0[(int32_t)ecx].f_0) / ((double)((struct o_1034f4a4 *)&g_1034f4a0.a_0[0].p_4)->a_0[(int32_t)ecx].f_0)));
    if (!(d1 < cow_bits2d(al_m8, al_m4)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, cow_bits2d(al_m8, al_m4), (*pnx_top), 2u, (uint32_t)in_fswx));
        x1 = d1;
    }
    else
    {
        x1 = d1;
        l_10.f_0_8 = (double)x1;
        t2 = *(uint32_t *)&g_1034f4a0.a_0[(int32_t)ecx].f_0;
        arg3->f_0 = t2;
        t3 = *(uint32_t *)&((struct o_1034f4a4 *)&g_1034f4a0.a_0[0].p_4)->a_0[(int32_t)ecx].f_0;
        arg4->f_0 = t3;
        eax = t2;
        edx = ecx;
        al_m4 = *((uint32_t *)((unsigned char *)&l_10.f_0_8 + 4));
    }
    if (((int32_t)(ecx + 1u)) < 6)
    {
        ecx = ecx + 1u;
        al_m8 = l_10.f_0_4;
        goto L_100156ea;
    }
    return edx;
L_10015737:;
    return 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_PickNearestAspect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) Camera_PickNearestAspect((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11))
