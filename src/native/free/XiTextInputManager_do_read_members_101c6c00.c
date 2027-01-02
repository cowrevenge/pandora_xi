/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6c00 */
#define XI_TYPED
#include "XiTextInputManager_do_read_members_101c6c00.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_XiTextInputManager_is_context_active_101c68f0.h"
#include "XiTextInputManager_XiTextInputManager_read_members_101c68e0.h"

void XiTextInputManager_do_read_members(uint32_t param_1, uint32_t in_ecx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, struct o_101c6c00_6 *arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = XiTextInputManager_XiTextInputManager_read_members((struct o_101c68e0_0 *)arg_0x8);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    (XI_AT(-12) XiTextInputContext_getString((struct o_101c5e50_0 *)eax, 0u, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    edx = t3;
    *out_edx = edx;
    t4 = (XI_AT(-12) XiTextInputManager_XiTextInputManager_is_context_active((struct o_101c68f0_0 *)arg_0x8, param_1));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_do_read_members(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiTextInputManager_do_read_members((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (struct o_101c6c00_6 *)(uintptr_t)(a6)))
