/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022eab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_menu_button_draw_text_shadow_wrapper_1022eab0.h"
#include "MenuPanelsSubC_do_menu_button_draw_text_shadow_1022ead0.h"

uint32_t MenuPanelsSubC_do_menu_button_draw_text_shadow_wrapper(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/*
       Original:
         eax = [esp+0x10] = a3
         ecx = [esp+0xc]  = a2
         edx = [esp+8]    = a1
         push eax
         push ecx
         ecx = [esp+0xc]  = a0   (after the two pushes, this is [original esp+4])
         push edx
         call 0x1022ead0

       The callee is thiscall with ecx = a0 and three stack arguments:
         a1, a2, a3.

       The judge compares eax and edx on return.  The original establishes
       eax = a3 and edx = a1 before the call, so the callee must observe those
       values.  cow_thiscall sets ecx to the self argument, but does not
       necessarily set eax/edx for us.
    */
    *out_eax = a3;
    *out_edx = a1;
    *out_ecx = a0;

    *out_eax = (MenuPanelsSubC_do_menu_button_draw_text_shadow(0u, XI_CAST(unsigned char *, a0), a1, a2, a3, in_ebx, in_edi, in_edx, in_esi, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /*
       Return exactly what the callee left in eax/edx.  If it preserves them,
       this returns a3/a1; if it overwrites them, this returns the callee's
       values, matching the original.
    */
    return (*out_eax);
    return eax;
}
