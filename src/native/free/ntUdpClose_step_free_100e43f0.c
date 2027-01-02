/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e43f0 */
#define XI_TYPED
#include "ntUdpClose_step_free_100e43f0.h"
#include "fn_10312eed_10312eed.h"

uint32_t ntUdpClose_step_free(void *self, struct o_100e43f0_1 *arg1, uint32_t in_df, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (arg1->f_2d000 != 0u)
        {
            eax = arg1->f_2d000;
            (XI_AT(-16) fn_10312eed(self, eax, 0u, in_ebx, edi, in_edx, in_esi, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
            arg1->f_2d000 = 0u;
            arg1->f_2cffe_2 = (uint16_t)0u;
            arg1->f_2cffc_2 = (uint16_t)0u;
        }
        arg1->f_2cffc_4 = 0u;
        edi = (uintptr_t)(&arg1->p_2d010);
        eax = 0u;
        ecx = 0x180u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t1 = arg1->f_40db5;
        arg1->f_2d610 = 0u;
        arg1->f_40db5 = (uint8_t)(t1 & 0xfeu);
        edi = (uintptr_t)(&arg1->p_2d614);
        ecx = 9u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t2 = arg1->f_40db5;
        arg1->f_2d678 = 0u;
        arg1->f_40db5 = (uint8_t)(t2 & 0xefu);
        eax = ((((uint32_t)eax) | t2) & 0xffffff00u) | (t2 & 0xefu);
    }
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntUdpClose_step_free(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a8) ntUdpClose_step_free((void *)(uintptr_t)(a0), (struct o_100e43f0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7)))
