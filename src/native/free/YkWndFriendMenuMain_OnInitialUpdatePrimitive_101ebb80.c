/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebb80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndFriendMenuMain_OnInitialUpdatePrimitive_101ebb80.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t YkWndFriendMenuMain_OnInitialUpdatePrimitive(struct o_101ebb80_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012e5f0_v0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = *(struct o_1012e5f0_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t1->f_86 = (uint8_t)0u;
    *out_eax = (uintptr_t)t1;
    t2 = (XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1012e5f0_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0x10u, 9u, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    t3 = reg_edx;
    eax = t2;
    edx = t3;
    reg_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMain_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndFriendMenuMain_OnInitialUpdatePrimitive((struct o_101ebb80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
