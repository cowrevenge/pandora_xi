/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102094d0 */
#define XI_TYPED
#include "XiEvent_close_list_menu_and_free_102094d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void XiEvent_close_list_menu_and_free(struct o_102094d0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = self->f_8;
    *out_edx = in_edx;
    t2 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), out_eax, out_edx));
    t3 = (*out_edx);
    if (self->f_84 != 0u)
    {
        eax = t2;
        edx = t3;
        esi = self->f_84;
        *out_eax = eax;
        *out_edx = edx;
        t4 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)esi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        (XI_AT(-16) operator_delete(esi, out_eax, out_ecx));
        self->f_84 = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_close_list_menu_and_free(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_close_list_menu_and_free((struct o_102094d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
