/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenuSubB_OnKeyDown_1013f680.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaMenuMagicOpenMenu_1022b220.h"

void CTkLootMenuSubB_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint32_t)(int16_t)arg1 == 4u) goto L_1013f6fd;
    if ((uint32_t)(int16_t)arg1 != 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 5u;
        edx = in_edx;
        goto L_1013f70d;
    }
    if ((uint32_t)(int16_t)arg2 - 1u > 7u) goto L_1013f6da;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1013f714u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1013f6a2u: goto L_1013f6a2;
    case 0x1013f6a9u: goto L_1013f6a9;
    case 0x1013f6b0u: goto L_1013f6b0;
    case 0x1013f6b7u: goto L_1013f6b7;
    case 0x1013f6beu: goto L_1013f6be;
    case 0x1013f6c5u: goto L_1013f6c5;
    case 0x1013f6ccu: goto L_1013f6cc;
    case 0x1013f6d3u: goto L_1013f6d3;
    default: XI_TRAP(0x1013f69bu, "switch");
    }
    return;
L_1013f6a2: ;
    eax = 1u;
L_1013f6dc: ;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (KaMenuMagicOpenMenu(eax, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u)), 0u);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (8));
    *out_edx = t2;
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return;
L_1013f6a9: ;
    eax = 2u;
    goto L_1013f6dc;
L_1013f6b0: ;
    eax = 3u;
    goto L_1013f6dc;
L_1013f6b7: ;
    eax = 4u;
    goto L_1013f6dc;
L_1013f6be: ;
    eax = 5u;
    goto L_1013f6dc;
L_1013f6c5: ;
    eax = 6u;
    goto L_1013f6dc;
L_1013f6cc: ;
    eax = 7u;
    goto L_1013f6dc;
L_1013f6d3: ;
    eax = 8u;
    goto L_1013f6dc;
L_1013f6da: ;
    eax = 0u;
    goto L_1013f6dc;
L_1013f6fd: ;
    t6 = xi_ld32(self + (8));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, (uint32_t)(int16_t)arg1 - 4u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1013f70d: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
