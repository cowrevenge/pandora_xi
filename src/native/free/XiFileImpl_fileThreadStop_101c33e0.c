/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c33e0 */
#define XI_TYPED
#include "XiFileImpl_fileThreadStop_101c33e0.h"
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"

uint32_t XiFileImpl_fileThreadStop(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    return (TextInputFiles_WaitEvent18At8(&pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_fileThreadStop(a0, a1, a2) XiFileImpl_fileThreadStop((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
