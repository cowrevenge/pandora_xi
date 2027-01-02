/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fe80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseGiveup_1012fe80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

void CTkDelivery_PhaseGiveup(struct o_1012fe80_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    struct o_100024f0_v65 *ecx;
    if (g_10578158 != 0)
    {
        ecx = g_10578158;
        (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)ecx, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x85u, 0x85u >> 8, 0x85u >> 16, &pnx_callee_eax, out_edx));
    }
    (*(struct o_1012f620_v20 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_5d = (uint8_t)0u;
    param_1->f_1b6_2 = (uint16_t)0x18u;
    param_1->f_1b4_2 = (uint16_t)0x15u;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseGiveup(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkDelivery_PhaseGiveup((struct o_1012fe80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
