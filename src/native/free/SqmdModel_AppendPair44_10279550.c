/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279550 */
#define XI_TYPED
#include "SqmdModel_AppendPair44_10279550.h"
#include "sqMemRealloc_10275eb0.h"

uintptr_t SqmdModel_AppendPair44(void *self, struct o_10279550_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in_ebx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10001520_v178 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t *t6;
    uintptr_t t7;
    if (((int32_t)arg1->f_44) < ((int32_t)arg1->f_48))
    {
        ebx = arg1->f_44;
    }
    else
    {
        ebx = arg1->f_44;
        t1 = ((uint32_t)ebx * 4u) + 4u;
        t2 = (uintptr_t)arg1->f_40;
        reg_eax = t2;
        *out_edx = in_edx;
        t3 = ((struct o_10001520_v178 *)(XI_AT(-32) sqMemRealloc(0u, (struct o_102751f0_9 *)self, (void *)(intptr_t)0x547u, t1, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t2, t1, (uintptr_t)(&g_103b37ec), 0x547u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t4 = (*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
        edi = t1;
        t5 = (uintptr_t)arg1->f_3c;
        arg1->f_40 = (uint32_t *)((struct o_10001520_v178 *)eax);
        reg_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
        t6 = ((uintptr_t *)(XI_AT(-48) sqMemRealloc(0u, (struct o_102751f0_9 *)t5, (void *)(intptr_t)0x549u, edi, (uintptr_t)(&g_103b37ec), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t5, edi, (uintptr_t)(&g_103b37ec), 0x549u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        eax = (uintptr_t)t6;
        arg1->f_3c = ((uintptr_t *)eax);
    }
    arg1->f_40[(int32_t)((uint32_t)ebx)] = 0u;
    arg1->f_3c[(int32_t)((uint32_t)ebx)] = arg2;
    t7 = (uint32_t)arg1->f_44 + 1u;
    arg1->f_44 = t7;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_AppendPair44(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) SqmdModel_AppendPair44((void *)(uintptr_t)(a0), (struct o_10279550_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))))
