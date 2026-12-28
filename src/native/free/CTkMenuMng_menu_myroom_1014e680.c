/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_menu_myroom_1014e680.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPost_RequestEnterPostMode_1014ce80.h"

void CTkMenuMng_menu_myroom(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1014e6b7;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_1014e706;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036fff0u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036fff0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    t2 = xi_ld32(self + (8));
    *out_edx = t1;
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_1014e6b7: ;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_1014e6eb;
    if ((uint32_t)(int16_t)arg2 - 1u != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_1014e6f6;
    }
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036fff0u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036fff0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    t7 = xi_ld32(self + (8));
    *out_edx = t6;
    t8 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, t5, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_1014e6eb: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = CTkPost_RequestEnterPostMode(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578450u))), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_1014e6f6: ;
    t12 = xi_ld32(self + (8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t12, 1u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_1014e706: ;
    *out_edx = edx;
    return;
}
