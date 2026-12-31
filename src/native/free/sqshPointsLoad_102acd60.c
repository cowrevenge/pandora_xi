/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102acd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshPointsLoad_102acd60.h"
#include "sqshPointsDestroy_102acc00.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqshPoints_Create_102acb80.h"
#include "sqIOReadItems_10292420.h"
#include "sqVtxLoad_102a9bb0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqshPointsLoad(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_54;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    if (arg1 != 0u) goto L_102acd96;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xc1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bec10u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x70u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x6cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b4368u));
    pnx_esp = pnx_sp0_src - 0x60u;
    *out_eax = sq_debug_printf(0x103b4368u, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_102acd96: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, 0u, in_edx, esi, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (arg1 == 1u)
    {
        edx = t5;
        goto L_102acdda;
    }
    ecx = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xc6u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bec10u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b379cu));
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;
    t6 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x6cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103beca4u));
    pnx_esp = pnx_sp0_src - 0x60u;
    *out_eax = sq_debug_printf(0x103beca4u, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return 0u;
L_102acdda: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, 0u, edx, esi, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x40u;
    t11 = (SqshPoints_Create((pnx_sp0_src - 0x60u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t11));
    if (t11 == 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_102ace34;
    }
    ecx = t12;
    edx = t13;
    esi = t11;
    loc_54 = t11;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x5cu;
    t14 = sqVtxLoad(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_sp0_src - 0x64u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_102ace27;
    }
    eax = t14;
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(eax));
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi + 0x14u));
    pnx_esp = pnx_sp0_src - 0x2cu;
    (SqBounds_ComputeBounds(esi + 0x14u, t17, t16, xi_ld32(pnx_sp0 + (-92)), xi_ld32(pnx_sp0 + (-88)), xi_ld32(pnx_sp0 + (-84)), 0u, (pnx_sp0_src - 0x6cu), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return esi;
L_102ace27: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t18 = (sqshPointsDestroy(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-84))), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
L_102ace34: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xd4u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bec10u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;
    t21 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x6cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bec84u));
    pnx_esp = pnx_sp0_src - 0x60u;
    *out_eax = sq_debug_printf(0x103bec84u, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return 0u;
    return eax;
}
