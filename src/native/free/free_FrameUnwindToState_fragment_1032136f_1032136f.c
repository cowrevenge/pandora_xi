/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032136f */
#define XI_TYPED
#include "free_FrameUnwindToState_fragment_1032136f_1032136f.h"
#include "FrameUnwindFilter_103213a6.h"

uint32_t free_FrameUnwindToState_fragment_1032136f(uint32_t *in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t param = in_ebp[-5];
    *out_eax = (XI_AT(-8) FrameUnwindFilter(0u, (void *)(*out_ecx), (struct o_100013c0_v109 *)param, (uintptr_t)((struct o_1022c070_16 *)(*out_eax)), (uintptr_t)in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fs_base, out_eax, out_ecx, &pnx_callee_edx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_FrameUnwindToState_fragment_1032136f(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) free_FrameUnwindToState_fragment_1032136f((uint32_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
