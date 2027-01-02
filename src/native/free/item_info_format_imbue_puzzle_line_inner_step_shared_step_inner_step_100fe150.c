/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe150 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step_100fe150.h"

uintptr_t item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    struct x_menu_conf1 *t2;
    uint32_t t3;
    t1 = arg_0x4;
    t2 = ((struct x_menu_conf1 *)arg_0x8);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (((uint16_t)arg3) == 0u)
    {
        eax = (uint32_t)t1 & 0xffffff00u;
        loc_4 = t1;
        goto L_100fe1f0;
    }
    eax = (uint32_t)t1 & 0xffffff00u;
    edi = (uintptr_t)t2;
    loc_4 = t1;
    ecx = 0u;
    edx = (uint32_t)in_edx & 0xffffff00u;
    ebx = in_ebx;
    ebp = loc_4;
    esi = arg3;
L_100fe178:;
    if (((uint16_t)ecx) == 0u)
    {
        arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(*((uint8_t *)ebp)))) << 0);
        ecx = 8u;
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    }
    t3 = (uint8_t)((uint32_t)arg_0x4);
    arg_0x8 = ecx + 0xffffu;
    if (((uint8_t)(((uint8_t)edx) + 1u)) < 6u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)((((uint8_t)eax) * 2u) | (((((ecx + 0xffffu) & 0x1fu) != 0u) ? (t3 >> ((ecx + 0xffffu) & 0x1fu)) : t3) & 1u)));
        edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 1u));
        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((ecx + 0xffffu) & 0x1fu) != 0u) ? (t3 >> ((ecx + 0xffffu) & 0x1fu)) : t3) & 1u);
        goto L_100fe1da;
    }
    eax = (eax & 0xffffff00u) | ((uint8_t)((((uint8_t)eax) * 2u) | (((((ecx + 0xffffu) & 0x1fu) != 0u) ? (t3 >> ((ecx + 0xffffu) & 0x1fu)) : t3) & 1u)));
    edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 1u));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (((((ecx + 0xffffu) & 0x1fu) != 0u) ? (t3 >> ((ecx + 0xffffu) & 0x1fu)) : t3) & 1u);
    ecx = ecx + 0xffffu;
    if (((uint8_t)eax) < 0x25u)
    {
        goto L_100fe1b3;
    }
    edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x3cu));
L_100fe1c9:;
    *((uint8_t *)edi) = (uint8_t)((uint8_t)edx);
L_100fe1cb:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100fe1e8;
    }
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
    eax = eax & 0xffffff00u;
    edx = edx & 0xffffff00u;
    esi = (uint32_t)esi + 0xffffu;
L_100fe1da:;
    if (((uint16_t)esi) == 0u)
    {
        goto L_100fe1f0;
    }
    ecx = (uint32_t)arg_0x8;
    goto L_100fe178;
L_100fe1b3:;
    if (((uint8_t)eax) < 0xbu)
    {
        goto L_100fe1c0;
    }
    *((uint8_t *)edi) = (uint8_t)((uint8_t)(((uint8_t)eax) + 0x36u));
    goto L_100fe1cb;
L_100fe1c0:;
    if (((uint8_t)eax) < 1u)
    {
        goto L_100fe1e5;
    }
    edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x2fu));
    goto L_100fe1c9;
L_100fe1e5:;
    *((uint8_t *)edi) = (uint8_t)0u;
L_100fe1e8:;
    return (eax & 0xffffff00u) | 1u;
L_100fe1f0:;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
