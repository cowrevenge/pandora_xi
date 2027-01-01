/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101399a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_CTkHandOver_OnDestroyPrimitive_101399a0.h"
#include "CTkItemCtrl_CTkItemCtrl_DestroyMenu_1013a910.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_Close_10140e40.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_Close_101f2600.h"

uint32_t CTkHandOver_CTkHandOver_OnDestroyPrimitive(uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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
    uint32_t t8;

    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663740u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = YkWndItem_Close(XI_CAST(unsigned char *, ecx), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = edx;
        t5 = TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = CTkItemCtrl_CTkItemCtrl_DestroyMenu((*out_eax), (pnx_sp0_src - 0x4u), out_edx, (XI_GLOBAL(uint32_t, 0x10578200u)));
    t8 = (*out_edx);
    *out_edx = t8;
    return CTkMoneyCtrl_Close(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057824cu))), t7, t8, reg_esi, reg_esi, (pnx_sp0_src - 0x0u), &reg_ecx, out_edx, &pnx_callee_esi);
}
