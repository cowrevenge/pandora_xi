/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItemClear_10252500.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "sqMemFree_10276110.h"
#include "sqmdModelFindDMBHdr_10277ad0.h"

uint32_t StModelItemClear(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (ErrorReport_NoOpVarargsA(), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        *out_eax = t5;
        *out_ecx = t3;
        *out_edx = t4;
        t6 = sqMemFree(t5, 0x10389a74u, 0xa9u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t6));
        ecx = t7;
        edx = t8;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t9 = (ErrorReport_NoOpVarargsA(), 0u);
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_edx = t10;
        t12 = sqMemFree(t11, 0x10389a74u, 0xaeu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t12));
        edx = t13;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u) goto L_1025261c;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    pnx_esp = pnx_sp0_src - 0x10u;
    (sqmdModelFindDMBHdr(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x20u, 0u, 0u, 0u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t15 = sqMemFree(eax, 0x10389a74u, 0xc1u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t18 = sqMemFree(eax, 0x10389a74u, 0xc5u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t18));
        ecx = t19;
        edx = t20;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t21 = sqMemFree(eax, 0x10389a74u, 0xc9u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t21));
    }
L_1025261c: ;
    return 0u;
    return eax;
}
