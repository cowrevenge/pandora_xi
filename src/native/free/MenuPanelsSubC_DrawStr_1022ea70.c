/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ea70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_DrawStr_1022ea70.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "MenuPanelsSubC_do_SetLoadMes_1022dcf0.h"

void MenuPanelsSubC_DrawStr(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        goto L_1022eaa5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    if ((XI_GLOBAL(uint8_t, 0x1047fe8fu)) != 1u) goto L_1022eaa5;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = KaListBox_EnableDrawButton(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x8u), out_edx, &pnx_callee_esi, (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    (MenuPanelsSubC_do_SetLoadMes(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    arg_0x4 = 1u;
    *out_edx = t3;
    { *out_eax = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, t4 + 0x20u), arg_0x4); return; }
L_1022eaa5: ;
    { *out_eax = eax; return; }
}
