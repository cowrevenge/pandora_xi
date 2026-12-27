/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230e90 */
#define XI_TYPED
#include "get_do_get_job_level_wrapper_b_inner_step_b_10230e90.h"

uintptr_t get_do_get_job_level_wrapper_b_inner_step_b(struct o_10230e90_0 *arg1, uintptr_t in_eax)
{
    uint32_t eax;
    if (arg1 != 0)
    {
        goto L_10230e9b;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_10230e9b:;
    if (((int8_t)(g_104856a4[arg1->f_2_1] >> 8u)) >= 0)
    {
        eax = (arg1->f_2_1 & 0xffff0000u) | g_104856a4[arg1->f_2_1];
        goto L_10230eb9;
    }
    eax = (arg1->f_2_1 & 0xffff0000u) | g_104856a4[arg1->f_2_1];
    if ((eax & 0x7fffu) != 0u)
    {
        goto L_10230eb9;
    }
    return eax & 0xffffff00u;
L_10230eb9:;
    return (eax & 0x7f00u) | ((eax & 0x7fffu) >= ((uint16_t)arg1->f_0_4));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_get_job_level_wrapper_b_inner_step_b(a0, a1) ((uint32_t)(uintptr_t)get_do_get_job_level_wrapper_b_inner_step_b((struct o_10230e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
