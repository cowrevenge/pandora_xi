/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoFrameChannelSave_10294890.h"
#include "fn_10312031_10312031.h"
#include "sqIOWrite_10292200.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoUtilReadChannelData_1027d300.h"

void sqmoFrameChannelSave(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    double d6;
    uint32_t esi;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    if (arg_0x8 != 0u)
    {
        esi = arg_0x8;
        goto L_102948c2;
    }
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x24du));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bb558u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bb558u)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x64u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb514u));
    { xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103bb514u, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102948c2: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    arg_0x8 = 4u;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x20u));
    xi_stf64(pnx_sp0 + (-112), (double)(d6));
    t7 = arg_0x8;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bb638u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    { xi_st32(pnx_sp0 + (-116), (uint32_t)(t7)); xi_st32(pnx_sp0 + (-112), (uint32_t)(cow_dlo(d6))); xi_st32(pnx_sp0 + (-108), (uint32_t)(cow_dhi(d6))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x103bb638u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x80u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t8 = (*out_ecx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = t8;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x90u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1 + 0x20u));
    *out_ecx = t9;
    *out_edx = t10;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, arg1 + 0x20u, 4u, 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xa0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg1 + 0x1cu));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, arg1 + 0x1cu, 4u, 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xb0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t16));
    (sqmoUtilReadChannelData(XI_CAST(unsigned char *, (*out_ecx)), t13, t14, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x74u), t16, t15, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t18));
    *out_ecx = t17;
    *out_edx = t18;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t18, 4u, t17, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x84u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1 + 0x24u));
    *out_edx = t20;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, arg1 + 0x24u, 4u, 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x94u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-148), (uint32_t)(esi));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) * xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(4u));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t23));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t23, 4u, t22, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}
