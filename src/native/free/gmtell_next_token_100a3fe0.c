/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3fe0 */
#define XI_TYPED
#include "gmtell_next_token_100a3fe0.h"

uintptr_t gmtell_next_token(uintptr_t self, uintptr_t in_ebx, uintptr_t arg_0x4)
{
    uintptr_t eax = 0u;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t sf;
    uint32_t zf;
    if (((struct o_100a3fe0_3 *)arg_0x4)->f_0_1 != 0x22u)
    {
        eax = (uintptr_t)((struct o_100a3fe0_3 *)arg_0x4);
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_100a3fe0_3 *)arg_0x4);
        ((struct o_100a3fe0_3 *)eax)->f_0_1 = (uint8_t)0x20u;
        eax = (uintptr_t)(((unsigned char *)((struct o_100a3fe0_3 *)eax) + 1));
        edx = 1u;
    }
    ecx = self;
    ebx = in_ebx;
L_100a3ff5:;
    if (edx != 0u)
    {
        zf = edx == 0u;
        sf = ((int32_t)edx) < 0;
        goto L_100a4005;
    }
    if (((struct o_10004f10_v370 *)eax)->f_0 == 9u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
        goto L_100a402a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
    zf = ((uint8_t)(((uint8_t)ecx) - 0x20u)) == 0u;
L_100a400a:;
    if (zf)
    {
        goto L_100a402a;
    }
L_100a400c:;
    if (((struct o_10004f10_v370 *)eax)->f_0 == 0u)
    {
        goto L_100a4038;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
    if ((((uint32_t)ecx) & 0x80u) == 0u)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | (((uint32_t)ecx) & 0x80u);
        goto L_100a401e;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | (((uint32_t)ecx) & 0x80u);
    if (((struct o_10004f10_v370 *)eax)[1].f_0 == 0u)
    {
        goto L_100a4038;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
L_100a401e:;
    if (((uint8_t)ecx) == 0u)
    {
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    }
    else
    {
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (2)));
    }
    goto L_100a3ff5;
L_100a4005:;
    if (zf || sf)
    {
        goto L_100a400c;
    }
    zf = ((uint8_t)(((struct o_10004f10_v370 *)eax)->f_0 - 0x22u)) == 0u;
    goto L_100a400a;
L_100a402a:;
    ((struct o_10004f10_v370 *)eax)->f_0 = (uint8_t)0u;
    arg_0x4 = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    if (((struct o_10004f10_v370 *)arg_0x4)->f_0 == 0u)
    {
        goto L_100a405c;
    }
    eax = (uintptr_t)((struct o_10004f10_v370 *)arg_0x4);
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)arg_0x4)->f_0;
L_100a404a:;
    if (((uint8_t)((uint32_t)ecx)) == 9u)
    {
        goto L_100a4054;
    }
    if (((uint8_t)((uint32_t)ecx)) != 0x20u)
    {
        goto L_100a405c;
    }
L_100a4054:;
    if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0u)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_100a404a;
    }
L_100a405c:;
    return eax;
L_100a4038:;
    ((struct o_10004f10_v370 *)eax)->f_0 = (uint8_t)0u;
    return (uintptr_t)((struct o_10004f10_v370 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gmtell_next_token(a0, a1, a2, a3) ((uint32_t)(uintptr_t)gmtell_next_token((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
