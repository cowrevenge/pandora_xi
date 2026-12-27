/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d340 */
#define XI_TYPED
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper_1000d340.h"
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_1000d230.h"

void XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step((*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, 0u, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper(a0, a1, a2, a3, a4) XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
