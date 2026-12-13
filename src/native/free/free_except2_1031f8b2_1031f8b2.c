/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f8b2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_except2_1031f8b2_1031f8b2.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_errcode_1031fef6_1031fef6.h"
#include "free_raise_exc_1031f957_1031f957.h"
#include "free_set_errno_1031fea9_1031fea9.h"
#include "free_umatherr_1031fe21_1031fe21.h"

uint32_t free_except2_1031f8b2(unsigned char *self, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double arg_0xc, double arg_0x14, double arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_fcw = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
double d11;
    double d12;
    double d13;
    double d14;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-92)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1031fc0au)(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28)), arg9);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        t4 = (xi_ld32(pnx_sp0 + (-36)) & 0xffffff00u) | (xi_ld32(pnx_sp0 + (-36)) & 0xe3u) | 3u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
        d5 = arg_0x14;
        xi_stf64(pnx_sp0 + (-52), (double)(d5));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
        t6 = (free_raise_exc_1031f957(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36)), arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28)), in_esi, in_ebx, in_edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36)), arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t9 = (free_errcode_1031fef6(arg1, &pnx_callee_eax), 0u);
    t10 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x103d3810u)) != 0u)
    {
        eax = t9;
        edx = t10;
        goto L_1031f93b;
    }
    eax = t9;
    edx = t10;
    if (eax == 0u) goto L_1031f93b;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
    d11 = arg_0x1c;
    xi_stf64(pnx_sp0 + (-104), (double)(d11));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    d12 = arg_0x14;
    xi_stf64(pnx_sp0 + (-112), (double)(d12));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    d13 = arg_0xc;
    xi_stf64(pnx_sp0 + (-120), (double)(d13));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    free_umatherr_1031fe21(eax, arg2, cow_dlo(d13), cow_dhi(d13), cow_dlo(d12), cow_dhi(d12), cow_dlo(d11), cow_dhi(d11), arg9, cow_dlo(d11), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    xi_fpush(pnx_st, pnx_top, d14);
    return eax;
L_1031f93b: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_ecx = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    (free_set_errno_1031fea9(eax, ecx, edx), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xffffu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-84)));
    free_ctrlfp_1031ff40(XI_CAST(unsigned char *, t15), arg9, 0xffffu, 0xffffu, &pnx_callee_fcw);
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    xi_fpush(pnx_st, pnx_top, arg_0x1c);
    return eax;
    return eax;
}
