/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dfc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubB_OnKeyDown_101dfc40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t KaMenuMagicSortSubB_OnKeyDown(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t t1;
    uint32_t t2;
    if (arg_0x4 != 5u) goto L_101dfc79;
    if ((int16_t)arg_0x8 < 15)
    {
        eax = (uint32_t)(int16_t)arg_0x8;
    }
    else
    {
        eax = (uint32_t)(int16_t)arg_0x8;
        eax = eax + 1u;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x106634a8u));
    arg_0x8 = (uint32_t)(1u);
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(eax));
    t2 = xi_ld32(self + (8));
    arg_0x4 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, arg_0x8, t2, t1, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
L_101dfc79: ;
    return (uint32_t)(eax);
}
