/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a29b0 */
#define XI_TYPED
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c_100a29b0.h"

uintptr_t recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c(struct o_100a29b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100a29b0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (param_1->f_48 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)param_1->f_48;
        ((struct o_100a29b0_t3 *)eax)->f_1 = (uint8_t)1u;
        t1 = param_1->f_5c;
        param_1->f_48->f_4 = t1;
        t2 = param_1->f_60;
        t3 = param_1->f_48;
        t3->f_8 = t2;
        edx = (uintptr_t)t3;
    }
    if (param_1->f_50 == 0)
    {
        eax = param_1->f_50;
    }
    else
    {
        eax = param_1->f_50;
        t4 = (uintptr_t)param_1->f_48;
        reg_eax = eax;
        t5 = XI_CALL((uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)t4);
        eax = t5;
    }
    param_1->f_58_1 = (uint8_t)0xeu;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c(a0, a1, a2, a3) ((uint32_t)(uintptr_t)recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c((struct o_100a29b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
