/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b750 */
#define XI_TYPED
#include "FDtDataSet_do_AllocFromPool0_1010b750.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtDataSet_parse_1010b200.h"

uintptr_t FDtDataSet_do_AllocFromPool0(uintptr_t arg1, uint32_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1010b750_t3 *t1;
    uint32_t t2;
    struct o_1010b750_t3 *t3;
    uintptr_t t4;
    struct o_100013c0_t3 *t5;
    uintptr_t t6;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) FDtDataSet_fn_101085e0((void *)(intptr_t)0x70u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1010b750_t3 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_eax = (uintptr_t)((struct o_1010b750_t3 *)eax);
        *out_edx = arg1;
        {
            pnx_callee_eax = (uintptr_t)((struct o_1010b750_t3 *)(*out_eax));
            t3 = ((struct o_1010b750_t3 *)(XI_AT(-12) FDtDataSet_parse(0u, (struct o_1010b200_1 *)((struct o_1010b750_t3 *)eax), arg1, arg2, reg_ebp, (uint32_t)reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, (struct o_1010b200_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)));
        }
        t4 = (*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
    }
    if (((struct o_1010b750_v37 *)eax)->f_4 == 0)
    {
        *out_edx = (uintptr_t)((struct o_1010b750_v37 *)eax)->f_0;
        t5 = ((struct o_1010b750_v37 *)eax)->f_0;
        XI_CALL_AT(0, (uintptr_t)t5->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010b750_v37 *)eax), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        eax = 0u;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_do_AllocFromPool0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) FDtDataSet_do_AllocFromPool0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
