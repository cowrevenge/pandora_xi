/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe340 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_100fe340.h"

/* not converted yet: item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step */
#ifdef XI_JUDGE32
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step_100fe150.h"
#ifdef XI_STACK
#define item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(sp, a0, a1, a2, a4, a5, ...) ((uintptr_t)(uint32_t)(item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5)))
#else
#define item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(sp, a0, a1, a2, a4, a5, ...) ((uintptr_t)(uint32_t)(item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(sp, ...) (item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step)(__VA_ARGS__)
#endif
uintptr_t item_info_format_imbue_puzzle_line_inner_step_shared_step(struct o_100fe340_0 *arg4, uintptr_t arg6, uintptr_t arg7, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t machine_eax)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((uint16_t)arg2) == 0xffffu)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0x200u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0x201u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0x202u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0x203u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0x108cu)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0x108du)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0x1525u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if (((uint16_t)arg2) == 0x1526u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe42c;
    }
    if ((uint32_t)arg3 > 0x1fu)
    {
        eax = arg3;
        goto L_100fe42c;
    }
    switch ((uint32_t)arg3)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 7:
            ;
        case 16:
            ;
        case 28:
            ;
        case 31:
            ecx = 0u;
            goto L_100fe3c0;
        case 10:
            goto L_100fe3f6;
        case 3:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 29:
            ;
        case 30:
            eax = arg3;
            goto L_100fe42c;
        default:
            XI_TRAP(0x0fe3b9u, "switch");
    }
    return 0;
L_100fe3c0:;
    if (arg1 == 0u)
    {
        goto L_100fe3e7;
    }
    if (arg1 != 1u)
    {
        eax = arg1 - 1u;
        goto L_100fe42c;
    }
    t3 = item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(-16, arg7, arg6, arg7, (uintptr_t)(&arg4->f_c), arg6, (uintptr_t)(&arg4->f_c), arg6, arg7);
    return t3;
L_100fe3e7:;
    return arg4->f_c != 0u;
L_100fe3f6:;
    if (arg1 == 0u)
    {
        goto L_100fe41d;
    }
    if (arg1 != 1u)
    {
        eax = arg1 - 1u;
        goto L_100fe42c;
    }
    t2 = item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(-16, arg7, arg6, (uintptr_t)(&arg4->f_a), (uintptr_t)(&arg4->f_a), arg6, (uintptr_t)(&arg4->f_a), arg6, arg7);
    return t2;
L_100fe41d:;
    return arg4->f_a != 0u;
L_100fe42c:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a8) item_info_format_imbue_puzzle_line_inner_step_shared_step((struct o_100fe340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))
