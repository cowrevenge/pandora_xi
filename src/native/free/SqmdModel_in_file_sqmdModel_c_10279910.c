/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279910 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqmdModel_in_file_sqmdModel_c(void *self, uintptr_t arg4, struct o_10279910_2 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001520_v178 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    if (((int32_t)arg1->f_90) < ((int32_t)arg1->f_94))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = arg1->f_90;
    }
    else
    {
        edi = arg1->f_90;
        t1 = (edi * 4u) + 4u;
        t2 = (uintptr_t)arg1->f_84;
        reg_eax = t2;
        *out_edx = in_edx;
        t3 = ((uintptr_t *)(XI_AT(-32) sqMemRealloc(0u, (struct o_102751f0_9 *)self, (void *)(intptr_t)0x627u, t1, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t2, t1, (uintptr_t)(&g_103b37ec), 0x627u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t4 = (*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
        ebx = t1;
        t5 = (uintptr_t)arg1->f_88;
        arg1->f_84 = ((uintptr_t *)eax);
        reg_eax = (uintptr_t)((uintptr_t *)eax);
        t6 = ((struct o_10001520_v178 *)(XI_AT(-48) sqMemRealloc(0u, (struct o_102751f0_9 *)t5, (void *)(intptr_t)0x629u, ebx, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t5, ebx, (uintptr_t)(&g_103b37ec), 0x629u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t7 = (*out_ecx);
        eax = (uintptr_t)t6;
        ecx = t7;
        t8 = (uintptr_t)arg1->f_8c;
        arg1->f_88 = (uint32_t *)((struct o_10001520_v178 *)eax);
        reg_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
        *out_edx = t8;
        t9 = ((uintptr_t *)(XI_AT(-64) sqMemRealloc(0u, (struct o_102751f0_9 *)ecx, (void *)(intptr_t)0x62bu, ebx, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t8, ebx, (uintptr_t)(&g_103b37ec), 0x62bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t9;
        ecx = t10;
        edx = t11;
        arg1->f_8c = ((uintptr_t *)eax);
    }
    reg_eax = arg2;
    t12 = (uintptr_t)(XI_AT(-24) sqMemPoolAlloc_wrapper(arg2, (uintptr_t)(&g_103b37ec), 0x62du, 0u, reg_ebp, reg_ebx, (*out_edx), out_edx));
    eax = t12;
    arg1->f_84[(int32_t)edi] = eax;
    arg1->f_88[(int32_t)edi] = arg3;
    arg1->f_8c[(int32_t)edi] = arg4;
    t13 = arg1->f_90 + 1u;
    arg1->f_90 = t13;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t13;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) SqmdModel_in_file_sqmdModel_c((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10279910_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
