/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnKeyDown_10230230.h"
#include "menu_bit_math_routine_10230150.h"
#include "menu_menu_quest_01_102301b0.h"
#include "menu_menu_quest_01_a_102300c0.h"

void menu_quest00_OnKeyDown(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (104)) == 0u) goto L_10230268;
    eax = xi_ld32(self + (104));
    if (eax == 1u) goto L_10230253;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1023027d;
    }
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = (uint32_t)(t1);
    arg_0x4 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t2;
    menu_menu_quest_01((unsigned char *)(uintptr_t)(uintptr_t)(self), arg_0x4, arg_0x8, 0u, 0u, t2, 0u, 0u, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
L_10230253: ;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = (uint32_t)(t3);
    arg_0x4 = (uint32_t)(t4);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t4;
    menu_bit_math_routine((unsigned char *)(uintptr_t)(uintptr_t)(self), pnx_esp, arg_0x4, arg_0x8, (uint32_t *)(uintptr_t)(out_edx)); return;
L_10230268: ;
    t5 = arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = (uint32_t)(t5);
    arg_0x4 = (uint32_t)(t6);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t6;
    menu_menu_quest_01_a((unsigned char *)(uintptr_t)(uintptr_t)(self), arg_0x4, arg_0x8, 0u, 0u, t6, 0u, 0u, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
L_1023027d: ;
    return;
}
