/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079a00 */
#define XI_TYPED
#include "TextCommand_ParseNumber_10079a00.h"

uintptr_t TextCommand_ParseNumber(uintptr_t self, struct o_10079a00_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10079af0;
    }
    if (arg1->f_0 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
        edx = in_edx;
        goto L_10079af0;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
    if (((uint32_t)((int8_t)((uint32_t)eax))) == 0x24u)
    {
        eax = ((uint32_t)((int8_t)((uint32_t)eax))) - 0x24u;
        goto L_10079a43;
    }
    eax = ((uint32_t)((int8_t)((uint32_t)eax))) - 0x24u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10079a3b;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) == 0xbu)
    {
        eax = ((uint32_t)eax) - 0xbu;
        goto L_10079a30;
    }
    eax = ((uint32_t)eax) - 0xbu;
L_10079a29:;
    ebp = 0xau;
    esi = (uintptr_t)arg1;
L_10079a49:;
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (*((uint8_t *)esi))));
    edi = 0u;
L_10079a4d:;
    if (ebp == 2u)
    {
        edx = ebp - 2u;
        goto L_10079a8a;
    }
    edx = ebp - 2u;
    if (((uint32_t)edx) == 8u)
    {
        edx = ((uint32_t)edx) - 8u;
        goto L_10079a80;
    }
    edx = ((uint32_t)edx) - 8u;
    if (((uint32_t)edx) != 6u)
    {
        edx = ((uint32_t)edx) - 6u;
        goto L_10079af0;
    }
    edx = ((uint32_t)edx) - 6u;
    if (((int8_t)ecx) < 48)
    {
        goto L_10079a6c;
    }
    if (((int8_t)ecx) <= 57)
    {
        goto L_10079a94;
    }
L_10079a6c:;
    if (((int8_t)ecx) < 97)
    {
        goto L_10079a76;
    }
    if (((int8_t)ecx) <= 102)
    {
        goto L_10079a94;
    }
L_10079a76:;
    if (((int8_t)ecx) < 65)
    {
        goto L_10079af0;
    }
    zf = ((uint8_t)(((uint8_t)ecx) - 0x46u)) == 0u;
    sf = ((int8_t)(((uint8_t)ecx) - 0x46u)) < 0;
    of = ((((uint8_t)ecx) ^ 0x46u) & (((uint8_t)ecx) ^ ((uint8_t)(((uint8_t)ecx) - 0x46u)))) >> 7u;
L_10079a92:;
    if (!zf && (sf == of))
    {
        goto L_10079af0;
    }
L_10079a94:;
    if (((int8_t)ecx) < 48)
    {
        edx = 0u;
    }
    else
    {
        if (((int8_t)ecx) > 57)
        {
            edx = 0u;
        }
        else
        {
            edx = ((uint32_t)((int8_t)ecx)) - 0x30u;
        }
    }
    if (((int8_t)ecx) >= 65)
    {
        if (((int8_t)ecx) <= 70)
        {
            edx = ((uint32_t)((int8_t)ecx)) - 0x37u;
        }
    }
    if (((int8_t)ecx) >= 97)
    {
        if (((int8_t)ecx) <= 102)
        {
            edx = ((uint32_t)((int8_t)ecx)) - 0x57u;
        }
    }
    if (((uint32_t)((int8_t)((struct o_10004f10_v366 *)esi)[1].f_0)) > 0x20u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v366 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v366 *)esi) + (1)));
        edi = ((uint32_t)edx) + (edi * ebp);
        goto L_10079a4d;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v366 *)esi)[1].f_0;
    edi = ((uint32_t)edx) + (edi * ebp);
    edx = (uint32_t)((int8_t)((struct o_10004f10_v366 *)esi)[1].f_0);
    esi = (uintptr_t)((((struct o_10004f10_v366 *)esi) + (1)));
    switch ((uint32_t)edx)
    {
        case 0:
            ;
        case 9:
            ;
        case 10:
            ;
        case 13:
            ;
        case 32:
            goto L_10079aea;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 11:
            ;
        case 12:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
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
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            eax = 1u;
            goto L_10079a4d;
        default:
            XI_TRAP(0x079ae3u, "switch");
    }
    return 0;
L_10079a30:;
    if (arg1->f_1 != 0x78u)
    {
        goto L_10079a29;
    }
    esi = (uintptr_t)(&arg1->p_2);
L_10079a44:;
    ebp = 0x10u;
    goto L_10079a49;
L_10079a3b:;
    ebp = 2u;
    esi = (uintptr_t)(&arg1->f_1);
    goto L_10079a49;
L_10079a43:;
    esi = (uintptr_t)(&arg1->f_1);
    goto L_10079a44;
L_10079a80:;
    if (((int8_t)ecx) < 48)
    {
        goto L_10079af0;
    }
    zf = ((uint8_t)(((uint8_t)ecx) - 0x39u)) == 0u;
    sf = ((int8_t)(((uint8_t)ecx) - 0x39u)) < 0;
    of = ((((uint8_t)ecx) ^ 0x39u) & (((uint8_t)ecx) ^ ((uint8_t)(((uint8_t)ecx) - 0x39u)))) >> 7u;
    goto L_10079a92;
L_10079a8a:;
    if (((int8_t)ecx) < 48)
    {
        goto L_10079af0;
    }
    zf = ((uint8_t)(((uint8_t)ecx) - 0x31u)) == 0u;
    sf = ((int8_t)(((uint8_t)ecx) - 0x31u)) < 0;
    of = ((((uint8_t)ecx) ^ 0x31u) & (((uint8_t)ecx) ^ ((uint8_t)(((uint8_t)ecx) - 0x31u)))) >> 7u;
    goto L_10079a92;
L_10079aea:;
    *out_edx = (uint32_t)edx;
    return edi;
L_10079af0:;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextCommand_ParseNumber(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)TextCommand_ParseNumber((uintptr_t)(uintptr_t)(a0), (struct o_10079a00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
