/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f0914 */
#define XI_TYPED
#include "D3DX_png_do_unpack_102f0914.h"

uintptr_t D3DX_png_do_unpack(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax = 0u;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;
    if (((struct o_102f0914_1 *)arg1)->f_9 >= 8u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_102f0914_1 *)arg1)->f_9));
        if (((uint8_t)ecx) == 1u)
        {
            eax = ((struct o_102f0914_1 *)arg1)->f_0;
            goto L_102f09c8;
        }
        eax = ((struct o_102f0914_1 *)arg1)->f_0;
        ecx = ((uint8_t)ecx) - 1u;
        if (ecx == 1u)
        {
            goto L_102f0987;
        }
        ecx = ecx - 1u;
        if (ecx != 2u)
        {
            ecx = ecx - 2u;
            edx = in_edx;
            goto L_102f0a07;
        }
        if (eax == 0)
        {
            ecx = (((uint32_t)eax - 1u) & 1u) << 2u;
            edx = 4u - ((((uint32_t)eax - 1u) & 1u) << 2u);
            goto L_102f0a07;
        }
        ecx = (((uint32_t)eax - 1u) & 1u) << 2u;
        edx = 4u - ((((uint32_t)eax - 1u) & 1u) << 2u);
        esi = (uint32_t)arg2 + (((uint32_t)eax - 1u) >> 1u);
        edi = ((uint32_t)arg2 + (uint32_t)eax) - 1u;
        pf = PARITY((uint8_t)eax);
        zf = eax == 0;
        sf = ((int32_t)eax) < 0;
        ebx = arg1;
        cf = 0u;
        of = 0u;
        loc_8 = eax;
    L_102f0967:;
        t1 = *((uint8_t *)esi);
        *((uint8_t *)edi) = (uint8_t)(((((uint32_t)edx & 0x1fu) != 0u) ? (t1 >> ((uint32_t)edx & 0x1fu)) : t1) & 0xfu);
        if (edx != 4u)
        {
            ecx = (ecx & 0xffffff00u) | ((uint8_t)edx);
            ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t1 >> ((uint32_t)edx & 0x1fu)) : t1) & 0xfu);
            cf = (uint32_t)edx < 4u;
            edx = 4u;
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | ((uint8_t)edx);
            ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t1 >> ((uint32_t)edx & 0x1fu)) : t1) & 0xfu);
            edx = 0u;
            esi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)esi) - 1)));
            cf = 0u;
        }
        if (loc_8 != 1u)
        {
            edi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edi) - 1)));
            pf = PARITY((uint8_t)((uint32_t)loc_8 - 1u));
            zf = loc_8 == 1u;
            sf = ((int32_t)((uint32_t)loc_8 - 1u)) < 0;
            of = loc_8 == 0x80000000u;
            loc_8 = (uint32_t)loc_8 - 1u;
            goto L_102f0967;
        }
    L_102f0a04:;
    L_102f0a07:;
        t4 = ((struct o_102f0914_1 *)arg1)->f_a;
        ((struct o_102f0914_1 *)arg1)->f_9 = (uint8_t)8u;
        ((struct o_102f0914_1 *)arg1)->f_b = (uint8_t)((uint8_t)(t4 << 3u));
        ((struct o_102f0914_1 *)arg1)->f_4 = (uint32_t)(t4 * (uint32_t)eax);
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t4 << 3u));
    }
    *out_edx = edx;
    return eax;
L_102f0987:;
    if (eax == 0)
    {
        ecx = (((uint32_t)eax - 1u) & 3u) << 1u;
        edx = 6u - ((((uint32_t)eax - 1u) & 3u) << 1u);
        goto L_102f0a07;
    }
    ecx = (((uint32_t)eax - 1u) & 3u) << 1u;
    edx = 6u - ((((uint32_t)eax - 1u) & 3u) << 1u);
    esi = (uint32_t)arg2 + (((uint32_t)eax - 1u) >> 2u);
    edi = ((uint32_t)arg2 + (uint32_t)eax) - 1u;
    pf = PARITY((uint8_t)eax);
    zf = eax == 0;
    sf = ((int32_t)eax) < 0;
    ebx = arg1;
    cf = 0u;
    of = 0u;
    loc_8 = eax;
L_102f09a9:;
    t2 = *((uint8_t *)esi);
    *((uint8_t *)edi) = (uint8_t)(((((uint32_t)edx & 0x1fu) != 0u) ? (t2 >> ((uint32_t)edx & 0x1fu)) : t2) & 3u);
    if (edx != 6u)
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)edx);
        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t2 >> ((uint32_t)edx & 0x1fu)) : t2) & 3u);
        cf = (uint32_t)edx < 6u;
        edx = (uint32_t)edx + 2u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)edx);
        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t2 >> ((uint32_t)edx & 0x1fu)) : t2) & 3u);
        edx = 0u;
        esi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)esi) - 1)));
        cf = 0u;
    }
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edi) - 1)));
        pf = PARITY((uint8_t)((uint32_t)loc_8 - 1u));
        zf = loc_8 == 1u;
        sf = ((int32_t)((uint32_t)loc_8 - 1u)) < 0;
        of = loc_8 == 0x80000000u;
        loc_8 = (uint32_t)loc_8 - 1u;
        goto L_102f09a9;
    }
    goto L_102f0a04;
L_102f09c8:;
    if (eax == 0)
    {
        ecx = ((uint32_t)eax - 1u) & 7u;
        edx = 7u - (((uint32_t)eax - 1u) & 7u);
        goto L_102f0a07;
    }
    ecx = ((uint32_t)eax - 1u) & 7u;
    edx = 7u - (((uint32_t)eax - 1u) & 7u);
    esi = (uint32_t)arg2 + (((uint32_t)eax - 1u) >> 3u);
    edi = ((uint32_t)arg2 + (uint32_t)eax) - 1u;
    pf = PARITY((uint8_t)eax);
    zf = eax == 0;
    sf = ((int32_t)eax) < 0;
    ebx = arg1;
    cf = 0u;
    of = 0u;
    loc_8 = eax;
L_102f09e8:;
    t3 = *((uint8_t *)esi);
    *((uint8_t *)edi) = (uint8_t)(((((uint32_t)edx & 0x1fu) != 0u) ? (t3 >> ((uint32_t)edx & 0x1fu)) : t3) & 1u);
    if (edx != 7u)
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)edx);
        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t3 >> ((uint32_t)edx & 0x1fu)) : t3) & 1u);
        cf = (uint32_t)edx < 7u;
        edx = (uint32_t)edx + 1u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)edx);
        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t3 >> ((uint32_t)edx & 0x1fu)) : t3) & 1u);
        edx = 0u;
        esi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)esi) - 1)));
        cf = 0u;
    }
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edi) - 1)));
        pf = PARITY((uint8_t)((uint32_t)loc_8 - 1u));
        zf = loc_8 == 1u;
        sf = ((int32_t)((uint32_t)loc_8 - 1u)) < 0;
        of = loc_8 == 0x80000000u;
        loc_8 = (uint32_t)loc_8 - 1u;
        goto L_102f09e8;
    }
    goto L_102f0a04;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_do_unpack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)D3DX_png_do_unpack((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
