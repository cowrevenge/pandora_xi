/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_fn_10189120_10189120.h"
#include "Env_FogDistanceFactor_101892b0.h"
#include "XiArea_GetBgFogCol_10186f90.h"
#include "ZoneMap_GetAddrRef18Plus1C_10186f40.h"
#include "ZoneMap_GetAddrRef18Plus20_10186f50.h"
#include "ZoneMap_GetAddrRef18Plus3C_10186fb0.h"
#include "ZoneMap_GetAddrRef18Plus40_10186fc0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiZone_fn_10189120(struct XiZone *self, uint32_t arg4, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uint32_t arg_0xf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x1cu)) == 1u) goto L_10189151;
    t1 = arg_0x8;
    t2 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1), (uint32_t)(0x43c80000u));
    xi_st32(XI_PTR(unsigned char *, t2), (uint32_t)(0u));
    return;
L_10189151: ;
    t3 = arg_0xc;
    t4 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0x808080u));
    xi_st32(XI_PTR(unsigned char *, t4), (uint32_t)(0x43c80000u));
    xi_st32(XI_PTR(unsigned char *, t3), (uint32_t)(0x43960000u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 0u)
    {
        ebp = t3;
        edi = t4;
        if (arg4 == 0u) goto L_101891ff;
        if (arg4 != 1u)
        {
            eax = arg4 - 1u;
            goto L_10189287;
        }
        *out_eax = arg4 - 1u;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t5 = (XiArea_GetBgFogCol((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t5 + 8u)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
        arg_0x8 = t5;
        *out_edx = t7;
        xi_fpush(pnx_st, pnx_top, d8);
        t9 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t10 = (*out_edx);
        t11 = arg_0x8;
        arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t9) << 0);
        *out_ecx = t11;
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t11 + 4u)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t14 = (*out_ecx);
        t15 = arg_0x8;
        arg_0xc = (arg_0xc & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)t13) << 8);
        *out_edx = t15;
        d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t15)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
        xi_fpush(pnx_st, pnx_top, d16);
        t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t18 = (*out_edx);
        arg_0xc = (arg_0xc & ~(0xffu << 16)) | ((uint32_t)(uint8_t)((uint8_t)t17) << 16);
        arg_0xc = (arg_0xc & ~(0xffu << 24)) | ((uint32_t)(uint8_t)(0u) << 24);
        t19 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t19));
        *out_eax = t19;
        { pnx_callee_eax = (*out_eax); t20 = (ZoneMap_GetAddrRef18Plus1C(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
        t21 = (*out_ecx);
        t22 = xi_ld32(XI_PTR(unsigned char *, t20));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t22));
        *out_edx = t22;
        t23 = Env_FogDistanceFactor(XI_CAST(unsigned char *, t21), (*out_edx), 0u, (pnx_sp0_src - 0x14u), 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
        t24 = (*out_edx);
        d25 = xi_fpop(pnx_st, pnx_top);
        d26 = xi_fr(pnx_fcw, d25 * (double)xi_ldf32(XI_PTR(unsigned char *, edi)));
        xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d26));
        *out_edx = t24;
        { pnx_callee_eax = (*out_eax); t27 = (ZoneMap_GetAddrRef18Plus20(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
        loc_10 = 1u;
L_10189275: ;
        t53 = xi_ld32(XI_PTR(unsigned char *, eax));
        xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(t53));
        *out_eax = t53;
        t54 = Env_FogDistanceFactor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), 0u, (pnx_sp0_src - 0x14u), loc_10, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
        d55 = xi_fpop(pnx_st, pnx_top);
        d56 = xi_fr(pnx_fcw, d55 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d56));
        eax = t54;
L_10189287: ;
        if ((double)xi_ldf32(XI_PTR(unsigned char *, edi)) <= (double)xi_ldf32(XI_PTR(unsigned char *, ebp)))
        {
            d57 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x1032961cu)));
            xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d57));
        }
    }
    return;
L_101891ff: ;
    *out_eax = arg4;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t29 = (XiArea_GetBgFogCol((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t29 + 8u)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    arg_0x8 = t29;
    *out_edx = t31;
    xi_fpush(pnx_st, pnx_top, d32);
    t33 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t34 = (*out_edx);
    t35 = arg_0x8;
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t33) << 0);
    *out_ecx = t35;
    d36 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t35 + 4u)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d36);
    t37 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t38 = (*out_ecx);
    t39 = arg_0x8;
    arg_0xc = (arg_0xc & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)t37) << 8);
    *out_edx = t39;
    d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t39)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d40);
    t41 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t42 = (*out_edx);
    arg_0xc = (arg_0xc & ~(0xffu << 16)) | ((uint32_t)(uint8_t)((uint8_t)t41) << 16);
    arg_0xc = (arg_0xc & ~(0xffu << 24)) | ((uint32_t)(uint8_t)(0u) << 24);
    t43 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t43));
    *out_eax = t43;
    { pnx_callee_eax = (*out_eax); t44 = (ZoneMap_GetAddrRef18Plus3C(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t45 = (*out_ecx);
    t46 = xi_ld32(XI_PTR(unsigned char *, t44));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t46));
    *out_edx = t46;
    t47 = Env_FogDistanceFactor(XI_CAST(unsigned char *, t45), (*out_edx), 0u, (pnx_sp0_src - 0x14u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    d50 = xi_fr(pnx_fcw, d49 * (double)xi_ldf32(XI_PTR(unsigned char *, edi)));
    xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d50));
    *out_edx = t48;
    { pnx_callee_eax = (*out_eax); t51 = (ZoneMap_GetAddrRef18Plus40(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    loc_10 = 0u;
    goto L_10189275;
    return;
}
