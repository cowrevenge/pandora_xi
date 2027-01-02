/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2da0 */
#define XI_TYPED
#include "YkWndItem_get_rent_message_101f2da0.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

void YkWndItem_get_rent_message(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100024f0_v65 *t7;
    *out_ecx = g_106631d4;
    *out_edx = in_edx;
    t1 = g_106631d4;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        goto L_101f2ddb;
    }
    ecx = t3;
    edx = t4;
    if ((((struct o_101ce7a0_v328 *)arg_0x4)->f_11 & 0x40u) == 0u)
    {
        goto L_101f2ddb;
    }
    eax = (uintptr_t)((struct o_101ce7a0_v328 *)arg_0x4);
    *out_eax = eax;
    *out_edx = edx;
    t5 = StringPageDestroyAll((void *)(*out_ecx), 0x128u, (*out_edx), 9u, 0x128u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    if (t5 == 0)
    {
        goto L_101f2ddb;
    }
    eax = t5;
    edx = t6;
    t7 = g_10578158;
    arg_0x4 = eax;
    *out_edx = edx;
    *out_eax = (XI_AT(0) CTkMsgWinData_AddSystemString((uintptr_t)t7, arg_0x4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax));
    return;
L_101f2ddb:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_get_rent_message(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndItem_get_rent_message((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
