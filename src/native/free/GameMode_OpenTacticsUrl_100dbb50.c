/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GameMode_OpenTacticsUrl_100dbb50.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "fn_10312031_10312031.h"
#include "gcLoginGetWorldNameForKita_10017630.h"

uint32_t GameMode_OpenTacticsUrl(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1ccu;
uint32_t ecx;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(in_esi));
    if (arg1 == 0u) goto L_100dbbe1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1d0u);
    t1 = (uint32_t)(uintptr_t)((NT_NT_SYS_modeGet((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_ecx);
    if (t1 == 0x64u) goto L_100dbbff;
    ecx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t18));
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x178u;
    t19 = (NT_NT_SYS_getWorldNameForKita(ecx, t18, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x10360280u));
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-372))));
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x1b4u;
    t22 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-372)), 0x10360280u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x1c8u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-456), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-372))));
    pnx_esp = pnx_sp0_src - 0x1b0u;
    (gcLoginGetWorldNameForKita(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-372)), 1u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax);
    *out_esi = xi_ld32(pnx_sp0 + (-376));
    return 0u;
L_100dbbe1: ;
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x1036024cu));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-372))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-372));
    pnx_esp = pnx_sp0_src - 0x1c4u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-372)), 0x1036024cu, in_ebp, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x184u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-372))));
    pnx_esp = pnx_sp0_src - 0x16cu;
    (gcLoginGetWorldNameForKita(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-372)), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax);
L_100dbbff: ;
    *out_esi = xi_ld32(pnx_sp0 + (-376));
    return 0u;
    return 0u;
}
