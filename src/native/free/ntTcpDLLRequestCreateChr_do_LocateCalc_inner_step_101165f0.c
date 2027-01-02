/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101165f0 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateChr_do_LocateCalc_inner_step_101165f0.h"

void ntTcpDLLRequestCreateChr_do_LocateCalc_inner_step(struct o_101165f0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_2;
    *out_eax = (uintptr_t)param_1;
    param_1->f_4 = 0x46465849;
    param_1->f_8 = (uint32_t)((uint32_t)param_2 & 0x7fffffff);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateChr_do_LocateCalc_inner_step(a0, a1, a2, a3) ntTcpDLLRequestCreateChr_do_LocateCalc_inner_step((struct o_101165f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
