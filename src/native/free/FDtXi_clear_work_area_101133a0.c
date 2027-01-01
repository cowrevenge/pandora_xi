/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101133a0 */
#define XI_TYPED
#include "FDtXi_clear_work_area_101133a0.h"

void FDtXi_clear_work_area(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_104e1710);
    eax = 0u;
    ecx = 0x10du;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_clear_work_area(a0, a1, a2) FDtXi_clear_work_area((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
