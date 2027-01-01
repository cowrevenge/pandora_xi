/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100295a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mem_DrawHeapUsageBar_100295a0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MemBlock_GetSize_10028b90.h"
#include "fn_10026e90_10026e90.h"

void Mem_DrawHeapUsageBar(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    double d21;
    double d27;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80000000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80000000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80000000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x80000000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    t1 = arg_0x10;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    t2 = arg_0x14;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    t3 = arg_0x8 - arg1;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    t6 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    arg_0x14 = xi_as_u32((float)((float)(double)(int64_t)cow_i64(t3, 0u)));
    arg_0x10 = 0u;
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, t5 + 0xfcu)), 0x12u, 0u, t5, 0u, 4u, t4, 0u, 1u, 2u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t7));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 4u, t7, 0u, 2u, 0u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t8));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t8)), 0u, 4u, t8, 0u, 4u, 2u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t9));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t9)), 0u, 4u, t9, 0u, 5u, 0u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t10));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 4u, t10, 1u, 1u, 1u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t11));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t11)), 0u, 4u, t11, 1u, 4u, 1u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1bu));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t12));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t12)), 0u, 3u, t12, 0x1bu, 1u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x13u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t13));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t13)), 0u, 3u, t13, 0x13u, 5u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x14u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t14));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t14)), 0u, 3u, t14, 0x14u, 6u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xeu));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t15));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t15)), 0u, 3u, t15, 0xeu, 0u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(7u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t16));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t17 = xi_ld32(XI_PTR(unsigned char *, t16));
    t18 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, t17 + 0xc8u)), 0x12u, 0u, t17, 0u, 3u, t16, 7u, 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (arg1 == 0u)
    {
        edx = t20;
        ebx = in_ebx;
        edi = in_edi;
        loc_5c = in_esi;
    }
    else
    {
        ecx = t19;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
        d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_as_f32(arg_0x14));
        arg_0x8 = xi_as_u32((float)((float)d21));
        esi = arg1;
        loc_5c = in_esi;
        loc_60 = in_ebx;
        loc_64 = in_edi;
L_1002977e: ;
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        t22 = fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), out_edx);
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
        fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), out_edx);
        t23 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) != 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            edx = t23;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x40000080u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x40000080u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40000080u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x40000080u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            edx = t23;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x40800000u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x40800000u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40800000u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x40800000u));
        }
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t24 = (MemBlock_GetSize(esi, &pnx_callee_eax), pnx_callee_eax); }
        t25 = (*out_edx);
        arg_0x14 = t24;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x44u));
        t26 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x14 * (double)xi_as_f32(arg_0x8)) * (double)(XI_GLOBAL(float, 0x1032a698u))) + (double)xi_as_f32(arg_0x10));
        arg_0x10 = xi_as_u32((float)((float)d27));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d27));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d27));
        t28 = xi_ld32(XI_PTR(unsigned char *, t26 + 0xcu));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t28));
        *out_eax = t28;
        t29 = pnx_gcall_at((pnx_sp0_src - 0x64u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t28)), 0u, 2u, t28, 0x44u);
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x14u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
        *out_ebx = 0x40800000u;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        t30 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, t30), 0x14u, 5u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) != 0u)
        {
            ecx = t31;
            esi = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            goto L_1002977e;
        }
        edx = t32;
        ebx = xi_ld32(pnx_sp0 + (-96));
        edi = xi_ld32(pnx_sp0 + (-100));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1bu));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t33));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t33)), 0u, 3u, t33, 0x1bu, 0u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xeu));
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t34));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t34)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t34)), 0u, 3u, t34, 0xeu, 1u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(7u));
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t35));
    pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t35)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t35)), 0u, 3u, t35, 7u, 1u);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = edi;
    return;
}
