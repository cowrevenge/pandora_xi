/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_OnDestroyPrimitive_10211280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWindows_ResetState_10210d60.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t YkWndYesno_OnDestroyPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld8(self + (58));
    xi_st8(self + (60), (uint8_t)(0u));
    if ((uint8_t)t1 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YkWindows_ResetState((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
        t2 = (*out_edx);
        edx = t2;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x10578188u))), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f618u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
