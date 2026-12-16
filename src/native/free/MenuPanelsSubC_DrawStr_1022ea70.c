/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ea70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_DrawStr_1022ea70.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "MenuPanelsSubC_do_SetLoadMes_1022dcf0.h"

void MenuPanelsSubC_DrawStr(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (100)) != 0u)
    {
        eax = xi_ld32(self + (100));
        goto L_1022eaa5;
    }
    eax = xi_ld32(self + (100));
    if ((XI_GLOBAL(uint8_t, 0x1047fe8fu)) != 1u) goto L_1022eaa5;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(KaListBox_EnableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, 0u, &pnx_callee_edx, &pnx_callee_esi));
    t2 = machine_edx;
    *out_edx = t2;
    (MenuPanelsSubC_do_SetLoadMes((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, 0u, 0u, 0u, machine_edx, 0u, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    t4 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, t4 + 0x20u), t3); return;
L_1022eaa5: ;
    return;
}
