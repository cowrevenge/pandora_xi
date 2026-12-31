/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6180 */
#define XI_TYPED
#include "XiEvent_CodeSetEventModeLocal_100b6180.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEventModeLocal(struct o_100b04c0_0 *self, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t addr = 0u;
    uintptr_t eax = ((XI_AT(-12) XiEvent_getwork(1u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx)), (*out_eax));
    *out_esi = saved_esi;
    uint16_t ax = (uint16_t)eax;
    ax = (uint16_t)((ax & 0x00FFu) | ((ax & 0xFF00u) | 0x2000u));
    *out_eax = ((uint32_t)eax & 0xFFFF00FFu) | (((uint32_t)ax) << 8);
    g_104808fc.f_0_2 = (uint16_t)ax;
    addr = (uintptr_t)(&self->p_256);
    uint16_t old = *((uint16_t *)addr);
    *((uint16_t *)addr) = (uint16_t)((uint16_t)(old + 3u));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetEventModeLocal(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiEvent_CodeSetEventModeLocal((struct o_100b04c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
