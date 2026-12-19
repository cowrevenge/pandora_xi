/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f3660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXDecodeDXT5_102f3660.h"
#include "D3DXDecodeDXT1_102f349f.h"

uint32_t D3DXDecodeDXT5(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_20_f;
    double loc_24_f;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f3678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f3678;
    case 0x102f3682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f3682;
    case 0x102f36afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f36af;
    case 0x102f36b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f36b2;
    case 0x102f36c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f36c1;
    case 0x102f36c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f36c7;
    case 0x102f36d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f36d4;
    case 0x102f36dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f36da;
    case 0x102f36efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_102f36ef;
    case 0x102f36f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f36f1;
    case 0x102f36f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f36f4;
    case 0x102f3703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3703;
    case 0x102f3709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3709;
    case 0x102f3716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3716;
    case 0x102f371cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f371c;
    case 0x102f3731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_102f3731;
    case 0x102f373bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_102f373b;
    case 0x102f3753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102f3753;
    case 0x102f3767u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f3767;
    case 0x102f3782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f3782;
    case 0x102f3796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f3796;
    case 0x102f3798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f3798;
    default: break;
    }
E_102f3660:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = arg_0x8 + 8u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    *out_eax = t1;
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    t3 = D3DXDecodeDXT1(arg1, t1, in_edi, in_esi, 0u, in_edx, esi, t1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    eax = t3;
    esi = t2;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
E_102f3678:
    if ((int32_t)eax < 0)
    {
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
    else
    {
E_102f3682:
        t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        d5 = (double)(XI_GLOBAL(float, 0x10329e94u));
        arg_0x8 = (uint32_t)(t4);
        t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        t8 = arg_0x8;
        arg_0x8 = (uint32_t)(t6);
        d9 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t8 * d5);
        xi_stf32(pnx_sp0 + (-36), (float)((float)d9));
        d10 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * d5);
        xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d10));
        if ((uint8_t)t4 <= (uint8_t)t7)
        {
            loc_24_f = d9;
            loc_20_f = (double)(float)d10;
E_102f36f1:
            eax = 1u;
            loc_4 = in_ebp;
            loc_28 = in_esi;
            loc_2c = in_edi;
L_102f36f4: ;
E_102f36f4:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
            arg_0x8 = (uint32_t)(5u - eax);
            if ((int32_t)(5u - eax) >= 0)
            {
                x0 = (double)(int32_t)arg_0x8;
            }
            else
            {
                x0 = (double)(int32_t)arg_0x8;
E_102f3703:
                x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
            }
E_102f3709:
            arg_0x8 = (uint32_t)(eax);
            if ((int32_t)eax >= 0)
            {
                x1 = (double)(int32_t)arg_0x8;
                x0 = xi_fr(pnx_fcw, x0 * loc_24_f);
            }
            else
            {
                x1 = (double)(int32_t)arg_0x8;
                x0 = xi_fr(pnx_fcw, x0 * loc_24_f);
E_102f3716:
                x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
            }
E_102f371c:
            d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, x1 * loc_20_f)) * (double)(XI_GLOBAL(float, 0x1032a39cu)));
            xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (float)((float)d12));
            if (eax + 1u < 5u)
            {
                eax = eax + 1u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
                loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
                goto L_102f36f4;
            }
E_102f3731:
            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)1.0));
        }
        else
        {
            loc_24_f = d9;
            loc_20_f = (double)(float)d10;
E_102f36af:
            eax = 1u;
            loc_4 = in_ebp;
            loc_28 = in_esi;
            loc_2c = in_edi;
L_102f36b2: ;
E_102f36b2:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
            arg_0x8 = (uint32_t)(7u - eax);
            if ((int32_t)(7u - eax) >= 0)
            {
                x0 = (double)(int32_t)arg_0x8;
            }
            else
            {
                x0 = (double)(int32_t)arg_0x8;
E_102f36c1:
                x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
            }
E_102f36c7:
            arg_0x8 = (uint32_t)(eax);
            if ((int32_t)eax >= 0)
            {
                x1 = (double)(int32_t)arg_0x8;
                x0 = xi_fr(pnx_fcw, x0 * loc_24_f);
            }
            else
            {
                x1 = (double)(int32_t)arg_0x8;
                x0 = xi_fr(pnx_fcw, x0 * loc_24_f);
E_102f36d4:
                x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
            }
E_102f36da:
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, x1 * loc_20_f)) * (double)(XI_GLOBAL(float, 0x10346184u)));
            xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (float)((float)d11));
            if (eax + 1u < 7u)
            {
                eax = eax + 1u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
                loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
                goto L_102f36b2;
            }
E_102f36ef: ;
        }
E_102f373b:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
        eax = arg1 + 0xcu;
        ecx = ((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (4)) << 8u | xi_ld8(XI_PTR(unsigned char *, esi) + (3))) << 8u | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
        edx = 8u;
        loc_30 = in_ebx;
L_102f3753: ;
E_102f3753:
        d13 = (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (ecx & 7u) * 4u - 0x24u));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d13));
        if (edx != 1u)
        {
            eax = eax + 0x10u;
            ecx = ecx >> 3u;
            edx = edx - 1u;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            goto L_102f3753;
        }
E_102f3767:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
        eax = arg1 + 0x8cu;
        ecx = ((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (7)) << 8u | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) << 8u | xi_ld8(XI_PTR(unsigned char *, esi) + (5));
        edx = 8u;
        ebx = xi_ld32(pnx_sp0 + (-48));
L_102f3782: ;
E_102f3782:
        d14 = (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (ecx & 7u) * 4u - 0x24u));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d14));
        if (edx != 1u)
        {
            eax = eax + 0x10u;
            ecx = ecx >> 3u;
            edx = edx - 1u;
            goto L_102f3782;
        }
E_102f3796:
        eax = 0u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
E_102f3798:
    *out_ebx = ebx;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    *out_ebp = loc_4;
    return eax;
    return eax;
}
