/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f730 */
#define XI_TYPED
#include "forward_to_FsFileThreadManager_uninit_stub_1019f730.h"
#include "FsFileThreadManager_FsFileThreadManager_uninit_1019f7c0.h"

void forward_to_FsFileThreadManager_uninit_stub(struct o_1019f730_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_103371fc;
    reg_eax = (XI_AT(0) FsFileThreadManager_FsFileThreadManager_uninit((struct o_1019f7c0_0 *)param_1, 0u, in_eax, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_FsFileThreadManager_uninit_stub(a0, a1, a2, a3, a4) (XI_SP(a2) forward_to_FsFileThreadManager_uninit_stub((struct o_1019f730_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
