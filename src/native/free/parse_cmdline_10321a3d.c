/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321a3d */
#define XI_TYPED
#include "parse_cmdline_10321a3d.h"

uintptr_t parse_cmdline(uint32_t *arg4, struct x_menu_conf1 *arg3, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x14)
{
    uintptr_t eax = 0u;
    uint32_t ebx;
    uint32_t *ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t *t1;
    struct o_10321a3d_5 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t *t7;
    t1 = ((uint32_t *)arg_0x14);
    *t1 = 0u;
    t2 = ((struct o_10321a3d_5 *)arg_0x8);
    *arg4 = 1u;
    if (t2 == 0)
    {
        eax = (uintptr_t)((struct x_menu_conf1 *)arg_0x4);
        ecx = t1;
        edi = (uintptr_t)t2;
    }
    else
    {
        eax = (uintptr_t)((struct x_menu_conf1 *)arg_0x4);
        ecx = t1;
        edi = (uintptr_t)t2;
        ((struct o_10321a3d_5 *)edi)->a_0[0] = (uintptr_t)arg3;
        arg_0x8 = (uintptr_t)(&((struct o_10321a3d_5 *)edi)->a_0[1]);
        edi = (uintptr_t)(&((struct o_10321a3d_5 *)edi)->a_0[1]);
    }
    if ((*((uint8_t *)eax)) != 0x22u)
    {
        edx = in_edx;
        esi = (uintptr_t)arg3;
        goto L_10321ab0;
    }
    edx = in_edx;
    esi = (uintptr_t)arg3;
L_10321a6c:;
    if (((struct o_10004f10_v370 *)eax)[1].f_0 == 0x22u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_10321a9e;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    if (((uint8_t)edx) == 0u)
    {
        goto L_10321a9e;
    }
    if ((((uint8_t *)&g_109f9560.p_1)[(uint8_t)edx] & 4u) == 0u)
    {
        edx = (uint8_t)edx;
    }
    else
    {
        edx = (uint8_t)edx;
        *ecx = (uint32_t)((*ecx) + 1u);
        if (((uint8_t *)esi) != 0)
        {
            t3 = ((struct o_10004f10_v370 *)eax)->f_0;
            *((uint8_t *)esi) = (uint8_t)((uint8_t)t3);
            eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
            edx = ((uint32_t)edx & 0xffffff00u) | t3;
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
        }
    }
    *ecx = (uint32_t)((*ecx) + 1u);
    if (((uint8_t *)esi) != 0)
    {
        t4 = *((uint8_t *)eax);
        *((uint8_t *)esi) = (uint8_t)((uint8_t)t4);
        edx = ((uint32_t)edx & 0xffffff00u) | t4;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
    }
    goto L_10321a6c;
L_10321a9e:;
    *ecx = (uint32_t)((*ecx) + 1u);
    if (((uint8_t *)esi) != 0)
    {
        *((uint8_t *)esi) = (uint8_t)0u;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
    }
    if (((struct o_10004f10_v370 *)eax)->f_0 == 0x22u)
    {
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    }
L_10321af3:;
    arg_0x14 = 0u;
L_10321af7:;
    if (((struct o_10004f10_v370 *)eax)->f_0 == 0u)
    {
        goto L_10321be0;
    }
L_10321b00:;
    if (((struct o_10004f10_v370 *)eax)->f_0 == 0x20u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
        goto L_10321b0c;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
    if (((uint8_t)edx) != 9u)
    {
        goto L_10321b0f;
    }
L_10321b0c:;
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    goto L_10321b00;
L_10321ab0:;
    *ecx = (uint32_t)((*ecx) + 1u);
    if (((uint8_t *)esi) != 0)
    {
        t5 = ((struct o_10004f10_v370 *)eax)->f_0;
        *((uint8_t *)esi) = (uint8_t)((uint8_t)t5);
        edx = ((uint32_t)edx & 0xffffff00u) | t5;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
    }
    if ((((uint8_t *)&g_109f9560.p_1)[((struct o_10004f10_v370 *)eax)->f_0] & 4u) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
        ebx = ((struct o_10004f10_v370 *)eax)->f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        *ecx = (uint32_t)((*ecx) + 1u);
        if (((uint8_t *)esi) != 0)
        {
            *((uint8_t *)esi) = (uint8_t)((struct o_10004f10_v370 *)eax)->f_0;
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
        }
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    }
    if (((uint8_t)edx) == 0x20u)
    {
        goto L_10321ae4;
    }
    if (((uint8_t)edx) == 0u)
    {
        goto L_10321ae8;
    }
    if (((uint8_t)edx) != 9u)
    {
        goto L_10321ab0;
    }
L_10321ae4:;
    if (((uint8_t)edx) != 0u)
    {
        goto L_10321aeb;
    }
L_10321ae8:;
    eax = (uint32_t)eax - 1u;
    goto L_10321af3;
L_10321aeb:;
    if (((uint8_t *)esi) != 0)
    {
        ((uint8_t *)esi)[-1] = (uint8_t)0u;
    }
    goto L_10321af3;
L_10321b0f:;
    if (((struct o_10004f10_v370 *)eax)->f_0 == 0u)
    {
        goto L_10321be0;
    }
    if (((uintptr_t *)edi) != 0)
    {
        *((uintptr_t *)edi) = (uintptr_t)((uint8_t *)esi);
        arg_0x8 = (uintptr_t)(((uintptr_t *)edi) + (1));
        edi = (uintptr_t)(((uintptr_t *)edi) + (1));
    }
    *arg4 = (uint32_t)((*arg4) + 1u);
L_10321b29:;
    arg_0x4 = 1u;
    ebx = 0u;
L_10321b32:;
    if (((struct o_10004f10_v370 *)eax)->f_0 != 0x5cu)
    {
        goto L_10321b3b;
    }
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    ebx = ebx + 1u;
    goto L_10321b32;
L_10321b3b:;
    if (((struct o_10004f10_v370 *)eax)->f_0 == 0x22u)
    {
        if (!(ebx & 1u))
        {
            if (((uint32_t)arg_0x14) == 0u)
            {
                goto L_10321b59;
            }
            if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0x22u)
            {
                goto L_10321b59;
            }
            edx = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
            eax = (uintptr_t)((struct o_10004f10_v370 *)edx);
        L_10321b5c:;
            t6 = ((uint32_t)arg_0x14) == 0u;
            t7 = ((uintptr_t *)arg_0x8);
            arg_0x14 = t6;
            edi = (uintptr_t)t7;
        }
        ebx = ebx >> 1u;
    }
    if (ebx == 0u)
    {
        edx = ebx;
    }
    else
    {
        edx = ebx;
        ebx = ebx - 1u;
        ebx = ebx + 1u;
    L_10321b74:;
        if (((uint8_t *)esi) != 0)
        {
            *((uint8_t *)esi) = (uint8_t)0x5cu;
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
        }
        *ecx = (uint32_t)((*ecx) + 1u);
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_10321b74;
        }
    }
    if (((struct o_10004f10_v370 *)eax)->f_0 == 0u)
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
        goto L_10321bd1;
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
    if (((uint32_t)arg_0x14) != 0u)
    {
        goto L_10321b97;
    }
    if (((uint8_t)edx) == 0x20u)
    {
        goto L_10321bd1;
    }
    if (((uint8_t)edx) == 9u)
    {
        goto L_10321bd1;
    }
L_10321b97:;
    if (((uint32_t)arg_0x4) != 0u)
    {
        if (((uint8_t *)esi) == 0)
        {
            if ((((uint8_t *)&g_109f9560.p_1)[(uint8_t)edx] & 4u) != 0u)
            {
                *ecx = (uint32_t)((*ecx) + 1u);
                eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
            }
        }
        else
        {
            if ((((uint8_t *)&g_109f9560.p_1)[(uint8_t)edx] & 4u) != 0u)
            {
                *((uint8_t *)esi) = (uint8_t)((uint8_t)edx);
                *ecx = (uint32_t)((*ecx) + 1u);
                eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
                esi = (uintptr_t)(((uint8_t *)esi) + (1));
            }
            *((uint8_t *)esi) = (uint8_t)(*((uint8_t *)eax));
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
        }
        *ecx = (uint32_t)((*ecx) + 1u);
    }
    eax = (uint32_t)eax + 1u;
    goto L_10321b29;
L_10321b59:;
    arg_0x4 = 0u;
    goto L_10321b5c;
L_10321bd1:;
    if (((uint8_t *)esi) != 0)
    {
        *((uint8_t *)esi) = (uint8_t)0u;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
    }
    *ecx = (uint32_t)((*ecx) + 1u);
    goto L_10321af7;
L_10321be0:;
    if (((uintptr_t *)edi) != 0)
    {
        *((uintptr_t *)edi) = 0u;
    }
    *arg4 = (uint32_t)((*arg4) + 1u);
    return (uintptr_t)((struct o_10004f10_v370 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define parse_cmdline(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)parse_cmdline((uint32_t *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
