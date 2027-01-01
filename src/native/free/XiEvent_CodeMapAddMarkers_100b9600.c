/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMapAddMarkers_100b9600.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "YkWndMapMain_RenameMark_101f8e30.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"
#include "YkWndMapMain_fn_101f8d50_101f8d50.h"

void XiEvent_CodeMapAddMarkers(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    double d16;
    double d17;
    double d26;
    double d27;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_48_f;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t1 = (XiEvent_getwork(1u, reg_esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(3u));
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t3 = (XiEvent_getwork(3u, reg_esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(5u));
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t5 = (XiEvent_getwork(5u, reg_esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(7u));
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t7 = (XiEvent_getwork(7u, reg_esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(9u));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)(double)(int32_t)t7));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t9 = (XiEvent_getwork(9u, reg_esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0xbu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t10));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)(double)(int32_t)t9));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0xfu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x13u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x17u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    eax = 0u;
    ecx = t13;
    ebx = t3;
    ebp = t5;
    edi = t1;
    loc_48_f = (double)(float)(double)(int32_t)t9;
L_100b9681: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x40u)) == 0x5fu)
    {
        xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x40u), (uint8_t)(0x20u));
    }
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        goto L_100b9681;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u) goto L_100b976b;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(int16_t)ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(int16_t)edi));
    if ((XI_GLOBAL(uint16_t, 0x104896e6u)) != 0u)
    {
        eax = (uint32_t)(int16_t)edi;
        edx = (uint32_t)(int16_t)ebx;
        loc_64 = (uint32_t)(int16_t)ebx;
        loc_68 = (uint32_t)(int16_t)edi;
        goto L_100b9714;
    }
    eax = (uint32_t)(int16_t)edi;
    edx = (uint32_t)(int16_t)ebx;
    loc_64 = (uint32_t)(int16_t)ebx;
    loc_68 = (uint32_t)(int16_t)edi;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    t14 = XiEvent_open_mapframe_menu(0u, 0u, 4u, loc_68, loc_64, (*out_edx), (pnx_sp0_src - 0x70u), out_ecx, out_edx);
    t15 = (*out_edx);
    d16 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-92), (float)((float)d16));
    d17 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-96), (float)((float)d17));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(int16_t)ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    *out_edi = (uint32_t)(int16_t)ebp;
    *out_edx = t15;
    t18 = YkWndMapMain_fn_101f8d50(0u, XI_CAST(struct YkWndMapMain *, (XI_GLOBAL(uint32_t, 0x10663888u))), 1u, (uint32_t)(int16_t)ebp, (*out_eax), reg_esi, reg_esi, (pnx_sp0_src - 0x6cu), cow_f2bits(d17), cow_f2bits(d16), &pnx_callee_esi);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(int16_t)ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    *out_edx = t19;
    t20 = (XI_GLOBAL(uint32_t, 0x10663888u));
    t21 = (YkWndMapMain_RenameMark(t20, 1u, (uint32_t)(int16_t)ebp, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    XiEvent_XiEvent_close_map_window(t21, (pnx_sp0_src - 0x5cu), out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0x1bu)));
    *out_edi = in_edi;
    return;
L_100b9714: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t24 = XiEvent_open_mapframe_menu(0u, 0u, 1u, loc_68, loc_64, (*out_edx), (pnx_sp0_src - 0x70u), out_ecx, out_edx);
    t25 = (*out_edx);
    d26 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-92), (float)((float)d26));
    d27 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-96), (float)((float)d27));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(int16_t)ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    *out_edi = (uint32_t)(int16_t)ebp;
    *out_edx = t25;
    t28 = YkWndMapMain_fn_101f8d50(0u, XI_CAST(struct YkWndMapMain *, (XI_GLOBAL(uint32_t, 0x10663888u))), 1u, (uint32_t)(int16_t)ebp, (*out_eax), reg_esi, reg_esi, (pnx_sp0_src - 0x6cu), cow_f2bits(d27), cow_f2bits(d26), &pnx_callee_esi);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(int16_t)ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    *out_edx = t29;
    t30 = YkWndMapMain_ShowMark(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))), (uint32_t)(int16_t)ebp, (pnx_sp0_src - 0x64u), 1u);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(int16_t)ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    (YkWndMapMain_RenameMark((XI_GLOBAL(uint32_t, 0x10663888u)), 1u, (uint32_t)(int16_t)ebp, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100b976b: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0x1bu)));
    *out_edi = in_edi;
    return;
}
