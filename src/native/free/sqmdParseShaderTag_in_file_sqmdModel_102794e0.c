/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102794e0 */
#define XI_TYPED
#include "sqmdParseShaderTag_in_file_sqmdModel_102794e0.h"
#include "sqMemRealloc_10275eb0.h"

void sqmdParseShaderTag_in_file_sqmdModel(void *self, struct o_102794e0_1 *arg1, struct o_102794e0_2 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ebx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10001520_v178 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_n21814 **t6;
    uintptr_t t7;
    if (((int32_t)arg1->f_34) < ((int32_t)arg1->f_38))
    {
        ebx = arg1->f_34;
    }
    else
    {
        ebx = arg1->f_34;
        t1 = ((uint32_t)ebx * 4u) + 4u;
        t2 = arg1->f_30;
        *out_eax = t2;
        *out_edx = in_edx;
        t3 = ((struct o_10001520_v178 *)(XI_AT(-32) sqMemRealloc(0u, (struct o_102751f0_9 *)self, (void *)(intptr_t)0x52du, t1, (uintptr_t)(&g_103b37ec), 0x52du, in_eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, (struct o_1010beb0_21 *)in_ebp, ebx, in_edi, (struct x_XiDateTime *)in_esi, t2, t1, (uintptr_t)(&g_103b37ec), 0x52du, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t4 = (*out_edx);
        t5 = (uintptr_t)arg1->f_2c;
        arg1->f_30 = (uintptr_t)t3;
        t6 = ((struct o_n21814 **)(XI_AT(-48) sqMemRealloc(0u, (struct o_102751f0_9 *)t5, (void *)(intptr_t)0x52fu, t1, (uintptr_t)(&g_103b37ec), 0x52fu, t2, in_ebp, (uintptr_t)(&g_103b37ec), in_edi, (*out_edx), in_esi, (struct o_1010beb0_21 *)in_ebp, ebx, in_edi, (struct x_XiDateTime *)in_esi, t5, t1, (uintptr_t)(&g_103b37ec), 0x52fu, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        arg1->f_2c = t6;
    }
    ((uint32_t *)arg1->f_30)[(int32_t)((uint32_t)ebx)] = 0u;
    arg1->f_2c[(int32_t)((uint32_t)ebx)] = (struct o_n21814 *)arg2;
    t7 = (uint32_t)arg1->f_34 + 1u;
    arg1->f_34 = t7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseShaderTag_in_file_sqmdModel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) sqmdParseShaderTag_in_file_sqmdModel((void *)(uintptr_t)(a0), (struct o_102794e0_1 *)(uintptr_t)(a1), (struct o_102794e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
