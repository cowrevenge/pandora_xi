/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_10234230.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"

void menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
    t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 0u, t1, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((uint8_t)arg1 != 0u)
    {
        eax = (t2 & 0xffffff00u) | (uint8_t)arg1;
        edx = t3;
        if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t4 = (KaListBox_EnableDraw(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            (KaListBox_EnableDrawScroll(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668ed4u))), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    return;
}
