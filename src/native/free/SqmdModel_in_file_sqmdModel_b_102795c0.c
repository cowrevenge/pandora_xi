/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102795c0 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemRealloc_10275eb0.h"
#include "sq_matrix44_copy_1027eb30.h"

uintptr_t SqmdModel_in_file_sqmdModel_b(void *self, uintptr_t arg4, uint32_t arg5, struct o_102795c0_3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t *t13;
    uintptr_t *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    uint32_t zf;
    if (((int32_t)arg1->f_58) < ((int32_t)arg1->f_5c))
    {
        edi = arg1->f_58;
    }
    else
    {
        edi = arg1->f_58;
        t1 = ((uint32_t)edi * 4u) + 4u;
        t2 = (uintptr_t)arg1->f_54;
        reg_eax = t2;
        *out_edx = in_edx;
        t3 = ((uintptr_t *)(XI_AT(-32) sqMemRealloc(0u, (struct o_102751f0_9 *)self, (void *)(intptr_t)0x567u, t1, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t2, t1, (uintptr_t)(&g_103b37ec), 0x567u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t4 = (*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
        ebx = t1;
        t5 = (uintptr_t)arg1->f_4c;
        arg1->f_54 = ((uintptr_t *)eax);
        reg_eax = (uintptr_t)((uintptr_t *)eax);
        t6 = ((uintptr_t *)(XI_AT(-48) sqMemRealloc(0u, (struct o_102751f0_9 *)t5, (void *)(intptr_t)0x569u, ebx, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t5, ebx, (uintptr_t)(&g_103b37ec), 0x569u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t7 = (*out_ecx);
        eax = (uintptr_t)t6;
        ecx = t7;
        t8 = (uintptr_t)arg1->f_50;
        arg1->f_4c = ((uintptr_t *)eax);
        reg_eax = (uintptr_t)((uintptr_t *)eax);
        *out_edx = t8;
        t9 = ((uintptr_t *)(XI_AT(-64) sqMemRealloc(0u, (struct o_102751f0_9 *)ecx, (void *)(intptr_t)0x56bu, ebx, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t8, ebx, (uintptr_t)(&g_103b37ec), 0x56bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = (uintptr_t)t9;
        ecx = t10;
        edx = t11;
        arg1->f_50 = ((uintptr_t *)eax);
        t12 = (uintptr_t)arg1->f_98;
        reg_eax = t12;
        t13 = ((uintptr_t *)(XI_AT(-80) sqMemRealloc(0u, (struct o_102751f0_9 *)ecx, (void *)(intptr_t)0x56du, ebx, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t12, ebx, (uintptr_t)(&g_103b37ec), 0x56du, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        eax = (uintptr_t)t13;
        arg1->f_98 = ((uintptr_t *)eax);
    }
    arg1->f_54[(int32_t)((uint32_t)edi)] = 0u;
    arg1->f_4c[(int32_t)((uint32_t)edi)] = arg2;
    t14 = arg1->f_98;
    t14[(int32_t)((uint32_t)edi)] = arg4;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_102796ac;
    }
    ecx = (uintptr_t)t14;
    reg_eax = ((uint32_t)arg2 & 0xffffff00u) | ((uint8_t)arg5);
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t15 = ((XI_AT(-28) SqMem_AllocZeroed(1u, 0x40u, (uintptr_t)(&g_103b37ec), 0x574u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t15;
    cf = 0u;
    pf = 0u;
    af = 0u;
    zf = 0u;
    sf = 0u;
    of = 0u;
    arg1->f_50[(int32_t)((uint32_t)edi)] = eax;
    t16 = arg1->f_50[(int32_t)((uint32_t)edi)];
    sq_matrix44_copy(t16, arg3, 0u);
    t17 = (uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] | 0x20u;
    arg1->f_54[(int32_t)((uint32_t)edi)] = t17;
    t18 = (uint32_t)arg1->f_58 + 1u;
    arg1->f_58 = t18;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t18;
L_102796ac:;
    arg1->f_50[(int32_t)((uint32_t)edi)] = arg3;
    t19 = (uint32_t)arg1->f_58 + 1u;
    arg1->f_58 = t19;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t19;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) SqmdModel_in_file_sqmdModel_b((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_102795c0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
