/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_100fe4c0.h"
#include "item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_100fe540.h"

uint32_t item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper(uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((uint16_t)arg2 == 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0x200u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0x201u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0x202u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0x203u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0x108cu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0x108du)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0x1525u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if ((uint16_t)arg2 == 0x1526u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if (arg3 != 0x12u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe53c;
    }
    if (arg1 == 0u) goto L_100fe52d;
    if (arg1 != 1u)
    {
        eax = arg1 - 1u;
        goto L_100fe53c;
    }
    *out_eax = arg7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper(arg4, 0x12u, arg6, arg7, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return t1;
L_100fe52d: ;
    return xi_ld8(XI_PTR(unsigned char *, arg4) + (12)) != 0u;
L_100fe53c: ;
    return eax & 0xffffff00u;
    return eax;
}
