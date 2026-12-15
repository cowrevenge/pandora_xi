/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSendCancel_1012fb30.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_keytops3_fn_1012eb40_1012eb40.h"
#include "menu_keytops3_fn_1012eba0_1012eba0.h"

void CTkDelivery_PhaseSendCancel(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((menu_keytops3_fn_1012eb40((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, &pnx_callee_eax), 0u));
    t4 = machine_edx;
    if (t3 == 0u)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), eax, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
            t5 = machine_edx;
            edx = t5;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t6 = (uint32_t)(uintptr_t)((menu_keytops3_fn_1012eba0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx), 0u));
        t7 = machine_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    }
    xi_st16(self + (436), (uint16_t)(0x10u));
    return;
}
