/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324571.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_87except_10324571_10324571.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_matherr_10324be5_10324be5.h"
#include "free_raise_exc_1031f957_1031f957.h"
#include "free_set_errno_1031fea9_1031fea9.h"

void free_87except_10324571(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    arg_0xc = (uint32_t)(t1);
    if (t2 == 1u)
    {
        eax = t2 - 1u;
        ecx = t1;
        goto L_103245b6;
    }
    eax = t2 - 1u;
    ecx = t1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_103245b2;
    }
    eax = eax - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_103245ae;
    }
    eax = eax - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_103245aa;
    }
    eax = eax - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_103245b6;
    }
    eax = eax - 1u;
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_103245a2;
    }
    eax = eax - 2u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_esi;
        loc_68 = in_edi;
        goto L_1032460c;
    }
    eax = eax - 1u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10u));
    loc_6c = 0x10u;
L_103245b8: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2 + 0x18u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(loc_6c));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-104)));
    t3 = pnx_gcall(0x1031fc0au, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 3u, (uint32_t)(uintptr_t)(loc_6c), (uint32_t)(uintptr_t)(arg2 + 0x18u), (uint32_t)(uintptr_t)(ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_esi;
        loc_68 = in_edi;
    }
    else
    {
        edx = t5;
        ebx = loc_6c;
        if (arg1 == 0x10u) goto L_103245e3;
        if (arg1 == 0x16u) goto L_103245e3;
        if (arg1 == 0x1du) goto L_103245e3;
        t6 = xi_ld32(pnx_sp0 + (-36)) & 0xfffffffeu;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
L_103245f5: ;
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2 + 0x18u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2 + 8u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
        *out_ecx = arg2 + 8u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));
        t9 = (free_raise_exc_1031f957(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), ebx, arg1, arg2 + 8u, arg2 + 0x18u, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), ebx, arg1, arg2 + 8u, arg2 + 0x18u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
    }
L_1032460c: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xffffu));
    t12 = arg_0xc;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t12));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-96)));
    t13 = free_ctrlfp_1031ff40(XI_CAST(unsigned char *, ecx), t12, 0xffffu, 0xffffu, &pnx_fcw);
    t14 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 8u)
    {
        eax = t13;
        ecx = 0xffffu;
        edx = t14;
        goto L_10324634;
    }
    eax = t13;
    edx = t14;
    if ((XI_GLOBAL(uint32_t, 0x103d3810u)) != 0u)
    {
        ecx = 0xffffu;
        goto L_10324634;
    }
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-108)));
    t15 = (free_matherr_10324be5((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t16 = (*out_edx);
    if (t15 != 0u)
    {
        edx = t16;
        goto L_1032463c;
    }
    eax = t15;
    ecx = arg2;
    edx = t16;
L_10324634: ;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-108), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-104)));
    (free_set_errno_1031fea9(t17, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    edx = t18;
L_1032463c: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-100));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_103245a2: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(1u));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_60 = in_ebx;
    loc_64 = in_esi;
    loc_68 = in_edi;
    goto L_1032460c;
L_103245aa: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x12u));
    loc_6c = 0x12u;
    goto L_103245b8;
L_103245ae: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x11u));
    loc_6c = 0x11u;
    goto L_103245b8;
L_103245b2: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
    loc_6c = 4u;
    goto L_103245b8;
L_103245b6: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(8u));
    loc_6c = 8u;
    goto L_103245b8;
L_103245e3: ;
    d7 = xi_ldf64(XI_PTR(unsigned char *, arg2) + (16));
    xi_stf64(pnx_sp0 + (-52), (double)(d7));
    t8 = (xi_ld32(pnx_sp0 + (-36)) & 0xffffffe3u) | 3u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    goto L_103245f5;
}
