/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10040fb0 */
#define XI_TYPED
#include "CMoD3mLightmapElem_SubmitVertices_10040fb0.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmScheduler_fn_1003fd70_1003fd70.h"

uintptr_t CMoD3mLightmapElem_SubmitVertices(struct o_10040e20_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_fswx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1003fda0_0 *esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->f_104 == 0)
    {
        eax = (uintptr_t)self->f_104;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_104;
        if ((*((struct o_1003fda0_0 **)eax)) == 0)
        {
            edx = in_edx;
        }
        else
        {
            esi = *((struct o_1003fda0_0 **)eax);
            *out_edx = in_edx;
            {
                pnx_callee_eax = reg_eax;
                ((XI_AT(-20) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, (struct o_10002760_0 *)reg_edi, (struct o_10045d40_12 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t1 = (*out_edx);
            t2 = esi->f_36 * 3u;
            *out_edx = t1;
            t3 = g_1047cf7c;
            t4 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            {
                pnx_callee_eax = t2;
                pnx_callee_esi = reg_esi;
                t5 = (YmScheduler_fn_1003fd70((struct o_1003fd70_0 *)esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = XI_CALL_AT(-16, (uintptr_t)((struct o_1003b980_v6 *)t4)->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 5u, (uintptr_t)(&g_1047bbc8), (uintptr_t)t5, (uintptr_t)0x24u, (uintptr_t)t2, (uintptr_t)(&self->f_a0));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_SubmitVertices(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoD3mLightmapElem_SubmitVertices((struct o_10040e20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
