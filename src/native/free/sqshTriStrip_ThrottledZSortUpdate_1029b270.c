/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStrip_ThrottledZSortUpdate_1029b270.h"
#include "SqMat44_Multiply_10280160.h"
#include "sqshTriStripZSort_102ac560.h"

void sqshTriStrip_ThrottledZSortUpdate(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[272];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 232;
double d11;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 1u;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t1));
        if (t1 != t2)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (24)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) * 0xcu + 4u));
            xi_st32(pnx_sp0 + (-204), xi_ld32(pnx_sp0 + (-160)));
            t5 = pnx_gcall(0x1027f100u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(t3));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
            xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-168)));
            (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), t4, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t6 = xi_ld32(pnx_sp0 + (-116));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t6));
            d7 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-120));
            xi_stf32(pnx_sp0 + (-140), (float)((float)d7));
            d8 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-104));
            xi_stf32(pnx_sp0 + (-136), (float)((float)d8));
            t9 = xi_ld32(pnx_sp0 + (-100));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t9));
            t10 = xi_ld32(pnx_sp0 + (-84));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t10));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1 + 0x38u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
            xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
            d11 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-88));
            xi_stf32(pnx_sp0 + (-132), (float)((float)d11));
            t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(t12));
            t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(t13));
            *out_eax = t12;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
            xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-180)));
            t14 = (sqshTriStripZSort(0u, XI_CAST(unsigned char *, t13), t13, t12, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), arg1 + 0x38u, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, t13, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t15 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
            eax = t14;
            edx = t15;
        }
    }
    *out_edx = edx;
    return;
}
