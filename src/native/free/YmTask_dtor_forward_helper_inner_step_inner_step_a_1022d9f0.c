/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d9f0 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_inner_step_inner_step_a_1022d9f0.h"
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"

void YmTask_dtor_forward_helper_inner_step_inner_step_a(uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t self = g_10668378;
    if (self != 0)
    {
        uintptr_t vtable = (uintptr_t)((struct o_1007d270_v6 *)self)->f_0;
        uint32_t target = ((struct o_10114e30_v25 *)vtable)->f_0;
        *out_esi = 0u;
        *out_eax = (uintptr_t)((struct o_10114e30_v25 *)vtable);
        XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
        g_10668378 = 0u;
    }
    self = (uintptr_t)g_1066837c;
    if (((struct o_101450c0_v17 *)self) != 0)
    {
        uintptr_t vtable = (uintptr_t)((struct o_101450c0_v17 *)self)->f_0;
        uint32_t target = ((struct o_100013c0_t3 *)vtable)->f_0;
        *out_esi = 0u;
        *out_edx = (uintptr_t)((struct o_100013c0_t3 *)vtable);
        XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)self), (uintptr_t)1u);
        g_1066837c = 0;
    }
    uintptr_t esi = (uintptr_t)(&g_10667a90);
    uintptr_t end = (uintptr_t)(g_1066833c);
    do
    {
        *out_esi = esi;
        ((XI_AT(-8) MenuPanels_do_file_request_list_cancel_and_free((struct o_1022ee90_0 *)esi)), 0u);
        esi = (uint32_t)esi + (0x94u);
    }
    while (((int32_t)esi) < ((int32_t)end));
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper_inner_step_inner_step_a(a0, a1, a2, a3, a4) (XI_SP(a1) YmTask_dtor_forward_helper_inner_step_inner_step_a((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
