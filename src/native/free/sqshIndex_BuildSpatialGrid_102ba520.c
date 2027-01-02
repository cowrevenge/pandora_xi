/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ba520 */
#define XI_TYPED
#include "sqshIndex_BuildSpatialGrid_102ba520.h"
#include "SqMem_AllocZeroed_10275d60.h"

struct o_102b5880_10 *sqshIndex_BuildSpatialGrid(void *self, uintptr_t arg1, struct o_100cfc10_v179 *arg2, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d22;
    double d23;
    double d25;
    double d26;
    double d8;
    double d9;
    uintptr_t eax;
    struct o_102ba520_v11 *esi;
    struct o_102ba520_v11 *t1;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t24;
    uint32_t t27;
    uint32_t t3;
    struct o_102ba520_v26 *t4;
    uintptr_t t5;
    uint32_t t6;
    struct x_menu_conf1 *t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 0x38u, (uintptr_t)(&g_103c24e0), 0x78u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102ba520_v11 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    t1->f_8 = arg1;
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_14.f_0 = 1u;
        pnx_callee_eax = reg_eax;
        t4 = ((XI_AT(-40) SqMem_AllocZeroed(arg1, 0xcu, (uintptr_t)(&g_103c24e0), 0x7bu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102ba520_v26 *)pnx_callee_eax));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    t1->f_4 = (struct o_102ba9d0_v39 *)t4;
    {
        l_24.f_0 = arg1;
        pnx_callee_eax = reg_eax;
        t7 = ((XI_AT(-56) SqMem_AllocZeroed(0xd2fu, 4u, (uintptr_t)(&g_103c24e0), 0x7du, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t1->f_0 = (uint8_t *)t7;
    eax = 0u;
    esi = t1;
L_102ba566:;
    *(uint32_t *)&esi->f_0[(int32_t)((uint32_t)eax)] = 0u;
    if (((int32_t)((uint32_t)eax + 4u)) < 13500)
    {
        eax = (uint32_t)eax + 4u;
        goto L_102ba566;
    }
    eax = (uint32_t)eax + 4u;
    d8 = xi_fr(pnx_fcw, ((double)arg2->f_c) - ((double)arg2->f_0));
    esi->f_1c = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, ((double)arg2->f_10) - ((double)arg2->f_4));
    esi->f_20 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, ((double)arg2->f_14) - ((double)arg2->f_8));
    esi->f_24 = (float)((float)d10);
    d11 = (double)esi->f_1c;
    if (!(d11 < ((double)g_1032a42c)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_1032a42c, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_1032a42c, (*pnx_top), 0u, in_fswx));
        *(uint32_t *)&esi->f_1c = 0x358637bdu;
    }
    d12 = (double)esi->f_20;
    if (!(d12 < ((double)g_1032a42c)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_1032a42c, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_1032a42c, (*pnx_top), 0u, in_fswx));
        *(uint32_t *)&esi->f_20 = 0x358637bdu;
    }
    d13 = (double)esi->f_24;
    if (d13 < ((double)g_1032a42c))
    {
        *(uint32_t *)&esi->f_24 = 0x358637bdu;
    }
    d14 = xi_fr(pnx_fcw, ((double)esi->f_1c) * ((double)g_1033976c));
    esi->f_10 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, ((double)esi->f_20) * ((double)g_1033976c));
    esi->f_14 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, ((double)esi->f_24) * ((double)g_1033976c));
    esi->f_18 = (float)((float)d16);
    d17 = (double)esi->f_1c;
    d18 = (double)g_103295d8;
    esi->f_28 = *(uint32_t *)&arg2->f_0;
    t19 = *(uint32_t *)&arg2->f_4;
    esi->f_2c = t19;
    t20 = *(uint32_t *)&arg2->f_8;
    esi->f_30 = t20;
    *(uint32_t *)&esi->f_34 = 0u;
    if ((xi_fsw(d17, d18, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d17, d18, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d17, d18, (*pnx_top), 0u, in_fswx) & 0x4100u;
        t21 = *(uint32_t *)&esi->f_1c;
        *(uint32_t *)&esi->f_34 = t21;
    }
    d22 = (double)esi->f_20;
    d23 = (double)esi->f_34;
    if ((xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        t24 = *(uint32_t *)&esi->f_20;
        *(uint32_t *)&esi->f_34 = t24;
        eax = t24;
    }
    d25 = (double)esi->f_24;
    d26 = (double)esi->f_34;
    if ((xi_fsw(d25, d26, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = (uintptr_t)esi;
    }
    else
    {
        eax = (uintptr_t)esi;
        t27 = *(uint32_t *)&esi->f_24;
        *(uint32_t *)&esi->f_34 = t27;
    }
    return ((struct o_102b5880_10 *)eax);
}

#undef l_14
#undef l_24
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshIndex_BuildSpatialGrid(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) sqshIndex_BuildSpatialGrid((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100cfc10_v179 *)(uintptr_t)(a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
