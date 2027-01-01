/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b4b0 */
#define XI_TYPED
#include "YkWndSearchMain_fn_1020b4b0_1020b4b0.h"
#include "YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase_1020b4a0.h"

uintptr_t YkWndSearchMain_fn_1020b4b0(struct o_1020b4a0_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    if (((int32_t)((((uint32_t)(((int32_t)arg_0x4) >> 4u)) & 0xfu) + 0xbu)) >= 25)
    {
        goto L_1020b4cb;
    }
    eax = (((uint32_t)(((int32_t)arg_0x4) >> 4u)) & 0xfu) + 0xbu;
    arg_0x4 = eax;
    {
        pnx_callee_eax = eax;
        return (YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase(self, arg_0x4, &pnx_callee_eax), pnx_callee_eax);
    }
L_1020b4cb:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_fn_1020b4b0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndSearchMain_fn_1020b4b0((struct o_1020b4a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
