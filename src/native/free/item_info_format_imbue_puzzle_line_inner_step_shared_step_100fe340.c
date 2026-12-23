/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_100fe340.h"
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step_100fe150.h"

uint32_t item_info_format_imbue_puzzle_line_inner_step_shared_step(uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t machine_eax, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint16_t)arg2 == 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0x200u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0x201u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0x202u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0x203u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0x108cu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0x108du)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0x1525u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if ((uint16_t)arg2 == 0x1526u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_100fe42c;
    }
    if (arg3 > 0x1fu)
    {
        eax = arg3;
        goto L_100fe42c;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100fe430u + xi_ld8(XI_PTR(unsigned char *, 0x100fe43cu + arg3)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100fe3c0u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100fe43cu + arg3)); goto L_100fe3c0;
    case 0x100fe3f6u: goto L_100fe3f6;
    case 0x100fe42cu: eax = arg3; goto L_100fe42c;
    default: XI_TRAP(0x100fe3b9u, "switch");
    }
    return 0;
L_100fe3c0: ;
    if (arg1 == 0u) goto L_100fe3e7;
    if (arg1 != 1u)
    {
        eax = arg1 - 1u;
        goto L_100fe42c;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(arg4 + 0xcu, arg6, arg7, (pnx_esp - 0x10u), arg4 + 0xcu, arg6);
    return t3;
L_100fe3e7: ;
    return xi_ld8(XI_PTR(unsigned char *, arg4) + (12)) != 0u;
L_100fe3f6: ;
    if (arg1 == 0u) goto L_100fe41d;
    if (arg1 != 1u)
    {
        eax = arg1 - 1u;
        goto L_100fe42c;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(arg4 + 0xau, arg6, arg7, (pnx_esp - 0x10u), arg4 + 0xau, arg6);
    return t2;
L_100fe41d: ;
    return xi_ld8(XI_PTR(unsigned char *, arg4) + (10)) != 0u;
L_100fe42c: ;
    return eax & 0xffffff00u;
    return eax;
}
