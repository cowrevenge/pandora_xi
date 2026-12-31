/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c40 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_n_101c4c40.h"

/* not converted yet: XiFileImpl_XiFileImpl_step_state_machine */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_step_state_machine_101c2700.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_step_state_machine(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_step_state_machine)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define XiFileImpl_XiFileImpl_step_state_machine(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_step_state_machine)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_step_state_machine(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_XiFileImpl_step_state_machine(sp, ...) (XiFileImpl_XiFileImpl_step_state_machine)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_n(struct o_101c4a00_0 *self, uint32_t in_eax, struct o_101c4c40_2 *in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    return ((uint32_t)XiFileImpl_XiFileImpl_step_state_machine(0, (uintptr_t)in_edx, (uintptr_t)self->f_4, arg_0x4, &pnx_callee_edx));
    return 0u;
}

#undef XiFileImpl_XiFileImpl_step_state_machine

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_n(a0, a1, a2, a3, a4) (XI_SP(a3) XiFileManager_XiFileManager_forward_n((struct o_101c4a00_0 *)(uintptr_t)(a0), (a1), (struct o_101c4c40_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
