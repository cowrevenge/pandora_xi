/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshCurvesLoad_102ae6c0.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqshCurves_Create_102acf40.h"
#include "SqshCurves_RebuildIndex_102ad9b0.h"
#include "sqIOReadItems_10292420.h"
#include "sqVtxLoad_102a9bb0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqshCurvesLoad(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[244];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 204;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-96)));
    t1 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b4368u));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
    sq_debug_printf(0x103b4368u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_102ae6f6: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-64)));
    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), 4u, 1u, arg1, 0u, in_edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-96)));
    t6 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103beca4u));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
    sq_debug_printf(0x103beca4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return 0u;
L_102ae73a: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-64)));
    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), 1u, 0x50u, arg1, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-92)));
    t11 = (SqshCurves_Create((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-44)));
    t14 = sqVtxLoad(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-40)));
    (SqBounds_ComputeBounds(esi + 0x14u, t17, t16, in_ebx, xi_ld32(pnx_sp0 + (-92)), xi_ld32(pnx_sp0 + (-88)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x4cu));
    *out_ecx = esi + 0x4cu;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-80)));
    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), esi + 0x4cu, 4u, 1u, arg1, 0u, t18, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi + 0x44u));
    *out_ecx = t19;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-96)));
    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), esi + 0x44u, 4u, 1u, arg1, 0u, t20, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x4cau));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(4u));
    t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t22));
    *out_edx = t22;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-136)));
    t23 = (SqMem_AllocZeroed(t22, 4u, 0x103bef68u, 0x4cau, eax, ecx, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t24 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg1));
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t23));
    *out_ecx = t25;
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-128)));
    t26 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), t23, 4u, t25, arg1, 0u, t24, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-88)));
    (SqshCurves_RebuildIndex(esi, XI_CAST(unsigned char *, in_ebx), xi_ld32(pnx_sp0 + (-92)), 0u, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return esi;
L_102ae7d5: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-84)));
    t29 = pnx_gcall(0x102acfe0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))));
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
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-96)));
    t32 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bf1d4u));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
    sq_debug_printf(0x103bf1d4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return 0u;
    return eax;
}
