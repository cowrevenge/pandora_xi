/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b1710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOReadSkinBinary_102b1710.h"
#include "SqinSkin_ResizeItemArray_1029a350.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "sqIOReadItems_10292420.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinClusterNew_102af560.h"
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

void sqinIOReadSkinBinary(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8cu;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    if (arg2 != 0u) goto L_102b1748;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x229u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x90u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103bfb10u));
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sq_debug_printf(0x103bfb10u, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b1748: ;
    if (arg_0xc == 2u) goto L_102b1778;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x22fu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x74u;
    t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103b4228u));
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sq_debug_printf(0x103b4228u, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b1778: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    pnx_esp = pnx_sp0_src - 0x74u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, edi, in_edx, esi, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    pnx_esp = pnx_sp0_src - 0x50u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, edi, t7, esi, (pnx_sp0_src - 0x90u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)arg2 > 0)
    {
        ecx = t8;
        edx = t9;
        goto L_102b17d8;
    }
    ecx = t8;
    edx = t9;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x238u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103b379cu));
    *out_eax = arg2;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x60u;
    t10 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x103bfae4u));
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sq_debug_printf(0x103bfae4u, (pnx_sp0_src - 0x84u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
L_102b17d8: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-92))));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x78u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-92)), 4u, 1u, edi, edx, esi, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-92)) > 0)
    {
        ecx = t12;
        goto L_102b1820;
    }
    eax = xi_ld32(pnx_sp0 + (-92));
    ecx = t12;
    edx = t13;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x23eu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x50u;
    t14 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x103bfac0u));
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sq_debug_printf(0x103bfac0u, (pnx_sp0_src - 0x84u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
L_102b1820: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg1));
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x78u;
    *out_eax = SqinSkin_ResizeItemArray(arg1, arg2, 0u, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), pnx_esp);
    t17 = (*out_edx);
    arg_0xc = (uint32_t)(0u);
    if ((int32_t)arg2 <= 0) goto L_102b19c7;
    edx = t17;
    edi = 0u;
L_102b184a: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
    pnx_esp = pnx_sp0_src - 0x68u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), 4u, 2u, edi, edx, esi, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-88)) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-88));
        ecx = t18;
        edx = t19;
        goto L_102b199b;
    }
    ecx = t18;
    edx = t19;
    if ((int32_t)xi_ld32(pnx_sp0 + (-84)) <= 0)
    {
        eax = xi_ld32(pnx_sp0 + (-84));
        goto L_102b199b;
    }
    eax = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x254u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x50u;
    t20 = (SqMem_AllocZeroed(eax, 4u, 0x103bf904u, 0x254u, 0u, ebx, edi, esi, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        goto L_102b193d;
    }
    ecx = t21;
    ebx = t20;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    t23 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(ebx));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x68u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg2, ebx, 4u, t23, edi, t23, esi, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x25eu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    t26 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t26));
    *out_ecx = t24;
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x50u;
    t27 = (SqMem_AllocZeroed(t26, 4u, 0x103bf904u, 0x25eu, 0u, ebx, edi, esi, (pnx_sp0_src - 0x90u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_102b196c;
    }
    edx = t29;
    esi = t27;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    t30 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
    *out_ecx = t30;
    pnx_esp = pnx_sp0_src - 0x78u;
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg2, esi, 4u, t30, edi, edx, esi, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
    *out_ecx = t31;
    *out_edx = t32;
    pnx_esp = pnx_sp0_src - 0x50u;
    t33 = (sqskSkeleton_GetNodeByIndex(arg1, t32, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 == 0u)
    {
        edx = t35;
    }
    else
    {
        ecx = t34;
        edx = t35;
        edi = t33;
        pnx_esp = pnx_sp0_src - 0x7cu;
        t36 = (sqinClusterNew(0u, ebx, edi, esi, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t37 = xi_ld32(pnx_sp0 + (-84));
        xi_st32(XI_PTR(unsigned char *, t36) + (156), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, t36) + (80), (uint32_t)(t37));
        xi_st32(XI_PTR(unsigned char *, t36) + (48), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, t36) + (56), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, t36) + (60), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t36) + (88), (uint32_t)(edi + 0x24u));
        *out_edx = arg1;
        pnx_esp = pnx_sp0_src - 0x6cu;
        *out_eax = (SqinSkinAppend_Append(arg1, t36, (pnx_sp0_src - 0x78u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t38 = (*out_edx);
        edx = t38;
    }
    t39 = arg_0xc + 1u;
    t40 = arg_0xc;
    arg_0xc = (uint32_t)(t39);
    if ((int32_t)(t40 + 1u) < (int32_t)arg2) goto L_102b1846;
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
L_102b1846: ;
    edi = arg_0xc;
    goto L_102b184a;
L_102b193d: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x256u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103b379cu));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x60u;
    *out_eax = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    t46 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x103bfa8cu));
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sq_debug_printf(0x103bfa8cu, (pnx_sp0_src - 0x88u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
L_102b196c: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x260u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x7cu;
    t41 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    t43 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x103bfa54u));
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sq_debug_printf(0x103bfa54u, (pnx_sp0_src - 0x88u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
L_102b199b: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x24du));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103b379cu));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x7cu;
    *out_eax = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_ecx);
    t48 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t48));
    t49 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x103bfa28u));
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sq_debug_printf(0x103bfa28u, (pnx_sp0_src - 0x8cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_102b19c7: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
}
