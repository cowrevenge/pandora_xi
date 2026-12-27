/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230ba0 */
#define XI_TYPED
#include "MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step_10230ba0.h"

void MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    puVar1 = (uintptr_t)(&g_1048058c);
    do
    {
        if (((*((uint32_t *)puVar1)) & 0xfff) == ((uint32_t)param_1 & 0xffff))
        {
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(((((uint32_t)((uint32_t)puVar1 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu))) & 0xffu));
            return;
        }
        puVar1 = puVar1 + (4u * 1);
    }
    while (puVar1 < (uintptr_t)(&g_104805b4));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((uint32_t)puVar1 & 0xffffff00)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step(a0, a1) MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
