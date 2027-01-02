/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7bc0 */
#define XI_TYPED
#include "ChatLog_AddMessage7Code37B_wrapper_a_101d7bc0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_101d73a0.h"

void ChatLog_AddMessage7Code37B_wrapper_a(uintptr_t arg1, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    struct o_101d73a0_0 *ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    if (g_10663444 == 0)
    {
        goto L_101d7c04;
    }
    ecx = g_10663444;
    if (((struct o_101d7bc0_0 *)arg1)->f_6 != 1u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_101d7bc0_0 *)arg1)->f_6;
        goto L_101d7bf2;
    }
    t1 = (((struct o_101d7bc0_0 *)arg1)->f_10 & 0xffffff00u) | (((struct o_101d7bc0_0 *)arg1)->f_10 == 0u);
    t2 = ((struct o_101d7bc0_0 *)arg1)->f_8;
    t3 = ((uint32_t)t2 & 0xffff0000u) | ((struct o_101d7bc0_0 *)arg1)->f_e;
    t4 = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_101d7bc0_0 *)arg1)->f_c;
    (XI_AT(-20) ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(ecx, t1, t4, t3, t2, reg_edi, reg_edx, &reg_ecx, &reg_edx));
    return;
L_101d7bf2:;
    if (((uint8_t)edx) == 0xf3u)
    {
        (XI_AT(-8) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, 0x6du, 0x6du >> 8, 0x6du >> 16, &pnx_callee_eax, &reg_edx));
    }
L_101d7c04:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChatLog_AddMessage7Code37B_wrapper_a(a0, a1, a2) (XI_SP(a2) ChatLog_AddMessage7Code37B_wrapper_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
