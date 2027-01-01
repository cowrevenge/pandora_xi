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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    double d19;
    double d23;
    double d4;
    uint32_t eax;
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

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - t5;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t7));
    if ((int32_t)(t8 - t5) >= 0)
    {
        ecx = t7;
        edx = t6;
    }
    else
    {
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(3u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t10 + 1u));
        if ((int32_t)(t10 + 1u) < (int32_t)t9)
        {
            ecx = t9;
            edx = t10 + 1u;
        }
        else
        {
            ecx = t9;
            edx = t10 + 1u;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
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
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3fu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); t11 = CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x24u), 0x30u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
        t12 = (*out_edx);
        if ((uint8_t)t11 != 0u)
        {
            edx = t12;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x106693fcu));
                t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
                StDancer_SetJobLock(XI_CAST(unsigned char *, ecx), t13, edx, (pnx_sp0_src - 0x18u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(1u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                ecx = (XI_GLOBAL(uint32_t, 0x106693fcu));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                StDancer_SetJobLock(XI_CAST(unsigned char *, ecx), 0u, edx, (pnx_sp0_src - 0x18u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
            }
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
        t15 = (XI_GLOBAL(uint32_t, 0x106693fcu));
        t16 = StDancer_GetJobInfo(0u, XI_CAST(unsigned char *, t15), 0u, t14, 0u, (pnx_sp0_src - 0x24u), t14, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx);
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
            t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            d23 = (double)xi_ldf32(pnx_sp0 + (-4));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t20));
            *out_edx = t22;
            xi_fpush(pnx_st, pnx_top, d23);
            t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t25 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(t24));
            eax = t24;
            edx = t25;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    *out_esi = loc_10;
    *out_edx = edx;
    return eax;
}
