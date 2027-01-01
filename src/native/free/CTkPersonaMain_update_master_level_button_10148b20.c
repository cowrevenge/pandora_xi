/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148b20 */
#define XI_TYPED
#include "CTkPersonaMain_update_master_level_button_10148b20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t CTkPersonaMain_update_master_level_button(struct o_10148b20_0 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) < 0x63u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
        t1 = *((uint8_t *)((unsigned char *)&g_10485698.f_0 + 2));
        if (t1 & 1u)
        {
            reg_eax = eax;
            t2 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0xbu, 0xcu, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
            eax = t2;
            self->f_15 = (uint8_t)1u;
        }
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_update_master_level_button(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaMain_update_master_level_button((struct o_10148b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))))
