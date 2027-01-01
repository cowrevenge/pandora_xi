/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_CloseSearch_1020b3a0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "menu_raid2_fn_1020a460_1020a460.h"

uint32_t YkWndSearchList_CloseSearch(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    XI_GLOBAL(uint8_t, 0x106644ecu) = (uint8_t)(0u);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x74u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_edx);
    *out_esi = (uint32_t)(uintptr_t)(self);
    menu_raid2_fn_1020a460(XI_CAST(struct menu_raid2 *, (uint32_t)(uintptr_t)(self)), t3, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t4;
        *out_eax = eax;
        t5 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u);
        eax = t5;
    }
    XI_GLOBAL(uint32_t, 0x106644e4u) = (uint32_t)(0u);
    *out_esi = in_esi;
    return eax;
}
