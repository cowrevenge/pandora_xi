/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c33e0 */
#define XI_TYPED
#include "XiFileImpl_fileThreadStop_101c33e0.h"

/* not converted yet: TextInputFiles_WaitEvent18At8 */
#ifdef XI_JUDGE32
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"
#define TextInputFiles_WaitEvent18At8(a0, a1, a2) (TextInputFiles_WaitEvent18At8)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void TextInputFiles_WaitEvent18At8(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiFileImpl_fileThreadStop(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (TextInputFiles_WaitEvent18At8(&pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_fileThreadStop(a0, a1, a2) XiFileImpl_fileThreadStop((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
