/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeRoot_OnDrawCalc_1024c330.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "StDancer_GetJobInfo_102519c0.h"
#include "StDancer_SetJobLock_102518b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t JkJobChangeRoot_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
double d19;
    double d23;
    double d4;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    t7 = xi_ld32(self + (20)) - t5;
    t8 = xi_ld32(self + (20));
    xi_st32(self + (20), (uint32_t)(t7));
    if ((int32_t)(t8 - t5) >= 0)
    {
        ecx = t7;
        edx = t6;
    }
    else
    {
        t9 = xi_ld32(self + (36));
        t10 = xi_ld32(self + (40));
        xi_st32(self + (20), (uint32_t)(3u));
        xi_st32(self + (40), (uint32_t)(t10 + 1u));
        if ((int32_t)(t10 + 1u) < (int32_t)t9)
        {
            ecx = t9;
            edx = t10 + 1u;
        }
        else
        {
            ecx = t9;
            edx = t10 + 1u;
            xi_st32(self + (40), (uint32_t)(0u));
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10669134u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669134u));
        loc_10 = in_esi;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669134u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x30u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3fu));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = CTkInputCtrl_fn_10123a70(0x3fu, 0x30u, 1u, (*out_edx), (pnx_esp - 0x20u), 0x30u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        if ((uint8_t)t11 != 0u)
        {
            edx = t12;
            if (xi_ld32(self + (32)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x106693fcu));
                t13 = xi_ld32(self + (24));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
                pnx_esp = pnx_sp0_src - 0x4u;
                (StDancer_SetJobLock(XI_CAST(unsigned char *, ecx), t13, edx, (pnx_esp - 0x8u)), 0u);
                xi_st32(self + (32), (uint32_t)(1u));
            }
            else
            {
                eax = xi_ld32(self + (32));
                ecx = (XI_GLOBAL(uint32_t, 0x106693fcu));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                pnx_esp = pnx_sp0_src - 0x10u;
                (StDancer_SetJobLock(XI_CAST(unsigned char *, ecx), 0u, edx, (pnx_esp - 0x8u)), 0u);
                xi_st32(self + (32), (uint32_t)(0u));
            }
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t14 = xi_ld32(self + (24));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
        t15 = (XI_GLOBAL(uint32_t, 0x106693fcu));
        pnx_esp = pnx_sp0_src - 0x10u;
        t16 = StDancer_GetJobInfo(0u, XI_CAST(unsigned char *, t15), 0u, t14, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t14, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (t16 != 0u)
        {
            eax = t16;
            edx = t18;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            *out_ecx = ecx;
            *out_edx = edx;
            d19 = (double)xi_ldf32(pnx_sp0 + (-8));
            xi_fpush(pnx_st, pnx_top, d19);
            pnx_esp = pnx_sp0_src - 0x10u;
            t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            d23 = (double)xi_ldf32(pnx_sp0 + (-4));
            xi_st32(self + (44), (uint32_t)(t20));
            *out_edx = t22;
            xi_fpush(pnx_st, pnx_top, d23);
            t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t25 = (*out_edx);
            xi_st32(self + (48), (uint32_t)(t24));
            eax = t24;
            edx = t25;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    *out_esi = loc_10;
    *out_edx = edx;
    return (uint32_t)(eax);
}
