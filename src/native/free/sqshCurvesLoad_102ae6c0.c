/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshCurvesLoad_102ae6c0.h"
#include "sqshCurvesDestroy_102acfe0.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqshCurves_Create_102acf40.h"
#include "SqshCurves_RebuildIndex_102ad9b0.h"
#include "sqIOReadItems_10292420.h"
#include "sqVtxLoad_102a9bb0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqshCurvesLoad(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t pnx_esp = pnx_sp0_src - 0xacu;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    if (arg1 != 0u) goto L_102ae6f6;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x4b9u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xb0u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x6cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b4368u));
    pnx_esp = pnx_sp0_src - 0x60u;
    *out_eax = sq_debug_printf(0x103b4368u, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_102ae6f6: ;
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
        goto L_102ae73a;
    }
    ecx = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x4beu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bef68u));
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
L_102ae73a: ;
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
    t11 = (SqshCurves_Create((pnx_sp0_src - 0x60u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t11));
    if (t11 == 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_102ae7e2;
    }
    ecx = t12;
    edx = t13;
    esi = t11;
    loc_54 = t11;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t14 = sqVtxLoad(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_sp0_src - 0x64u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    if (t14 == 0u)
    {
        eax = t14;
        ecx = t15;
        goto L_102ae7d5;
    }
    eax = t14;
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi + 0x14u));
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x2cu;
    (SqBounds_ComputeBounds(esi + 0x14u, t17, t16, in_ebx, xi_ld32(pnx_sp0 + (-92)), xi_ld32(pnx_sp0 + (-88)), 0u, (pnx_sp0_src - 0x70u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x4cu));
    *out_ecx = esi + 0x4cu;
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, esi + 0x4cu, 4u, 1u, 0u, t18, esi, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi + 0x44u));
    *out_ecx = t19;
    pnx_esp = pnx_sp0_src - 0x50u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, esi + 0x44u, 4u, 1u, 0u, t20, esi, (pnx_sp0_src - 0x90u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x4cau));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(4u));
    t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t22));
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x60u;
    t23 = (SqMem_AllocZeroed(t22, 4u, 0x103bef68u, 0x4cau, 0u, in_ebx, 0u, esi, (pnx_sp0_src - 0xa0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg1));
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t23));
    *out_ecx = t25;
    pnx_esp = pnx_sp0_src - 0x88u;
    t26 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, t23, 4u, t25, 0u, t24, esi, (pnx_sp0_src - 0xb0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x80u;
    *out_eax = (SqshCurves_RebuildIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, in_edi, edx, esi, esi, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return esi;
L_102ae7d5: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    pnx_esp = pnx_sp0_src - 0x58u;
    t29 = (sqshCurvesDestroy(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-84))), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
L_102ae7e2: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x4d2u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;
    t32 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x6cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bf1d4u));
    pnx_esp = pnx_sp0_src - 0x60u;
    *out_eax = sq_debug_printf(0x103bf1d4u, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return 0u;
    return eax;
}
