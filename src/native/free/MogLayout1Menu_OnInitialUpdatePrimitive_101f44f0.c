/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f44f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_OnInitialUpdatePrimitive_101f44f0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_phase_mode_set_101236e0.h"

uint32_t MogLayout1Menu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0x42u));
    *out_edx = in_edx;
    menu_phase_mode_set(0x3eu);
    t1 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u)) + 0xcu)) + 0x18u)) <= 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        t2 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 2u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}
