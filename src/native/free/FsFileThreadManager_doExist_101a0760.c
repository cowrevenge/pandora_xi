/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0760 */
#define XI_TYPED
#include "FsFileThreadManager_doExist_101a0760.h"
#include "XiFileBase_exists_101be690.h"

void FsFileThreadManager_doExist(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)(&g_1066278c);
    ((XI_AT(-8) XiFileBase_exists(in_eax, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_doExist(a0, a1, a2, a3) (XI_SP(a1) FsFileThreadManager_doExist((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
