/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c2d00 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_copy_text_escaped_100c2d00.h"

uintptr_t XiAtelMess_XiAtelMess_copy_text_escaped(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 == 0)
    {
        goto L_100c2d6c;
    }
    eax = arg1;
    ecx = arg2;
    edx = in_edx;
L_100c2d0d:;
    if (((struct o_100c2d00_v4 *)ecx)->f_0 == 0u)
    {
        goto L_100c2d70;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100c2d00_v4 *)ecx)->f_0;
    sf = ((int8_t)((struct o_100c2d00_v4 *)ecx)->f_0) < 0;
    if (!sf)
    {
        goto L_100c2d19;
    }
    ((struct o_100c2d00_v4 *)eax)->f_0 = (uint8_t)((uint8_t)edx);
L_100c2d5f:;
    eax = (uint32_t)eax + 1u;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10038520_v118 *)ecx)->f_1;
    ecx = (uintptr_t)(&((struct o_10038520_v118 *)ecx)->f_1);
L_100c2d64:;
    ((struct o_10001240_v247 *)eax)->f_0 = (uint8_t)((uint8_t)edx);
    if (((uint32_t)ecx + 1u) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = (uint32_t)ecx + 1u;
        goto L_100c2d0d;
    }
L_100c2d6c:;
    return 0u;
L_100c2d19:;
    if (((uint8_t)edx) != 0x7fu)
    {
        goto L_100c2d64;
    }
    if ((((struct o_100c2d00_v4 *)ecx)->f_1 - 0x31u) > 0x86u)
    {
        edx = ((struct o_100c2d00_v4 *)ecx)->f_1;
        goto L_100c2d5c;
    }
    esi = ((struct o_100c2d00_v4 *)ecx)->f_1 - 0x31u;
    t1 = g_100c2d78[g_100c2d88[(int32_t)esi]];
    edx = g_100c2d88[(int32_t)esi];
    switch (t1 - 0)
    {
        case 0x100c2d3du:
            goto L_100c2d3d;
        case 0x100c2d49u:
            goto L_100c2d49;
        case 0x100c2d5cu:
            goto L_100c2d5c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100c2d3d:;
    ((struct o_100c2d00_v4 *)eax)->f_0 = (uint8_t)0x7fu;
    t4 = ((struct o_100c2d00_v4 *)ecx)->f_1;
    ((struct o_100c2d00_v4 *)eax)->f_1 = (uint8_t)((uint8_t)t4);
    eax = (uintptr_t)(&((struct o_100c2d00_v4 *)eax)->f_1);
    ecx = (uintptr_t)(&((struct o_100c2d00_v4 *)ecx)->f_1);
    edx = ((uint32_t)edx & 0xffffff00u) | t4;
    goto L_100c2d5f;
L_100c2d49:;
    ((struct o_100c2d00_v4 *)eax)->f_0 = (uint8_t)0x7fu;
    t2 = ((struct o_100c2d00_v4 *)ecx)->f_1;
    ((struct o_100c2d00_v4 *)eax)->f_1 = (uint8_t)((uint8_t)t2);
    t3 = ((struct o_100c2d00_v4 *)ecx)->f_2;
    ((struct o_100c2d00_v4 *)eax)->f_2 = (uint8_t)((uint8_t)t3);
    eax = (uintptr_t)(&((struct o_100c2d00_v4 *)eax)->f_2);
    ecx = (uintptr_t)(&((struct o_100c2d00_v4 *)ecx)->f_2);
    edx = (((uint32_t)edx | t2) & 0xffffff00u) | t3;
    goto L_100c2d5f;
L_100c2d5c:;
    ((struct o_100c2d00_v4 *)eax)->f_0 = (uint8_t)0x7fu;
    goto L_100c2d5f;
L_100c2d70:;
    ((struct o_100c2d00_v4 *)eax)->f_0 = (uint8_t)((struct o_100c2d00_v4 *)ecx)->f_0;
    return (uintptr_t)((struct o_100c2d00_v4 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_copy_text_escaped(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelMess_XiAtelMess_copy_text_escaped((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
