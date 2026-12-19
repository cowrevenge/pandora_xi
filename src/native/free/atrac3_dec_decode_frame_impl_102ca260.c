/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_decode_frame_impl_102ca260.h"
#include "atrac3_dec_frame_102cec10.h"

uint32_t atrac3_dec_decode_frame_impl(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[8308];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 8268;
double d11;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_2010_f;
    uint32_t loc_2014;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ca26au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102ca26a;
    case 0x102ca297u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8224)); in_esi = xi_ld32(pnx_sp0 + (-8220)); in_ebx = xi_ld32(pnx_sp0 + (-8216)); loc_2014 = xi_ld32(pnx_sp0 + (-8212)); *out_ebx = xi_ld32(pnx_sp0 + (-8216)); *out_edi = xi_ld32(pnx_sp0 + (-8224)); *out_esi = xi_ld32(pnx_sp0 + (-8220)); goto E_102ca297;
    case 0x102ca29bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-8228)); in_edi = xi_ld32(pnx_sp0 + (-8224)); in_esi = xi_ld32(pnx_sp0 + (-8220)); in_ebx = xi_ld32(pnx_sp0 + (-8216)); loc_2014 = xi_ld32(pnx_sp0 + (-8212)); *out_ebp = xi_ld32(pnx_sp0 + (-8228)); *out_ebx = xi_ld32(pnx_sp0 + (-8216)); *out_edi = xi_ld32(pnx_sp0 + (-8224)); *out_esi = xi_ld32(pnx_sp0 + (-8220)); goto E_102ca29b;
    case 0x102ca2a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-8228)); in_edi = xi_ld32(pnx_sp0 + (-8224)); in_esi = xi_ld32(pnx_sp0 + (-8220)); in_ebx = xi_ld32(pnx_sp0 + (-8216)); loc_2014 = xi_ld32(pnx_sp0 + (-8212)); *out_ebp = xi_ld32(pnx_sp0 + (-8228)); *out_ebx = xi_ld32(pnx_sp0 + (-8216)); *out_edi = xi_ld32(pnx_sp0 + (-8224)); *out_esi = xi_ld32(pnx_sp0 + (-8220)); goto E_102ca2a7;
    case 0x102ca2a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8224)); in_esi = xi_ld32(pnx_sp0 + (-8220)); in_ebx = xi_ld32(pnx_sp0 + (-8216)); loc_2014 = xi_ld32(pnx_sp0 + (-8212)); *out_ebx = xi_ld32(pnx_sp0 + (-8216)); *out_edi = xi_ld32(pnx_sp0 + (-8224)); *out_esi = xi_ld32(pnx_sp0 + (-8220)); goto E_102ca2a8;
    case 0x102ca2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; goto E_102ca2ca;
    case 0x102ca2d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; goto E_102ca2d1;
    case 0x102ca2e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; goto E_102ca2e0;
    case 0x102ca2e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca2e2;
    case 0x102ca2f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca2f8;
    case 0x102ca300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca300;
    case 0x102ca310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca310;
    case 0x102ca318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca318;
    case 0x102ca31bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ca31b;
    case 0x102ca33bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca33b;
    case 0x102ca343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca343;
    case 0x102ca353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca353;
    case 0x102ca35bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca35b;
    case 0x102ca35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ca35e;
    case 0x102ca390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_2010_f = xi_ldf32(pnx_sp0 + (-8208)); goto E_102ca390;
    default: break;
    }
E_102ca260:
E_102ca26a:
    xi_st32(pnx_sp0 + (-8216), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8220), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8224), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (-8212), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(t2));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) <= 0)
    {
        eax = 0u;
        ecx = t1 + 0x1003u & 0xfffff000u;
        edx = in_edx;
        loc_2014 = t1;
    }
    else
    {
        ecx = t1 + 0x1003u & 0xfffff000u;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        loc_2014 = t1;
E_102ca297:
        xi_st32(pnx_sp0 + (-8228), (uint32_t)(in_ebp));
        eax = 0u;
        edx = in_edx;
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_102ca29b: ;
E_102ca29b:
        t3 = xi_ld8(XI_PTR(unsigned char *, eax + ebp));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))), (uint8_t)((uint8_t)t3));
        if ((int32_t)(eax + 1u) < (int32_t)esi)
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t3;
            goto L_102ca29b;
        }
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t3;
E_102ca2a7: ;
    }
E_102ca2a8:
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-8228), (uint32_t)(ecx));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8191))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8190))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8189))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-8232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8200))));
    xi_st32(pnx_sp0 + (-8236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8200));
    xi_st32(pnx_sp0 + (-8240), xi_ld32(pnx_sp0 + (-8200)));
    t4 = atrac3_dec_frame(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8200)), ecx, in_ebx, in_edi, edx, esi, ebp, in_ebx, in_edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)), ecx, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t4;
E_102ca2ca:
    if ((int32_t)eax >= 0) goto L_102ca2e0;
E_102ca2d1:
    *out_ebx = xi_ld32(pnx_sp0 + (-8216));
    *out_esi = xi_ld32(pnx_sp0 + (-8220));
    *out_edi = xi_ld32(pnx_sp0 + (-8224));
    *out_ebp = in_ebp;
    return 0x80000005u;
L_102ca2e0: ;
E_102ca2e0:
    ecx = 0u;
L_102ca2e2: ;
E_102ca2e2:
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-8200))));
    if ((xi_fsw(d5, (double)(XI_GLOBAL(float, 0x10343998u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, (double)(XI_GLOBAL(float, 0x10343998u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = xi_ld32(pnx_sp0 + (-8200));
E_102ca300:
        d6 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx));
        if (!(d6 < (double)(XI_GLOBAL(float, 0x10343994u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10343994u)), (*pnx_top), 0u, in_fswx);
E_102ca318:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10343994u)), (*pnx_top), 0u, in_fswx);
E_102ca310:
            x0 = (double)(XI_GLOBAL(float, 0x10343994u));
        }
    }
    else
    {
        eax = xi_fsw(d5, (double)(XI_GLOBAL(float, 0x10343998u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102ca2f8:
        x0 = (double)(XI_GLOBAL(float, 0x10343998u));
    }
E_102ca31b:
    d7 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10343990u)));
    xi_stf32(pnx_sp0 + (-8208), (float)((float)(double)(float)d7));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-8196))));
    if ((xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10343998u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10343998u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = xi_ld32(pnx_sp0 + (-8196));
        loc_2010_f = (double)(float)d7;
E_102ca343:
        d9 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx));
        if (!(d9 < (double)(XI_GLOBAL(float, 0x10343994u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10343994u)), (*pnx_top), 0u, in_fswx);
E_102ca35b:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10343994u)), (*pnx_top), 0u, in_fswx);
E_102ca353:
            x0 = (double)(XI_GLOBAL(float, 0x10343994u));
        }
    }
    else
    {
        eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10343998u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_2010_f = (double)(float)d7;
E_102ca33b:
        x0 = (double)(XI_GLOBAL(float, 0x10343998u));
    }
E_102ca35e:
    t10 = xi_ld16(pnx_sp0 + (-8208));
    d11 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10343990u)));
    xi_st16(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, arg1) + (32))), (uint16_t)((uint16_t)t10));
    xi_stf32(pnx_sp0 + (-8204), (float)((float)(double)(float)d11));
    t12 = xi_ld16(pnx_sp0 + (-8204));
    xi_st16(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 2u), (uint16_t)((uint16_t)t12));
    if ((int32_t)(ecx + 4u) < 4096)
    {
        eax = ((eax | t10) & 0xffff0000u) | t12;
        ecx = ecx + 4u;
        goto L_102ca2e2;
    }
E_102ca390:
    *out_ebx = xi_ld32(pnx_sp0 + (-8216));
    *out_esi = xi_ld32(pnx_sp0 + (-8220));
    *out_edi = xi_ld32(pnx_sp0 + (-8224));
    *out_ebp = in_ebp;
    return (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8212))) + (0)) != 1u) + 1u;
    return eax;
}
