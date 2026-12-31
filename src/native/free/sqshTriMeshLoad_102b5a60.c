/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriMeshLoad_102b5a60.h"
#include "sqshTriMeshLoad_in_file_sqshTriMesh_102b53d0.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqIOReadItems_10292420.h"
#include "sqVtxLoad_102a9bb0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshTriMeshLoad_in_file_sqshTriMesh_a_102b5340.h"

uint32_t sqshTriMeshLoad(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t pnx_esp = pnx_sp0_src - 0xa0u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_54;
    int64_t q26;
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
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    if (arg1 != 0u) goto L_102b5a98;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1cfu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103c1fb0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xa4u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b4368u));
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = sq_debug_printf(0x103b4368u, (pnx_sp0_src - 0x74u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_102b5a98: ;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x68u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, in_edi, edx, esi, (pnx_sp0_src - 0x74u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (arg1 == 1u)
    {
        edx = t5;
        goto L_102b5add;
    }
    ecx = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1d4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103c1fb0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b379cu));
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;
    t6 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103beca4u));
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = sq_debug_printf(0x103beca4u, (pnx_sp0_src - 0x74u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-92));
    return 0u;
L_102b5add: ;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x68u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, in_edi, edx, esi, (pnx_sp0_src - 0x74u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x44u;
    t11 = (sqshTriMeshLoad_in_file_sqshTriMesh_a((pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t11));
    if (t11 == 0u) goto L_102b5b84;
    ecx = t12;
    edx = t13;
    esi = t11;
    loc_54 = t11;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x60u;
    t14 = sqVtxLoad(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_sp0_src - 0x68u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0u)
    {
        eax = t14;
        ecx = t15;
        goto L_102b5b77;
    }
    ecx = t15;
    edx = t16;
    ebx = t14;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi + 0x48u));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x30u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, esi + 0x48u, 4u, 1u, in_edi, edx, esi, (pnx_sp0_src - 0x78u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x1deu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103c1fb0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(4u));
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t18));
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x48u;
    t19 = (SqMem_AllocZeroed(t18, 4u, 0x103c1fb0u, 0x1deu, 0u, ebx, in_edi, esi, (pnx_sp0_src - 0x88u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t19));
    *out_ecx = t21;
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, t19, 4u, t21, in_edi, edx, esi, (pnx_sp0_src - 0x98u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi + 0x14u));
    *out_edx = t23;
    pnx_esp = pnx_sp0_src - 0x68u;
    (SqBounds_ComputeBounds(esi + 0x14u, t24, t23, xi_ld32(pnx_sp0 + (-148)), 4u, xi_ld32(pnx_sp0 + (-140)), 0u, (pnx_sp0_src - 0xa4u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t25 = (*out_edx);
    q26 = (int64_t)cow_muls(0x55555556u, xi_ld32(XI_PTR(unsigned char *, esi) + (72)));
    t27 = cow_qhi(q26) + (cow_qhi(q26) >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(t27));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-92));
    return esi;
L_102b5b77: ;
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    pnx_esp = pnx_sp0_src - 0x5cu;
    *out_eax = (sqshTriMeshLoad_in_file_sqshTriMesh(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-84))), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
L_102b5b84: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-92));
    return 0u;
    return eax;
}
