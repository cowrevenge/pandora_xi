/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302dea */
#define XI_TYPED
#include "D3DX_start_pass_main_10302dea.h"
#include "D3DX_make_funny_pointers_103029bc.h"

uintptr_t D3DX_start_pass_main(void *self, struct o_10302dea_1 *arg1, uint32_t arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10302dea_v4 *esi;
    struct o_101f2bb0_v462 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg2 == 0u)
    {
        esi = arg1->f_180;
        if (arg1->f_19c->f_8 == 0u)
        {
            eax = (uintptr_t)arg1->f_19c;
            esi->f_4 = (uintptr_t)c_10302c57;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)arg1->f_19c;
            esi->f_4 = (uintptr_t)c_10302cbf;
            *out_edi = (uintptr_t)arg1;
            *out_eax = eax;
            *out_edx = in_edx;
            t4 = D3DX_make_funny_pointers(0u, (*out_eax), reg_ebx, reg_ecx, (*out_edi), (*out_edx), reg_esi, (struct o_103029bc_7 *)(*out_edi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_esi);
            t5 = (*out_edx);
            esi->f_40 = 0u;
            esi->f_44 = 0u;
            esi->f_4c = 0u;
            eax = t4;
            edx = t5;
        }
        esi->f_30 = (uint8_t)0u;
        esi->f_34 = 0u;
    }
    else
    {
        esi = arg1->f_180;
        if (arg2 == 2u)
        {
            esi->f_4 = (uintptr_t)c_10302dc7;
            eax = arg2 - 2u;
            edx = in_edx;
        }
        else
        {
            arg1->f_0->f_14 = 4u;
            *out_eax = (uintptr_t)arg1->f_0;
            *out_edx = in_edx;
            t1 = arg1->f_0;
            t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_main(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DX_start_pass_main((void *)(uintptr_t)(a0), (struct o_10302dea_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
