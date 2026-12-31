/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnKeyDown_inner_step_a_10234280.h"
#include "KaListBox_KaListBox_do_GetItemDataMenber_10234540.h"
#include "KaListBox_fn_10233f90_10233f90.h"

void menu_guide01_OnKeyDown_inner_step_a(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
        t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (100));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (KaListBox_fn_10233f90(XI_CAST(struct KaListBox *, ecx), t1, (pnx_sp0_src - 0xcu), t1), 0u);
        t3 = (*out_edx);
        (KaListBox_KaListBox_do_GetItemDataMenber(0u, (struct KaListBox *)(uintptr_t)(uintptr_t)(self), t2, in_eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    }
    return;
}
