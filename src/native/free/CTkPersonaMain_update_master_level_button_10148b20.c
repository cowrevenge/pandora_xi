/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148b20 */
#define XI_TYPED
#include "CTkPersonaMain_update_master_level_button_10148b20.h"

/* not converted yet: CTkMenuCtrlData_SetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#define CTkMenuCtrlData_SetButtonStatus(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkMenuCtrlData_SetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CTkMenuCtrlData_SetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkPersonaMain_update_master_level_button(struct o_10148b20_0 *self, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) >= 0x63u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
        if (g_1048569a & 1u)
        {
            (CTkMenuCtrlData_SetButtonStatus(self->f_8, 0xbu, 0xcu, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            self->f_15 = (uint8_t)1u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_update_master_level_button(a0, a1, a2) CTkPersonaMain_update_master_level_button((struct o_10148b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
