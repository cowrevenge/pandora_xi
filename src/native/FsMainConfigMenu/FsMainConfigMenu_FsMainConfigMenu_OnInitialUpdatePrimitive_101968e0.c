/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101968e0 */
#define XI_TYPED
#include "FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive_101968e0.h"

/* not converted yet: CTkMenuCtrlData_SetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#define CTkMenuCtrlData_SetButtonStatus(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkMenuCtrlData_SetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CTkMenuCtrlData_SetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkMenuCtrlData_GetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#define CTkMenuCtrlData_GetButtonStatus(a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t CTkMenuCtrlData_GetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive(struct o_101968e0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    (CTkMenuCtrlData_SetButtonStatus(self->f_8, 0xbu, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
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
        if (self->f_8 != 0)
        {
            ecx = self->f_8;
            *out_edx = edx;
            t2 = CTkMenuCtrlData_GetButtonStatus(ecx, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
                t4 = (CTkMenuCtrlData_SetButtonStatus(self->f_8, 5u, 0xdu, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive((struct o_101968e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
