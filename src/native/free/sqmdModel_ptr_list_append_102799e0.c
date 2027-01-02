/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102799e0 */
#define XI_TYPED
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sqMemRealloc_10275eb0.h"

void sqmdModel_ptr_list_append(void *self, uintptr_t arg4, struct o_102799e0_2 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct x_menu_conf1 *t12;
    uintptr_t t13;
    uintptr_t t2;
    struct x_menu_conf1 **t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001520_v178 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    if (((int32_t)arg1->f_7c) < ((int32_t)arg1->f_80))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = arg1->f_7c;
    }
    else
    {
        edi = arg1->f_7c;
        t1 = ((uint32_t)edi * 4u) + 4u;
        t2 = arg1->f_70;
        *out_eax = t2;
        *out_edx = in_edx;
        t3 = ((struct x_menu_conf1 **)(XI_AT(-32) sqMemRealloc(0u, (struct o_102751f0_9 *)self, (void *)(intptr_t)0x642u, t1, (uintptr_t)(&g_103b37ec), 0x642u, in_eax, in_ebp, in_ebx, edi, edx, in_esi, (struct o_1010beb0_21 *)in_ebp, in_ebx, edi, (struct x_XiDateTime *)in_esi, t2, t1, (uintptr_t)(&g_103b37ec), 0x642u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t4 = (*out_edx);
        t5 = (uintptr_t)arg1->f_74;
        arg1->f_70 = (uintptr_t)t3;
        t6 = ((struct o_10001520_v178 *)(XI_AT(-48) sqMemRealloc(0u, (struct o_102751f0_9 *)t5, (void *)(intptr_t)0x644u, t1, (uintptr_t)(&g_103b37ec), 0x644u, t2, in_ebp, (uintptr_t)(&g_103b37ec), edi, edx, in_esi, (struct o_1010beb0_21 *)in_ebp, in_ebx, edi, (struct x_XiDateTime *)in_esi, t5, t1, (uintptr_t)(&g_103b37ec), 0x644u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t7 = (*out_ecx);
        t8 = (uintptr_t)arg1->f_78;
        arg1->f_74 = (uint32_t *)t6;
        *out_edx = t8;
        t9 = ((uintptr_t *)(XI_AT(-64) sqMemRealloc(0u, (struct o_102751f0_9 *)t7, (void *)(intptr_t)0x646u, t1, (uintptr_t)(&g_103b37ec), 0x646u, t5, in_ebp, (uintptr_t)(&g_103b37ec), edi, edx, in_esi, (struct o_1010beb0_21 *)in_ebp, in_ebx, edi, (struct x_XiDateTime *)in_esi, t8, t1, (uintptr_t)(&g_103b37ec), 0x646u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        arg1->f_78 = t9;
        ecx = t10;
        edx = t11;
    }
    *out_eax = arg2;
    t12 = (XI_AT(-24) sqMemPoolAlloc_wrapper(arg2, (uintptr_t)(&g_103b37ec), 0x648u, 0u, 0u, in_ebx, edx, out_edx));
    ((struct o_102799e0_v8 *)arg1->f_70)->a_0[(int32_t)((uint32_t)edi)] = t12;
    arg1->f_74[(int32_t)((uint32_t)edi)] = arg3;
    arg1->f_78[(int32_t)((uint32_t)edi)] = arg4;
    t13 = (uint32_t)arg1->f_7c + 1u;
    arg1->f_7c = t13;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModel_ptr_list_append(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) sqmdModel_ptr_list_append((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102799e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
