/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289580 */
#define XI_TYPED
#include "sqop_read_u32_10289580.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103121bf_103121bf.h"
#include "sqIOSwapBytes_10292150.h"

void sqop_read_u32(uintptr_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    *out_eax = param_2;
    *out_ecx = self;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-28) fn_103121bf(param_1, 1u, 4u, param_2, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)(SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    ecx = t5;
    edx = t6;
    edi = eax;
    eax = t4;
    if (eax != 0u)
    {
        (XI_AT(-24) sqIOSwapBytes(((void *)(*out_ecx)), 4u, (*out_eax), (*out_edx), param_1, 1u, &pnx_callee_eax, out_ecx, out_edx));
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint8_t)((edi != 4u) - 1u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqop_read_u32(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqop_read_u32((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
