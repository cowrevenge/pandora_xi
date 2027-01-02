/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed590 */
#define XI_TYPED
#include "fn_100ed590_100ed590.h"

uintptr_t fn_100ed590(uint32_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t arg_0x4)
{
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    struct o_10001520_v178 *t1;
    uint32_t t2;
    t1 = ((struct o_10001520_v178 *)arg_0x4);
    edi = (uintptr_t)t1;
    eax = 0u;
    ecx = arg2 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((int32_t)arg2) <= 0)
    {
        ebp = (uintptr_t)t1;
        edi = 0u;
    }
    else
    {
        ebp = (uintptr_t)t1;
        ecx = 0u;
        edx = 0u;
        ebx = arg2;
        esi = 0u;
        edi = 0u;
    L_100ed5c2:;
        arg_0x4 = (uintptr_t)(((uint8_t *)ecx) + (1));
        if (((int8_t)((uint8_t *)ecx)[(int32_t)((uint32_t)arg3)]) < 65)
        {
            eax = ((uint32_t)arg3 & 0xffffff00u) | ((uint8_t *)ecx)[(int32_t)((uint32_t)arg3)];
            goto L_100ed5db;
        }
        eax = ((uint32_t)arg3 & 0xffffff00u) | ((uint8_t *)ecx)[(int32_t)((uint32_t)arg3)];
        if (((int8_t)eax) > 90)
        {
            goto L_100ed5db;
        }
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0xdau));
    L_100ed5ee:;
        if (((int32_t)(esi + 6u)) >= 8)
        {
            edx = edx | ((uint32_t)(((int32_t)(((uint16_t)((uint32_t)((int8_t)eax))) << 0xau)) >> (((esi & 0x1fu) < 0x20u) ? (esi & 0x1fu) : 0x1fu)));
            esi = esi + 6u;
            goto L_100ed60d;
        }
        edx = edx | ((uint32_t)(((int32_t)(((uint16_t)((uint32_t)((int8_t)eax))) << 0xau)) >> (((esi & 0x1fu) < 0x20u) ? (esi & 0x1fu) : 0x1fu)));
        ebx = (uint32_t)(((int32_t)(((uint16_t)((uint32_t)((int8_t)eax))) << 0xau)) >> (((esi & 0x1fu) < 0x20u) ? (esi & 0x1fu) : 0x1fu));
        esi = esi + 6u;
        if (((uint8_t)eax) != 0x3fu)
        {
            goto L_100ed5be;
        }
    L_100ed60d:;
        *(uint8_t *)(ebp + edi) = (uint8_t)((uint8_t)(edx >> 8u));
        t2 = ((uint8_t)edx) << 8u;
        if (((uint8_t)eax) == 0x3fu)
        {
            goto L_100ed62a;
        }
        edx = t2;
        esi = esi - 8u;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg2))
        {
            ebx = arg2;
            edi = (uint32_t)edi + 1u;
            goto L_100ed5be;
        }
        edi = (uint32_t)edi + 1u;
    }
L_100ed62a:;
    if (edi != arg2)
    {
        goto L_100ed63a;
    }
    *(uint8_t *)((unsigned char *)((struct o_100ed590_v62 *)ebp) - 1 + ((int32_t)arg2)) = (uint8_t)0u;
    return 0u;
L_100ed5be:;
    ecx = arg_0x4;
    goto L_100ed5c2;
L_100ed5db:;
    if (((int8_t)eax) < 97)
    {
        goto L_100ed5e7;
    }
    if (((int8_t)eax) > 122)
    {
        goto L_100ed5e7;
    }
    eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0xa0u));
    goto L_100ed5ee;
L_100ed5e7:;
    eax = (eax & 0xffffff00u) | ((uint8_t)((((uint8_t)eax) == 0u) + 0x3eu));
    goto L_100ed5ee;
L_100ed63a:;
    return (uintptr_t)((struct o_100ed590_v62 *)ebp);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100ed590(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)fn_100ed590((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
