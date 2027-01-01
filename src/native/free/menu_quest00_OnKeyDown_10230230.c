/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnKeyDown_10230230.h"
#include "menu_bit_math_routine_10230150.h"
#include "menu_menu_quest_01_102301b0.h"
#include "menu_menu_quest_01_a_102300c0.h"

uint32_t menu_quest00_OnKeyDown(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) == 0u) goto L_10230268;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    if (eax == 1u) goto L_10230253;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1023027d;
    }
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = t1;
    arg_0x4 = t2;
    *out_edx = t2;
    return (menu_menu_quest_01(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg_0x4, arg_0x8, reg_ebx, reg_edi, t2, reg_esi, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx), pnx_callee_eax);
L_10230253: ;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = t3;
    arg_0x4 = t4;
    *out_edx = t4;
    { menu_bit_math_routine(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x0u), arg_0x4, arg_0x8, out_edx); return 0u; }
L_10230268: ;
    t5 = arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = t5;
    arg_0x4 = t6;
    *out_edx = t6;
    return (menu_menu_quest_01_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg_0x4, arg_0x8, reg_ebx, reg_edi, t6, reg_esi, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx), pnx_callee_eax);
L_1023027d: ;
    return eax;
}
