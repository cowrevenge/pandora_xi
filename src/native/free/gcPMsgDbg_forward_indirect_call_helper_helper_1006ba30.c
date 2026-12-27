/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ba30 */
#define XI_TYPED
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"

/* not converted yet: gcPMsgDbg_forward_indirect_call_helper_helper_shared_step */
#ifdef XI_JUDGE32
#include "gcPMsgDbg_forward_indirect_call_helper_helper_shared_step_1006ba40.h"
#ifdef XI_STACK
#define gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(gcPMsgDbg_forward_indirect_call_helper_helper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(gcPMsgDbg_forward_indirect_call_helper_helper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(sp, ...) (gcPMsgDbg_forward_indirect_call_helper_helper_shared_step)(__VA_ARGS__)
#endif
void gcPMsgDbg_forward_indirect_call_helper_helper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(-8, (uintptr_t)((struct o_1006ba30_2 *)(*out_ecx)), 0u, (*out_eax), 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}

#undef gcPMsgDbg_forward_indirect_call_helper_helper_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_forward_indirect_call_helper_helper(a0, a1, a2, a3) (XI_SP(a0) gcPMsgDbg_forward_indirect_call_helper_helper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
