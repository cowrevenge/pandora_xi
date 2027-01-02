/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027dd90 */
#define XI_TYPED
#include "Chn_ForwardIfFlag2_1027dd90.h"
#include "sqmd_animation_channel_tick_1027ddb0.h"

void Chn_ForwardIfFlag2_1027dd90(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t t1;
    t1 = ((struct o_1027dd90_2 *)arg_0x4)->f_0_1;
    if ((t1 & 2u) == 0u)
    {
        goto L_1027dda2;
    }
    eax = arg_0x4;
    arg_0x4 = eax;
    {
        pnx_callee_eax = eax;
        *out_eax = ((XI_AT(0) sqmd_animation_channel_tick_1027ddb0(self, in_edx, reg_esi, reg_edi, (struct o_1027ddb0_4 *)arg_0x4, arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    }
    return;
L_1027dda2:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_ForwardIfFlag2_1027dd90(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) Chn_ForwardIfFlag2_1027dd90((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7)))
