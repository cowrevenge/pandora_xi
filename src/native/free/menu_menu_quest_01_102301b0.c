/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102301b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_menu_quest_01_102301b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_OnKeyDown_10222150.h"

void menu_menu_quest_01(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_102301e7;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_102301d3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
L_102301d3: ;
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, (uint32_t)(int16_t)arg1 - 6u, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
L_102301e7: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((KaListBox_DisableDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t3 = machine_edx;
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawScroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t5 = machine_edx;
    *out_edx = t5;
    t6 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103869d0u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x103869d0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KaListBox_KaListBox_do_free_buffers_wrapper(XI_CAST(struct KaListBox *, ecx), 5u, eax, 0u, 0u, 0u, edx, 0u), 0u);
    return;
L_10230221: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KaListBox_KaListBox_do_free_buffers_wrapper(XI_CAST(struct KaListBox *, ecx), 6u, eax, 0u, 0u, 0u, edx, 0u), 0u);
    return;
}
