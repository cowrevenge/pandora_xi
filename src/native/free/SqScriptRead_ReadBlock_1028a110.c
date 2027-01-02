/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a110 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "sqIOSwapBytes_10292150.h"

void SqScriptRead_ReadBlock(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, void *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    esi = param_4;
    edi = param_1;
    ecx = ((uint32_t)param_2 * (uint32_t)param_3) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_1028a110_v5 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)param_2 * (uint32_t)param_3) & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_1027d810_v44 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    if (param_5 == 0)
    {
        eax = (uint32_t)param_2 * (uint32_t)param_3;
        ecx = (uintptr_t)param_5;
        edx = (uint32_t)param_2 * (uint32_t)param_3;
    }
    else
    {
        *out_ecx = (uintptr_t)param_5;
        t1 = SqNibbleSwap_SwapNibblesXor(param_1, (uint32_t)param_2 * (uint32_t)param_3, (uint32_t)param_2 * (uint32_t)param_3, (uint32_t)param_2 * (uint32_t)param_3);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)(SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (eax != 0u)
    {
        (XI_AT(-32) sqIOSwapBytes(((void *)(*out_ecx)), param_2, (*out_eax), (*out_edx), param_1, param_3, &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (uint32_t)(uintptr_t)(((unsigned char *)param_4 + ((int32_t)((uint32_t)param_2 * (uint32_t)param_3)) * XI_BY(1, 5)));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = t6;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqScriptRead_ReadBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SqScriptRead_ReadBlock((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
