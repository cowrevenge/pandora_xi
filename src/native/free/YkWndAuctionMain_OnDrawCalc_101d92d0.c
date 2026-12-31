/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d92d0 */
#define XI_TYPED
#include "YkWndAuctionMain_OnDrawCalc_101d92d0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t YkWndAuctionMain_OnDrawCalc(struct o_101d92d0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((struct o_1066344c *)&g_10662e98.f_5b4)->f_0_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_1066344c *)&g_10662e98.f_5b4)->f_0_1;
        goto L_101d92fb;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)self->f_8, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 5u)
    {
        eax = t1;
        edx = t2;
        goto L_101d931d;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101d92fb:;
    if (self->f_14 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_14;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t5 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)self->f_8, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = (*out_edx);
        if (t5 != 5u)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            t7 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0xbu, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
L_101d931d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndAuctionMain_OnDrawCalc((struct o_101d92d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
