/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102445a0 */
#define XI_TYPED
#include "XiFileImpl_swap_header_words_102445a0.h"
#include "ByteSwap_ByteSwap32_1000d150.h"

void XiFileImpl_swap_header_words(struct o_102445a0_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t uVar1;
    uVar1 = (ByteSwap_ByteSwap32(in_eax, &pnx_callee_eax), pnx_callee_eax);
    param_1->f_0 = uVar1;
    uVar1 = (ByteSwap_ByteSwap32(param_1->f_4, &pnx_callee_eax), pnx_callee_eax);
    param_1->f_4 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_swap_header_words(a0, a1, a2, a3, a4) XiFileImpl_swap_header_words((struct o_102445a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
