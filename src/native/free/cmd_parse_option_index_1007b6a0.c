/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007b6a0 */
#define XI_TYPED
#include "cmd_parse_option_index_1007b6a0.h"

uintptr_t cmd_parse_option_index(uintptr_t self, struct o_100574a0_v143 *arg1, struct o_1007b6a0_2 *arg2, uintptr_t in_ebx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t esi;
    if (arg1 == 0)
    {
        goto L_1007b6f5;
    }
    if (arg2 == 0)
    {
        goto L_1007b6f5;
    }
    if (arg2->f_0 == 0)
    {
        goto L_1007b6f5;
    }
    ecx = self;
    ebx = in_ebx;
    esi = (uintptr_t)arg2->f_0;
    edi = 0u;
L_1007b6bd:;
    eax = (uintptr_t)arg1;
L_1007b6bf:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_1007b6e3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1007b6df;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_1007b6e3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_1007b6bf;
    }
L_1007b6df:;
    eax = 0u;
L_1007b6e8:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_1007b6fc;
    }
    if (arg2->a_4[(int32_t)edi] != 0)
    {
        esi = (uintptr_t)arg2->a_4[(int32_t)edi];
        edi = edi + 1u;
        goto L_1007b6bd;
    }
L_1007b6f5:;
    return 0u;
L_1007b6e3:;
    eax = ((-cf) + 1u) - cf;
    goto L_1007b6e8;
L_1007b6fc:;
    return edi + 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_parse_option_index(a0, a1, a2, a3) ((uint32_t)(uintptr_t)cmd_parse_option_index((uintptr_t)(uintptr_t)(a0), (struct o_100574a0_v143 *)(uintptr_t)(a1), (struct o_1007b6a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
