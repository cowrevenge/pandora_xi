/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0760 */
#define XI_TYPED
#include "FsFileThreadManager_doExist_101a0760.h"

/* not converted yet: XiFileBase_exists */
#ifdef XI_JUDGE32
#include "XiFileBase_exists_101be690.h"
#define XiFileBase_exists(a0, a2, a3, a4) (XiFileBase_exists)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiFileBase_exists(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsFileThreadManager_doExist(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)(&g_1066278c);
    (XiFileBase_exists(in_eax, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_doExist(a0, a1, a2, a3) FsFileThreadManager_doExist((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
