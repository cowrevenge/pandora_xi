/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102300a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnDrawPrimitive_102300a0.h"
#include "menu_button_draw_text_shadow_wrapper_wrapper_10230090.h"
#include "menu_do_menu_button_draw_text_shadow_wrapper_10230050.h"
#include "menu_quest00_OnDrawPrimitive_inner_step_1022fb30.h"

uint32_t menu_quest00_OnDrawPrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    if (xi_ld32(self + (104)) == 0u)
    {
        eax = xi_ld32(self + (104));
        goto L_102300b8;
    }
    eax = xi_ld32(self + (104));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102300b3;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_102300bd;
    }
    eax = eax - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    menu_button_draw_text_shadow_wrapper_wrapper(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_esi, pnx_esp, &pnx_callee_edx, &pnx_callee_esi); return (uint32_t)(eax);
L_102300b3: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    menu_do_menu_button_draw_text_shadow_wrapper(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, eax, in_esi, pnx_esp, &pnx_callee_edx, &pnx_callee_esi); return (uint32_t)(eax);
L_102300b8: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(menu_quest00_OnDrawPrimitive_inner_step((uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
L_102300bd: ;
    return (uint32_t)(eax);
}
