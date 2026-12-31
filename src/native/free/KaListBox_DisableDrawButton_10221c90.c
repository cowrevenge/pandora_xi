/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"

void KaListBox_DisableDrawButton(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t member = xi_ld32(self + (8));

    if (member != 0u)
    {
        (CTkMenuCtrlData_DisableDrawButtonALL(XI_CAST(unsigned char *, member), 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_edi, &pnx_callee_edx), 0u);
    }

    (KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self)), 0u);
}
