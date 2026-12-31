/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115200 */
#define XI_TYPED
#include "FDtXiPause_10115200.h"
#include "FDtXi_FDtXi_return_zero_10114110.h"

/* not converted yet: FDtXi_clear_work_area */
#ifdef XI_JUDGE32
#include "FDtXi_clear_work_area_101133a0.h"
#define FDtXi_clear_work_area(a0, a1, a2) (FDtXi_clear_work_area)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FDtXi_clear_work_area(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t FDtXiPause(void)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    (FDtXi_clear_work_area(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi), 0u);
    uintptr_t ecx = *(&g_104e1958.a_0[0].f_214);
    if (ecx == 0)
    {
        return 0u;
    }
    return (FDtXi_FDtXi_return_zero(&pnx_callee_eax), 0u);
    return 0u;
}

#undef FDtXi_clear_work_area
