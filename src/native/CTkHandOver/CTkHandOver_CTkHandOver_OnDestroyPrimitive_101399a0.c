/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101399a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_CTkHandOver_OnDestroyPrimitive_101399a0.h"
#include "CTkItemCtrl_CTkItemCtrl_DestroyMenu_1013a910.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_Close_10140e40.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_Close_101f2600.h"

void CTkHandOver_CTkHandOver_OnDestroyPrimitive(uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    t1 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = YkWndItem_Close(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, eax, edx, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = (CTkItemCtrl_CTkItemCtrl_DestroyMenu(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    CTkMoneyCtrl_Close(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057824cu))), t7, t8, in_esi, in_esi, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
}
