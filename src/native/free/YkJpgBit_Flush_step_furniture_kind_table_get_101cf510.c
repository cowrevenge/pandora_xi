/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpgBit_Flush_step_furniture_kind_table_get_101cf510.h"
#include "YkFurniture_SetPosInt_shared_step_101cce90.h"
#include "furniture_kind_table_get_101cce80.h"
#include "grid_draw_outline_10177b40.h"

void YkJpgBit_Flush_step_furniture_kind_table_get(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-92)));
    t1 = (furniture_kind_table_get(arg1, &pnx_callee_eax), 0u);
    t2 = in_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t2));
    *out_eax = arg2 << 4u;
    *out_ecx = t2 * 4u + xi_ld8(XI_PTR(unsigned char *, arg2 + t1));
    *out_edx = t2;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2 + t1));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1037e248u + t2 * 0x10u + xi_ld8(XI_PTR(unsigned char *, arg2 + t1)) * 4u));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-96)));
    t5 = (YkFurniture_SetPosInt_shared_step(t2, &pnx_callee_eax), 0u);
    t6 = in_ecx;
    t7 = in_edx;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t7));
    d8 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0x10u + t5));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d8));
    *out_ecx = t6;
    *out_edx = t7;
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0x10u + t5));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
    t10 = (YkFurniture_SetPosInt_shared_step(t7, &pnx_callee_eax), 0u);
    t11 = in_ecx;
    t12 = in_edx;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t12));
    d13 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0x10u + t10 + 4u));
    xi_stf32(pnx_sp0 + (-76), (float)((float)d13));
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0x10u + t10 + 4u));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    t15 = (YkFurniture_SetPosInt_shared_step(t12, &pnx_callee_eax), 0u);
    d16 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0x10u + t15 + 8u));
    xi_stf32(pnx_sp0 + (-72), (float)((float)d16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d9));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(cow_f2bits(d16)));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d14));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    d17 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0x10u + t15 + 8u));
    xi_stf32(pnx_sp0 + (-56), (float)((float)d17));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d9));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d14));
    d18 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0x10u + t15 + 8u));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d18));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d9));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d14));
    edx = t4 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)));
    ebx = t3;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    edi = 4u;
L_101cf5c9: ;
    eax = esi;
    ecx = 3u;
L_101cf5d0: ;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d19));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_101cf5d0;
    }
    if (edi != 1u)
    {
        esi = esi + 0x10u;
        edi = edi - 1u;
        goto L_101cf5c9;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 >> 0x18u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg3 >> 0x10u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg3 >> 8u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-92)));
    (grid_draw_outline((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), arg3, arg3 >> 8u, arg3 >> 0x10u, arg3 >> 0x18u, 0u, ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx), 0u);
    t20 = in_edx;
    *out_ebx = in_ebx;
    *out_edx = t20;
    return;
}
