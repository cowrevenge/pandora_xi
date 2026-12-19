/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItemClear_10252500.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "sqMemFree_10276110.h"

uint32_t StModelItemClear(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u) goto L_102525a0;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 4u) == 0u) goto L_102525a0;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0xffffffffu));
    t1 = (eax & 0xffffff00u) | (eax & 0xf1u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    if (t2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t2;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        (ErrorReport_NoOpVarargsA(), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        *out_eax = t5;
        *out_ecx = t3;
        *out_edx = t4;
        t6 = sqMemFree(t5, 0x10389a74u, 0xa9u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t7 = in_ecx;
        t8 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t6));
        ecx = t7;
        edx = t8;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t9 = (ErrorReport_NoOpVarargsA(), 0u);
        t10 = machine_edx;
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_edx = t10;
        t12 = sqMemFree(t11, 0x10389a74u, 0xaeu, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t13 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t12));
        edx = t13;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u) goto L_1025261c;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10277ad0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x20u));
    return 0u;
L_102525a0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        goto L_102525b1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u) goto L_102525b1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u) goto L_1025261c;
L_102525b1: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t14 & 0xfffffffdu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    if (eax == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t14 & 0xfffffffdu;
    }
    else
    {
        edx = t14 & 0xfffffffdu;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t15 = sqMemFree(eax, 0x10389a74u, 0xc1u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t16 = in_ecx;
        t17 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t15));
        ecx = t16;
        edx = t17;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t18 = sqMemFree(eax, 0x10389a74u, 0xc5u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t19 = in_ecx;
        t20 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t18));
        ecx = t19;
        edx = t20;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t21 = sqMemFree(eax, 0x10389a74u, 0xc9u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t21));
    }
L_1025261c: ;
    return 0u;
    return eax;
}
