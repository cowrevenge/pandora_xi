/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_RequestJumpWindow_10124b70.h"
#include "CTkMenuCtrlData_GetTargetButtonPoint_1011abf0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "Menu_GetFocusedItem_10160c90.h"

void CTkMouse_RequestJumpWindow(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &pnx_callee_ecx);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t3 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), 0u);
        t4 = machine_edx;
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t5 = CTkMenuCtrlData_GetTargetButtonPoint(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax, t3, 0u, edx, 0u, edx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if ((uint8_t)t5 == 0u)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t6 = pnx_gcall(0x10124700u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0u);
            eax = t6;
        }
    }
    return;
}
