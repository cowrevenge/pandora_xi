/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_forward_helper_inner_step_inner_step_a_1022d9f0.h"
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"

void YmTask_dtor_forward_helper_inner_step_inner_step_a(uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t self = (XI_GLOBAL(uint32_t, 0x10668378u));
    if (self != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, self) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (0));

        *out_esi = 0u;
        *out_eax = vtable;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(self), 1u);

        XI_GLOBAL(uint32_t, 0x10668378u) = (uint32_t)(0u);
;
    }

    self = (XI_GLOBAL(uint32_t, 0x1066837cu));
    if (self != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, self) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (0));

        *out_esi = 0u;
        *out_edx = vtable;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(self), 1u);

        XI_GLOBAL(uint32_t, 0x1066837cu) = (uint32_t)(0u);
;
    }

    uint32_t esi = 0x10667a90u;
    const uint32_t end = 0x1066833cu;

    do
    {
        *out_esi = esi;
        (MenuPanels_do_file_request_list_cancel_and_free(XI_CAST(unsigned char *, esi), (pnx_esp - 0x4u)), 0u);

        esi += 0x94u;
    } while ((int32_t)esi < (int32_t)end);

    *out_esi = saved_esi;
}
