/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoPlaybackChannelSave_10293a20.h"
#include "fn_10312031_10312031.h"
#include "sqIOWrite_10292200.h"
#include "sq_debug_printf_102858b0.h"

void sqmoPlaybackChannelSave(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d4;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    if (arg_0x8 != 0u)
    {
        esi = arg_0x8;
        goto L_10293a52;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x525u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb254u)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bb514u));
    { xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103bb514u, (pnx_sp0_src - 0x70u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_10293a52: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(3u));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x30u));
    xi_stf64(pnx_sp0 + (-112), (double)(d4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) != 0u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t7));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x20u));
    xi_stf64(pnx_sp0 + (-128), (double)(d8));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x103bb4d4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ebx = arg1;
    *out_ecx = 3u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    { xi_st32(pnx_sp0 + (-132), (uint32_t)(3u)); xi_st32(pnx_sp0 + (-128), (uint32_t)(cow_dlo(d8))); xi_st32(pnx_sp0 + (-124), (uint32_t)(cow_dhi(d8))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x103bb4d4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x90u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = t9;
    *out_edx = t10;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg1 + 0x20u));
    *out_ecx = t11;
    *out_edx = t12;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, arg1 + 0x20u, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1 + 0x1cu));
    *out_ecx = t13;
    *out_edx = t14;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, arg1 + 0x1cu, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1 + 0x24u));
    *out_ecx = t15;
    *out_edx = t16;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, arg1 + 0x24u, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x8cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg1 + 0x30u));
    *out_edx = t18;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, arg1 + 0x30u, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    *out_edx = t19;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t20 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-84)) == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-84));
        edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) * xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
        t35 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t35));
        *out_edx = t35;
        sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t35, 4u, edi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t36 = (*out_edx);
        edx = t36;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t20;
        arg_0x8 = 0u;
        if ((int32_t)eax <= 0) goto L_10293b9f;
L_10293b25: ;
        xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
        t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) + arg_0x8 * 4u)) + 8u;
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t21));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
        t22 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
        t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) + arg_0x8 * 4u));
        sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t21, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t24 = (*out_edx);
        xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t23 + 0xcu));
        *out_ecx = t23 + 0xcu;
        sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t23 + 0xcu, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x8cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t25 = (*out_ecx);
        xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t23 + 0x10u));
        *out_ecx = t25;
        *out_edx = t23 + 0x10u;
        sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t23 + 0x10u, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-156), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t23));
        *out_edx = t27;
        sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t23, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t28 = (*out_edx);
        xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
        t29 = xi_ld32(XI_PTR(unsigned char *, t23 + 8u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
        t30 = xi_ld32(XI_PTR(unsigned char *, t23 + 4u));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t30));
        *out_edx = t28;
        sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t30, 1u, t29, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t31 = (*out_edx);
        t32 = arg_0x8 + 1u;
        t33 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        t34 = arg_0x8;
        arg_0x8 = t32;
        if ((int32_t)(t34 + 1u) < (int32_t)t33)
        {
            ecx = t33;
            goto L_10293b25;
        }
        edx = t31;
    }
L_10293b9f: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    t37 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
    t38 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t38));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t38, 4u, t37, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
}
