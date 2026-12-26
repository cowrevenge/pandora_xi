/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ranking_board_close_list_1020a330.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndList_SetItem_101f7020.h"

void ranking_board_close_list(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (*out_edx), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(self + (8));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t4, 1u, t4, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    *out_esi = in_esi;
    return;
}
