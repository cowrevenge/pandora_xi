/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013fb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubE_OnKeyDown_1013fb30.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

void AbilitySortMenuSubE_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013fb62;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_1013fb54;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_1013fb62;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (menu_abisortw_fn_10222b90(1u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_1013fb54: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (menu_abisortw_fn_10222b90(0x14u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1013fb62: ;
    *out_edx = edx;
    return;
}
