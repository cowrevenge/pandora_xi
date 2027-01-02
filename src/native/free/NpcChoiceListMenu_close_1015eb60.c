/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eb60 */
#define XI_TYPED
#include "NpcChoiceListMenu_close_1015eb60.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t NpcChoiceListMenu_close(uintptr_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in_edx = 0u;
    arg_0x4 = (uintptr_t)(&g_103762b0);
    {
        reg_edx = in_edx;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)self, arg_0x4, reg_esi, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_close(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a0) NpcChoiceListMenu_close((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))))
