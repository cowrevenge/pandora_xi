/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StatusLevelMenu_OnDestroyPrimitive_10144c50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t StatusLevelMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371518u, 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    xi_st8(self + (32), (uint8_t)(1u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t2 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x40u), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}
