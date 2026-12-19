/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_menu_evitem_1022a660.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KaMenuEvitem_lock_list_1022a7b0.h"
#include "TargetMenu_SetText_10150ce0.h"

void OnKeyDown_menu_evitem(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    xi_st16(self + (142), (uint16_t)((uint16_t)arg2));
    xi_st8(self + (136), (uint8_t)((uint8_t)arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103580ccu, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x103580ccu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(self + (136)) == 1u)
    {
        ecx = t2;
        edx = t3;
        goto L_1022a69a;
    }
    eax = (t1 & 0xffffff00u) | xi_ld8(self + (136));
    ecx = t2;
    edx = t3;
    if ((uint8_t)eax != 2u) goto L_1022a6c0;
L_1022a69a: ;
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x2d1u);
        t5 = (*out_edx);
        *out_edx = t5;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t6 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t4, 2u, eax, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
L_1022a6c0: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KaMenuEvitem_lock_list((uint32_t)(uintptr_t)(self), eax, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
