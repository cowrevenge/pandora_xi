/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9a60 */
#define XI_TYPED
#include "gc_call_helper_indirect_100e9a60.h"

/* not converted yet: RecvGroupAttr_shared_step */
#ifdef XI_JUDGE32
#include "RecvGroupAttr_shared_step_100e9a70.h"
#ifdef XI_STACK
#define RecvGroupAttr_shared_step(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(RecvGroupAttr_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define RecvGroupAttr_shared_step(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(RecvGroupAttr_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t RecvGroupAttr_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define RecvGroupAttr_shared_step(sp, ...) (RecvGroupAttr_shared_step)(__VA_ARGS__)
#endif
void gc_call_helper_indirect(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = ((uint32_t)RecvGroupAttr_shared_step(-4, 0u, (uint32_t)(*out_eax), 0u, 0u, 0u, 0u));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef RecvGroupAttr_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gc_call_helper_indirect(a0, a1, a2, a3) (XI_SP(a0) gc_call_helper_indirect((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
