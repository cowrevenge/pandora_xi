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

void XiZone_fn_10189120(struct XiZone *self, uint32_t arg4, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uint32_t arg_0xf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if ((*(uint32_t *)((char *)(self) - 28u)) == 1u) goto L_10189151;
    t1 = arg_0x8;
    t2 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0x43c80000u));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0u));
    return;
L_10189151: ;
    t3 = arg_0xc;
    t4 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x808080u));
    xi_st32(XI_PTR(unsigned char *, t4) + (0), (uint32_t)(0x43c80000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(0x43960000u));
    if ((self->field_0x18) != 0u)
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t5 = (XiArea_GetBgFogCol((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t5) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
        arg_0x8 = (uint32_t)(t5);
        *out_edx = t7;
        xi_fpush(pnx_st, pnx_top, d8);
        t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t10 = machine_edx;
        t11 = arg_0x8;
        arg_0xc = (uint32_t)((uint8_t)t9);
        *out_ecx = t11;
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t11) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t14 = in_ecx;
        t15 = arg_0x8;
        arg_0xd = (uint32_t)((uint8_t)t13);
        *out_edx = t15;
        d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t15) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
        xi_fpush(pnx_st, pnx_top, d16);
        t17 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t18 = machine_edx;
        arg_0xe = (uint32_t)((uint8_t)t17);
        arg_0xf = (uint32_t)(0u);
        t19 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t19));
        *out_eax = t19;
        t20 = (ZoneMap_GetAddrRef18Plus1C(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
        t21 = in_ecx;
        t22 = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t22));
        *out_edx = t22;
        t23 = Env_FogDistanceFactor(XI_CAST(unsigned char *, t21), 1u, 0u, edx, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
        t24 = machine_edx;
        d25 = xi_fpop(pnx_st, pnx_top);
        d26 = xi_fr(pnx_fcw, d25 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d26));
        *out_edx = t24;
        t27 = (ZoneMap_GetAddrRef18Plus20(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
        t28 = machine_edx;
        eax = t27;
        edx = t28;
        loc_10 = 1u;
L_10189275: ;
        t53 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t53));
        *out_eax = t53;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t54 = Env_FogDistanceFactor(XI_PTRP(unsigned char *, self), loc_10, 0u, edx, loc_10, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
        d55 = xi_fpop(pnx_st, pnx_top);
        d56 = xi_fr(pnx_fcw, d55 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)));
        xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)((float)d56));
        eax = t54;
L_10189287: ;
        if ((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) <= (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)))
        {
            d57 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
            xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d57));
        }
    }
    return;
L_101891ff: ;
    *out_eax = arg4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t29 = (XiArea_GetBgFogCol((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t30 = in_ecx;
    t31 = machine_edx;
    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t29) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    arg_0x8 = (uint32_t)(t29);
    *out_edx = t31;
    xi_fpush(pnx_st, pnx_top, d32);
    t33 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t34 = machine_edx;
    t35 = arg_0x8;
    arg_0xc = (uint32_t)((uint8_t)t33);
    *out_ecx = t35;
    d36 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t35) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d36);
    t37 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t38 = in_ecx;
    t39 = arg_0x8;
    arg_0xd = (uint32_t)((uint8_t)t37);
    *out_edx = t39;
    d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t39) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d40);
    t41 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t42 = machine_edx;
    arg_0xe = (uint32_t)((uint8_t)t41);
    arg_0xf = (uint32_t)(0u);
    t43 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t43));
    *out_eax = t43;
    t44 = (ZoneMap_GetAddrRef18Plus3C(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
    t45 = in_ecx;
    t46 = xi_ld32(XI_PTR(unsigned char *, t44) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t46));
    *out_edx = t46;
    t47 = Env_FogDistanceFactor(XI_CAST(unsigned char *, t45), 0u, 0u, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t48 = machine_edx;
    d49 = xi_fpop(pnx_st, pnx_top);
    d50 = xi_fr(pnx_fcw, d49 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d50));
    *out_edx = t48;
    t51 = (ZoneMap_GetAddrRef18Plus40(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
    t52 = machine_edx;
    eax = t51;
    edx = t52;
    loc_10 = 0u;
    goto L_10189275;
}
