/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115200 */
#define XI_TYPED
#include "FDtXiPause_10115200.h"
#include "FDtXi_FDtXi_return_zero_10114110.h"
#include "FDtXi_clear_work_area_101133a0.h"

uint32_t FDtXiPause(void)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    (FDtXi_clear_work_area(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi), 0u);
    uintptr_t ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
    if (ecx == 0)
    {
        return 0u;
    }
    return (FDtXi_FDtXi_return_zero(&pnx_callee_eax), 0u);
    return 0u;
}
