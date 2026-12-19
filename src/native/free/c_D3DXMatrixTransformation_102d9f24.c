/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9f24.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXMatrixTransformation_102d9f24.h"

uint32_t c_D3DXMatrixTransformation(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[308];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 268;
double d16;
    double d17;
    double d18;
    double d29;
    double d30;
    double d31;
    double d33;
    double d34;
    double d35;
    double d37;
    double d38;
    double d39;
    double d7;
    double d8;
    double d9;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    uint32_t t3;
    uint32_t t32;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    switch (pnx_entry)
    {
    case 0x102d9f3fu: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebp = xi_ld32(pnx_sp0 + (-4)); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_102d9f3f;
    case 0x102d9f49u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebp = xi_ld32(pnx_sp0 + (-4)); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_102d9f49;
    case 0x102d9fb6u: ecx = (*out_ecx); edx = (*out_edx); goto E_102d9fb6;
    case 0x102d9fc6u: ecx = (*out_ecx); edx = (*out_edx); goto E_102d9fc6;
    case 0x102d9fd3u: ecx = (*out_ecx); edx = (*out_edx); goto E_102d9fd3;
    case 0x102da04bu: ecx = (*out_ecx); edx = (*out_edx); goto E_102da04b;
    case 0x102da057u: ecx = (*out_ecx); edx = (*out_edx); goto E_102da057;
    case 0x102da063u: ecx = (*out_ecx); edx = (*out_edx); goto E_102da063;
    case 0x102da082u: ecx = (*out_ecx); edx = (*out_edx); goto E_102da082;
    case 0x102da08bu: ecx = (*out_ecx); edx = (*out_edx); goto E_102da08b;
    case 0x102da097u: ecx = (*out_ecx); edx = (*out_edx); goto E_102da097;
    case 0x102da0a3u: ecx = (*out_ecx); edx = (*out_edx); goto E_102da0a3;
    case 0x102da0a8u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebp = xi_ld32(pnx_sp0 + (-4)); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_102da0a8;
    case 0x102da0fcu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebp = xi_ld32(pnx_sp0 + (-4)); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_102da0fc;
    case 0x102da14cu: ecx = (*out_ecx); edx = (*out_edx); goto E_102da14c;
    case 0x102da152u: ecx = (*out_ecx); edx = (*out_edx); goto E_102da152;
    case 0x102da15fu: ecx = (*out_ecx); edx = (*out_edx); goto E_102da15f;
    case 0x102da16du: ecx = (*out_ecx); edx = (*out_edx); goto E_102da16d;
    case 0x102da18cu: ecx = (*out_ecx); edx = (*out_edx); goto E_102da18c;
    case 0x102da1a8u: ecx = (*out_ecx); edx = (*out_edx); goto E_102da1a8;
    case 0x102da1adu: ecx = (*out_ecx); edx = (*out_edx); goto E_102da1ad;
    case 0x102da1b4u: ecx = (*out_ecx); edx = (*out_edx); goto E_102da1b4;
    case 0x102da1ceu: ecx = (*out_ecx); edx = (*out_edx); goto E_102da1ce;
    default: break;
    }
E_102d9f24:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_edi));
    if (arg4 == 0u)
    {
E_102da0fc:
        xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (float)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (float)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (float)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)1.0));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_102d9f3f:
        if (arg3 == 0u)
        {
E_102da0a8:
            xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)0.0));
            xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))));
            t25 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
            xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t25));
            t26 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (float)((float)1.0));
            xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t26));
            ecx = t25;
            edx = in_edx;
        }
        else
        {
E_102d9f49:
            xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)0.0));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(arg3));
            xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)0.0));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-208), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))));
            xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)0.0));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t1));
            xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)0.0));
            xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            t2 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(t2));
            xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-176), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)1.0));
            *out_ecx = t2;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-244), xi_ld32(pnx_sp0 + (-224)));
            pnx_gcall(0x102d7d56u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(arg3));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
E_102d9fb6:
            xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            if (arg2 == 0u)
            {
E_102da082:
                xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
                pnx_gcall(0x102d716cu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))));
                t19 = (*out_ecx);
                t20 = (*out_edx);
                ecx = t19;
                edx = t20;
E_102da08b:
                xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
                xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(arg1));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
                pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-208))));
                t21 = (*out_ecx);
                t22 = (*out_edx);
                ecx = t21;
                edx = t22;
E_102da097:
                xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
                xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(arg1));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
                pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))));
                t23 = (*out_ecx);
                t24 = (*out_edx);
                ecx = t23;
                edx = t24;
E_102da0a3: ;
            }
            else
            {
E_102d9fc6:
                xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
                pnx_gcall(0x102d716cu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))));
                t5 = (*out_ecx);
                t6 = (*out_edx);
                ecx = t5;
                edx = t6;
E_102d9fd3:
                xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)0.0));
                xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
                xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(arg1));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)0.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (float)((float)1.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (float)((float)1.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (float)((float)1.0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)1.0));
                d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)-d7));
                d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)-d8));
                d9 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)-d9));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
                pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                ecx = t10;
                edx = t11;
E_102da04b:
                xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
                xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(arg1));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
                pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-208))));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                ecx = t12;
                edx = t13;
E_102da057:
                xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
                xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(arg1));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
                pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))));
                t14 = (*out_ecx);
                t15 = (*out_edx);
                ecx = t14;
                edx = t15;
E_102da063:
                d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)d16));
                d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)d17));
                d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
                xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)d18));
            }
        }
    }
E_102da14c:
    if (arg6 != 0u)
    {
E_102da152:
        xi_st32(pnx_sp0 + (-228), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
        pnx_gcall(0x102d7d56u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(arg6));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
E_102da15f:
        xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(arg1));
        if (arg5 == 0u)
        {
E_102da1a8:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
            pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))));
            t36 = (*out_edx);
            edx = t36;
        }
        else
        {
E_102da16d:
            d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)d29));
            d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)d30));
            d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)d31));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
            pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))));
            t32 = (*out_edx);
            edx = t32;
E_102da18c:
            d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)d33));
            d34 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)d34));
            d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)d35));
        }
    }
E_102da1ad:
    if (arg7 != 0u)
    {
E_102da1b4:
        d37 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg7) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)d37));
        d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg7) + (4)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)d38));
        d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg7) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)d39));
    }
E_102da1ce:
    *out_esi = xi_ld32(pnx_sp0 + (-220));
    *out_edi = xi_ld32(pnx_sp0 + (-224));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return arg1;
    return 0u;
}
