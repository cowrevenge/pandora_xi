/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_RequestJumpWindow_10124b70.h"
#include "CTkMenuCtrlData_GetTargetButtonPoint_1011abf0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "Menu_GetFocusedItem_10160c90.h"

uint32_t CTkMouse_RequestJumpWindow(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(self + (72), (uint32_t)(0x41900000u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &pnx_callee_ecx);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t3 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t5 = CTkMenuCtrlData_GetTargetButtonPoint(XI_CAST(unsigned char *, t3), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, 0u, edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        if ((uint8_t)t5 == 0u)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (uint32_t)(uintptr_t)((CTkMouse_CTkMouse_SetMousePoint((struct CTkMouse *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, in_esi, 0u, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
            eax = t6;
        }
    }
    return (uint32_t)(eax);
}
