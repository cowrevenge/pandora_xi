/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnKeyDown_inner_step_a_10234280.h"
#include "KaListBox_KaListBox_do_GetItemDataMenber_10234540.h"
#include "KaListBox_fn_10233f90_10233f90.h"

void menu_guide01_OnKeyDown_inner_step_a(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
        t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (100));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = (KaListBox_fn_10233f90(XI_CAST(struct KaListBox *, ecx), t1, t1), 0u);
        t3 = machine_edx;
        (KaListBox_KaListBox_do_GetItemDataMenber(0u, (struct KaListBox *)(uintptr_t)(uintptr_t)(self), t2, in_eax, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_eax, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
