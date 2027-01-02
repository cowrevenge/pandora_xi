/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189120 */
#define XI_TYPED
#include "XiZone_fn_10189120_10189120.h"
#include "Env_FogDistanceFactor_101892b0.h"
#include "XiArea_GetBgFogCol_10186f90.h"
#include "ZoneMap_GetAddrRef18Plus1C_10186f40.h"
#include "ZoneMap_GetAddrRef18Plus20_10186f50.h"
#include "ZoneMap_GetAddrRef18Plus3C_10186fb0.h"
#include "ZoneMap_GetAddrRef18Plus40_10186fc0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiZone_fn_10189120(struct o_100196e0_v1 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uint32_t arg_0xf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    double d16;
    double d25;
    double d26;
    double d32;
    double d36;
    double d40;
    double d49;
    double d50;
    double d55;
    double d56;
    double d57;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t t1;
    uint32_t t10;
    struct o_10189120_v17 *t11;
    uint32_t t13;
    uintptr_t t14;
    struct o_10189120_v17 *t15;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    float *t20;
    struct o_10189120_v17 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct x_XiDateTime *t27;
    uintptr_t t28;
    struct o_10189120_v17 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t33;
    uint32_t t34;
    struct o_10189120_v17 *t35;
    uint32_t t37;
    uintptr_t t38;
    struct o_10189120_v17 *t39;
    uintptr_t t4;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    float *t44;
    struct o_10189120_v17 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_10189120_v17 *t5;
    struct x_XiDateTime *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t9;
    if (((struct o_n22302 *)((unsigned char *)self - 28))->f_0 == 1u)
    {
        goto L_10189151;
    }
    t1 = arg_0x8;
    t2 = arg_0xc;
    *((uintptr_t *)arg1) = 0xffffffffu;
    *(uint32_t *)&(*((float *)t1)) = 0x43c80000u;
    *(uint32_t *)&(*((float *)t2)) = 0u;
    return;
L_10189151:;
    t3 = arg_0xc;
    t4 = arg_0x8;
    *((uintptr_t *)arg1) = 0x808080u;
    *(uint32_t *)&(*((float *)t4)) = 0x43c80000u;
    *(uint32_t *)&(*((float *)t3)) = 0x43960000u;
    if (self->f_18 != 0u)
    {
        ebp = t3;
        edi = t4;
        if (arg4 == 0)
        {
            goto L_101891ff;
        }
        if (arg4 != 1u)
        {
            eax = (uint32_t)arg4 - 1u;
            goto L_10189287;
        }
        *out_eax = (uint32_t)arg4 - 1u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t5 = (XiArea_GetBgFogCol((uintptr_t)self, &pnx_callee_eax), ((struct o_10189120_v17 *)pnx_callee_eax));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        d8 = xi_fr(pnx_fcw, ((double)t5->f_8) * ((double)g_10329a20));
        arg_0x8 = (uintptr_t)t5;
        *out_edx = t7;
        xi_fpush(pnx_st, pnx_top, d8);
        t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t10 = (uint32_t)(*out_edx);
        t11 = ((struct o_10189120_v17 *)arg_0x8);
        arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t9))) << 0);
        *out_ecx = (uintptr_t)t11;
        d12 = xi_fr(pnx_fcw, ((double)t11->f_4) * ((double)g_10329a20));
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t14 = (uintptr_t)((struct o_10189120_v17 *)(*out_ecx));
        t15 = ((struct o_10189120_v17 *)arg_0x8);
        arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)t13))) << 8);
        *out_edx = (uintptr_t)t15;
        d16 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)t15))) * ((double)g_10329a20));
        xi_fpush(pnx_st, pnx_top, d16);
        t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t18 = (uint32_t)(*out_edx);
        arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)((uint8_t)t17))) << 16);
        arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
        t19 = (uint32_t)arg_0xc;
        *((uintptr_t *)arg1) = t19;
        *out_eax = t19;
        {
            pnx_callee_eax = (*out_eax);
            t20 = (ZoneMap_GetAddrRef18Plus1C((struct o_1003b210_v264 *)self, &pnx_callee_eax), ((float *)pnx_callee_eax));
        }
        t21 = ((struct o_10189120_v17 *)(*out_ecx));
        t22 = *(uint32_t *)&(*t20);
        *(uint32_t *)&(*((float *)edi)) = (uint32_t)t22;
        *out_edx = t22;
        t23 = Env_FogDistanceFactor((struct o_100196e0_v1 *)t21, (*out_edx), 0u, 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
        t24 = (*out_edx);
        d25 = xi_fpop(pnx_st, pnx_top);
        d26 = xi_fr(pnx_fcw, d25 * ((double)(*((float *)edi))));
        *((float *)edi) = (float)((float)d26);
        *out_edx = t24;
        {
            pnx_callee_eax = (*out_eax);
            t27 = (ZoneMap_GetAddrRef18Plus20((struct o_1003b210_v264 *)self, &pnx_callee_eax), ((struct x_XiDateTime *)pnx_callee_eax));
        }
        t28 = (*out_edx);
        eax = (uintptr_t)t27;
        edx = t28;
        loc_10 = 1u;
    L_10189275:;
        t53 = *(uint32_t *)&(*((float *)eax));
        *(uint32_t *)&(*((float *)ebp)) = (uint32_t)t53;
        *out_eax = t53;
        t54 = Env_FogDistanceFactor(self, (*out_edx), 0u, loc_10, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
        d55 = xi_fpop(pnx_st, pnx_top);
        d56 = xi_fr(pnx_fcw, d55 * ((double)(*((float *)ebp))));
        *((float *)ebp) = (float)((float)d56);
        eax = t54;
    L_10189287:;
        if (((double)(*((float *)edi))) <= ((double)(*((float *)ebp))))
        {
            d57 = xi_fr(pnx_fcw, ((double)(*((float *)ebp))) + ((double)g_1032961c));
            *((float *)edi) = (float)((float)d57);
        }
    }
    return;
L_101891ff:;
    *out_eax = arg4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XiArea_GetBgFogCol((uintptr_t)self, &pnx_callee_eax), ((struct o_10189120_v17 *)pnx_callee_eax));
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    d32 = xi_fr(pnx_fcw, ((double)t29->f_8) * ((double)g_10329a20));
    arg_0x8 = (uintptr_t)t29;
    *out_edx = t31;
    xi_fpush(pnx_st, pnx_top, d32);
    t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t34 = (uint32_t)(*out_edx);
    t35 = ((struct o_10189120_v17 *)arg_0x8);
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t33))) << 0);
    *out_ecx = (uintptr_t)t35;
    d36 = xi_fr(pnx_fcw, ((double)t35->f_4) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d36);
    t37 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t38 = (uintptr_t)((struct o_10189120_v17 *)(*out_ecx));
    t39 = ((struct o_10189120_v17 *)arg_0x8);
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)t37))) << 8);
    *out_edx = (uintptr_t)t39;
    d40 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)t39))) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d40);
    t41 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t42 = (uint32_t)(*out_edx);
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)((uint8_t)t41))) << 16);
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
    t43 = (uint32_t)arg_0xc;
    *((uintptr_t *)arg1) = t43;
    *out_eax = t43;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (ZoneMap_GetAddrRef18Plus3C((struct o_1003b210_v264 *)self, &pnx_callee_eax), ((float *)pnx_callee_eax));
    }
    t45 = ((struct o_10189120_v17 *)(*out_ecx));
    t46 = *(uint32_t *)&(*t44);
    *(uint32_t *)&(*((float *)edi)) = (uint32_t)t46;
    *out_edx = t46;
    t47 = Env_FogDistanceFactor((struct o_100196e0_v1 *)t45, (*out_edx), 0u, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    d50 = xi_fr(pnx_fcw, d49 * ((double)(*((float *)edi))));
    *((float *)edi) = (float)((float)d50);
    *out_edx = t48;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (ZoneMap_GetAddrRef18Plus40((struct o_1003b210_v264 *)self, &pnx_callee_eax), ((struct x_XiDateTime *)pnx_callee_eax));
    }
    t52 = (*out_edx);
    eax = (uintptr_t)t51;
    edx = t52;
    loc_10 = 0u;
    goto L_10189275;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_fn_10189120(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) XiZone_fn_10189120((struct o_100196e0_v1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))
