/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102301b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_menu_quest_01_102301b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_OnKeyDown_10222150.h"

void menu_menu_quest_01(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    if ((uint32_t)(int16_t)arg1 == 5u) goto L_102301e7;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_102301d3;
    (KaListBox_OnKeyDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    return;
L_102301d3: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, (uint32_t)(int16_t)arg1 - 6u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    return;
L_102301e7: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = in_edx;
    t2 = (KaListBox_DisableDraw(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = KaListBox_DisableDrawScroll(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0x8u), &reg_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    { pnx_callee_eax = (*out_eax); t6 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x103869d0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    if ((uint16_t)arg2 != 1u)
    {
        eax = t6;
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed0u));
        edx = t7;
        goto L_10230221;
    }
    eax = t6;
    ecx = (XI_GLOBAL(uint32_t, 0x10668ed0u));
    edx = t7;
    KaListBox_KaListBox_do_free_buffers_wrapper(XI_CAST(struct KaListBox *, ecx), 5u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu));
    return;
L_10230221: ;
    KaListBox_KaListBox_do_free_buffers_wrapper(XI_CAST(struct KaListBox *, ecx), 6u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu));
    return;
}
