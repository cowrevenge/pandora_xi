/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ffbc0 */
#define XI_TYPED
#include "YkWndMessage_Send_Uli_101ffbc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uintptr_t YkWndMessage_Send_Uli(struct o_101ffbc0_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    if (g_10663ac8 == 0u)
    {
        goto L_101ffbd9;
    }
    (XI_AT(-8) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, in_zf, 0x7au, 0x7au >> 8, 0x7au >> 16, &pnx_callee_eax, &reg_edx));
    return reg_eax;
L_101ffbd9:;
    self->f_1e0 = arg1;
    self->f_1e4 = arg2;
    self->f_14 = (uint16_t)5u;
    self->f_1d0 = arg3;
    self->f_1d4 = arg4;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385210), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_Send_Uli(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndMessage_Send_Uli((struct o_101ffbc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8))))
