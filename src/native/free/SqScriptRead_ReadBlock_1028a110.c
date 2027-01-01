/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "sqIOSwapBytes_10292150.h"

void SqScriptRead_ReadBlock(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    esi = param_4;
    edi = param_1;
    ecx = param_2 * param_3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = param_2 * param_3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    if (param_5 == 0u)
    {
        eax = param_2 * param_3;
        ecx = param_5;
        edx = param_2 * param_3;
    }
    else
    {
        *out_ecx = param_5;
        t1 = SqNibbleSwap_SwapNibblesXor(param_1, param_2 * param_3, param_2 * param_3, param_2 * param_3);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (eax != 0u)
    {
        sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_2, (*out_eax), (*out_edx), (pnx_sp0_src - 0x20u), param_1, param_3, &pnx_callee_eax, out_ecx, out_edx);
    }
    t6 = param_4 + param_2 * param_3;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = t6; return; }
}
