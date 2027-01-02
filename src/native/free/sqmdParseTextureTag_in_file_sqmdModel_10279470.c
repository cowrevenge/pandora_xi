/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279470 */
#define XI_TYPED
#include "sqmdParseTextureTag_in_file_sqmdModel_10279470.h"
#include "sqMemRealloc_10275eb0.h"

void sqmdParseTextureTag_in_file_sqmdModel(void *self, struct o_10279470_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t *t6;
    uintptr_t t7;
    if (((int32_t)arg1->f_24) < ((int32_t)arg1->f_28))
    {
        ebx = arg1->f_24;
    }
    else
    {
        ebx = arg1->f_24;
        t1 = ((uint32_t)ebx * 4u) + 4u;
        t2 = (uintptr_t)arg1->f_20;
        *out_edx = in_edx;
        t3 = ((struct o_10001520_v178 *)(XI_AT(-32) sqMemRealloc(0u, (struct o_102751f0_9 *)self, (void *)(intptr_t)0x514u, t1, (uintptr_t)(&g_103b37ec), 0x514u, in_eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, (struct o_1010beb0_21 *)in_ebp, ebx, in_edi, (struct x_XiDateTime *)in_esi, t2, t1, (uintptr_t)(&g_103b37ec), 0x514u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t4 = (*out_edx);
        t5 = (uintptr_t)arg1->f_1c;
        arg1->f_20 = (uint32_t *)t3;
        t6 = ((uintptr_t *)(XI_AT(-48) sqMemRealloc(0u, (struct o_102751f0_9 *)t5, (void *)(intptr_t)0x516u, t1, (uintptr_t)(&g_103b37ec), 0x516u, t2, in_ebp, (uintptr_t)(&g_103b37ec), in_edi, (*out_edx), in_esi, (struct o_1010beb0_21 *)in_ebp, ebx, in_edi, (struct x_XiDateTime *)in_esi, t5, t1, (uintptr_t)(&g_103b37ec), 0x516u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        arg1->f_1c = t6;
    }
    arg1->f_20[(int32_t)((uint32_t)ebx)] = 0u;
    arg1->f_1c[(int32_t)((uint32_t)ebx)] = arg2;
    t7 = (uint32_t)arg1->f_24 + 1u;
    arg1->f_24 = t7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseTextureTag_in_file_sqmdModel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) sqmdParseTextureTag_in_file_sqmdModel((void *)(uintptr_t)(a0), (struct o_10279470_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
