/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bfa9f */
#define XI_TYPED
#include "png_do_unpack_102bfa9f.h"

void png_do_unpack(uintptr_t self, uintptr_t param2, uintptr_t edi, uintptr_t edx, uintptr_t esi, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uint32_t cf;
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t v_edi;
    uintptr_t v_edx;
    uintptr_t v_esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
    if (((struct o_102bfa9f_6 *)arg_0x4)->f_9 < 8u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102bfa9f_6 *)arg_0x4)->f_9;
        if (((uint8_t)ecx) == 1u)
        {
            eax = ((struct o_102bfa9f_6 *)arg_0x4)->f_0;
            goto L_102bfb52;
        }
        eax = ((struct o_102bfa9f_6 *)arg_0x4)->f_0;
        ecx = ((uint8_t)ecx) - 1u;
        if (ecx == 1u)
        {
            goto L_102bfb11;
        }
        ecx = ecx - 1u;
        if (ecx != 2u)
        {
            ecx = ecx - 2u;
            v_edx = edx;
            goto L_102bfb91;
        }
        if (eax == 0u)
        {
            ecx = ((eax - 1u) & 1u) << 2u;
            v_edx = 4u - (((eax - 1u) & 1u) << 2u);
            goto L_102bfb91;
        }
        ecx = ((eax - 1u) & 1u) << 2u;
        v_edx = 4u - (((eax - 1u) & 1u) << 2u);
        v_esi = (uint32_t)param2 + ((eax - 1u) >> 1u);
        v_edi = (eax + (uint32_t)param2) - 1u;
        pf = PARITY((uint8_t)eax);
        zf = eax == 0u;
        sf = ((int32_t)eax) < 0;
        param2 = eax;
        ebx = arg_0x4;
        cf = 0u;
        of = 0u;
    L_102bfaf1:;
        t1 = *((uint8_t *)v_esi);
        *((uint8_t *)v_edi) = (uint8_t)((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t1 >> (((uint32_t)v_edx) & 0x1fu)) : t1) & 0xfu);
        if (((uint32_t)v_edx) != 4u)
        {
            ecx = (ecx & 0xffffff00u) | ((uint8_t)((uint32_t)v_edx));
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t1 >> (((uint32_t)v_edx) & 0x1fu)) : t1) & 0xfu);
            cf = ((uint32_t)v_edx) < 4u;
            v_edx = 4u;
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | ((uint8_t)((uint32_t)v_edx));
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t1 >> (((uint32_t)v_edx) & 0x1fu)) : t1) & 0xfu);
            v_edx = 0u;
            v_esi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)v_esi) - 1)));
            cf = 0u;
        }
        t2 = (uint32_t)param2;
        param2 = t2 - 1u;
        if (t2 != 1u)
        {
            v_edi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)v_edi) - 1)));
            pf = PARITY((uint8_t)(t2 - 1u));
            zf = t2 == 1u;
            sf = ((int32_t)(t2 - 1u)) < 0;
            of = t2 == 0x80000000u;
            goto L_102bfaf1;
        }
    L_102bfb8e:;
    L_102bfb91:;
        t7 = ((struct o_102bfa9f_6 *)arg_0x4)->f_a;
        ((struct o_102bfa9f_6 *)arg_0x4)->f_9 = (uint8_t)8u;
        ((struct o_102bfa9f_6 *)arg_0x4)->f_b = (uint8_t)((uint8_t)(t7 << 3u));
        t8 = ((uint8_t)t7) * eax;
        ((struct o_102bfa9f_6 *)arg_0x4)->f_4 = t8;
    }
    return;
L_102bfb11:;
    if (eax == 0u)
    {
        ecx = ((eax - 1u) & 3u) * 2u;
        v_edx = 6u - (((eax - 1u) & 3u) * 2u);
        goto L_102bfb91;
    }
    ecx = ((eax - 1u) & 3u) * 2u;
    v_edx = 6u - (((eax - 1u) & 3u) * 2u);
    v_esi = (uint32_t)param2 + ((eax - 1u) >> 2u);
    v_edi = (eax + (uint32_t)param2) - 1u;
    pf = PARITY((uint8_t)eax);
    zf = eax == 0u;
    sf = ((int32_t)eax) < 0;
    param2 = eax;
    ebx = arg_0x4;
    cf = 0u;
    of = 0u;
L_102bfb33:;
    t3 = *((uint8_t *)v_esi);
    *((uint8_t *)v_edi) = (uint8_t)((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t3 >> (((uint32_t)v_edx) & 0x1fu)) : t3) & 3u);
    if (((uint32_t)v_edx) != 6u)
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)((uint32_t)v_edx));
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t3 >> (((uint32_t)v_edx) & 0x1fu)) : t3) & 3u);
        cf = ((uint32_t)v_edx) < 6u;
        v_edx = ((uint32_t)v_edx) + 2u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)((uint32_t)v_edx));
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t3 >> (((uint32_t)v_edx) & 0x1fu)) : t3) & 3u);
        v_edx = 0u;
        v_esi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)v_esi) - 1)));
        cf = 0u;
    }
    t4 = (uint32_t)param2;
    param2 = t4 - 1u;
    if (t4 != 1u)
    {
        v_edi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)v_edi) - 1)));
        pf = PARITY((uint8_t)(t4 - 1u));
        zf = t4 == 1u;
        sf = ((int32_t)(t4 - 1u)) < 0;
        of = t4 == 0x80000000u;
        goto L_102bfb33;
    }
    goto L_102bfb8e;
L_102bfb52:;
    if (eax == 0u)
    {
        ecx = (eax - 1u) & 7u;
        v_edx = 7u - ((eax - 1u) & 7u);
        goto L_102bfb91;
    }
    ecx = (eax - 1u) & 7u;
    v_edx = 7u - ((eax - 1u) & 7u);
    v_esi = (uint32_t)param2 + ((eax - 1u) >> 3u);
    v_edi = (eax + (uint32_t)param2) - 1u;
    pf = PARITY((uint8_t)eax);
    zf = eax == 0u;
    sf = ((int32_t)eax) < 0;
    param2 = eax;
    ebx = arg_0x4;
    cf = 0u;
    of = 0u;
L_102bfb72:;
    t5 = *((uint8_t *)v_esi);
    *((uint8_t *)v_edi) = (uint8_t)((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t5 >> (((uint32_t)v_edx) & 0x1fu)) : t5) & 1u);
    if (((uint32_t)v_edx) != 7u)
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)((uint32_t)v_edx));
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t5 >> (((uint32_t)v_edx) & 0x1fu)) : t5) & 1u);
        cf = ((uint32_t)v_edx) < 7u;
        v_edx = ((uint32_t)v_edx) + 1u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)((uint32_t)v_edx));
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((((((uint32_t)v_edx) & 0x1fu) != 0u) ? (t5 >> (((uint32_t)v_edx) & 0x1fu)) : t5) & 1u);
        v_edx = 0u;
        v_esi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)v_esi) - 1)));
        cf = 0u;
    }
    t6 = (uint32_t)param2;
    param2 = t6 - 1u;
    if (t6 != 1u)
    {
        v_edi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)v_edi) - 1)));
        pf = PARITY((uint8_t)(t6 - 1u));
        zf = t6 == 1u;
        sf = ((int32_t)(t6 - 1u)) < 0;
        of = t6 == 0x80000000u;
        goto L_102bfb72;
    }
    goto L_102bfb8e;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_unpack(a0, a1, a2, a3, a4, a5, a6, a7) png_do_unpack((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))
