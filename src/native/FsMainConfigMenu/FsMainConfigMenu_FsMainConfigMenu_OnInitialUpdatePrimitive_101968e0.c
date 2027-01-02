/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101968e0 */
#define XI_TYPED
#include "FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive_101968e0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 0xbu, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    if (g_10456a7c != 0)
    {
        eax = g_10456a7c;
        edx = t1;
    }
    else
    {
        eax = g_10456a7c;
        edx = t1;
        if (self->a_0[0].f_8_4 != 0)
        {
            ecx = self->a_0[0].f_8_4;
            *out_edx = edx;
            t2 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)ecx, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t3 = (*out_edx);
            if (t2 == 5u)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                eax = t2;
                edx = t3;
                *out_eax = eax;
                *out_edx = edx;
                t4 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
