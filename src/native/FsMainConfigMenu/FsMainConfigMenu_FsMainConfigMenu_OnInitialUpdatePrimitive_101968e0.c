/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101968e0 */
#define XI_TYPED
#include "FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive_101968e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: CTkMenuCtrlData_GetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonStatus(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CTkMenuCtrlData_GetButtonStatus(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetButtonStatus(sp, ...) (CTkMenuCtrlData_GetButtonStatus)(__VA_ARGS__)
#endif
void FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive(struct o_10145810_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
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
    ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[2].f_0, 0xbu, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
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
        if (self->a_0[2].f_0 != 0)
        {
            ecx = self->a_0[2].f_0;
            *out_edx = edx;
            t2 = CTkMenuCtrlData_GetButtonStatus(-12, ecx, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
                t4 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[2].f_0, 5u, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return;
}

#undef CTkMenuCtrlData_GetButtonStatus

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive((struct o_10145810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
