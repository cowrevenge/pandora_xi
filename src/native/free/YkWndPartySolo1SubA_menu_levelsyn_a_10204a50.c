/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1SubA_menu_levelsyn_a_10204a50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "operator_delete_10311bf0.h"
#include "send_0x077_group_change2_100e9420.h"

uint32_t YkWndPartySolo1SubA_menu_levelsyn_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    if ((uint8_t)arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = send_0x077_group_change2(XI_CAST(unsigned char *, (*out_ecx)), 0u, arg1 + 8u, 6u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        *out_edx = t2;
        *out_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385474u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664400u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664400u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664400u));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664400u) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
