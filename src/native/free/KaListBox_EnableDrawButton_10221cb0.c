/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"

uint32_t KaListBox_EnableDrawButton(unsigned char *self, uint32_t edx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t result = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const unsigned char *saved_esp = pnx_sp0 + (0);
    uint32_t child = xi_ld32(self + (8));
    if (child != 0u)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);          /* emulate push esi before the call */
        (CTkMenuCtrlData_EnableDrawButtonALL(XI_CAST(unsigned char *, child), 0u, 0u, (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        pnx_esp = pnx_sp0_src - 0x4u;               /* emulate pop esi after the call */
    }

    *out_esi = saved_esi;                   /* original restores esi before the tail call */
    pnx_esp = pnx_sp0_src - 0x0u;                   /* tail call sees the caller's original stack pointer */

    result = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((KaListBox_EnableDrawCursor((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u)));
    *out_edx = (*out_edx);                      /* preserve whatever the tail callee left in edx */
    return result;
    return 0u;
}
