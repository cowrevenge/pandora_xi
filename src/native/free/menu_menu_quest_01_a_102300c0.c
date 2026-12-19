/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102300c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_menu_quest_01_a_102300c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_OnKeyDown_10222150.h"

void menu_menu_quest_01_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (100)) == 0u) goto L_10230122;
    eax = xi_ld32(self + (100));
    if (eax != 1u) goto L_10230149;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_102300ee;
    if ((uint32_t)(int16_t)arg1 == 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_10230139;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_102300ee: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((KaListBox_DisableDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawScroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103869d0u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x103869d0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = xi_ld32(self + (48));
    (KaListBox_KaListBox_do_free_buffers_wrapper(XI_CAST(struct KaListBox *, (XI_GLOBAL(uint32_t, 0x10668ed0u))), t6, 0u, 0u, 0u, edx, 0u), 0u);
    return;
L_10230122: ;
    if ((uint16_t)arg1 != 6u) goto L_10230149;
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = in_edx;
    t7 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, t7 + 0x20u), 1u), 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_10230139: ;
    t10 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t10, 1u, eax, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10230149: ;
    return;
}
