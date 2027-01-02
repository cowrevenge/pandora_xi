/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002cb80 */
#define XI_TYPED
#include "KzElemRef_MultiInvGlobalMatrix_1002cb80.h"

uintptr_t KzElemRef_MultiInvGlobalMatrix(uintptr_t self, struct o_1002cb80_1 *p, uintptr_t *pp, uintptr_t eax, uintptr_t ebp, uintptr_t ebx, uintptr_t ecx, uintptr_t edx, uintptr_t in_edi, uintptr_t in_esi)
{
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    uintptr_t l_30;
    struct o_10001520_v178 l_2c;
    uint32_t l_20;
    uint16_t l_10;
    uintptr_t reg_ebp = ebp;
    uintptr_t reg_ebx = ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t v_eax;
    uintptr_t v_ebp;
    uintptr_t *v_ebx;
    uintptr_t v_ecx;
    uintptr_t edi;
    uintptr_t v_edx;
    uintptr_t esi;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t zf;
    l_34.f_0 = ebx;
    l_30 = self;
    if (p->f_0 == 0xffffu)
    {
        v_ebx = pp;
        v_ebp = ebp;
        esi = in_esi;
        edi = in_edi;
        loc_34 = ebx;
    }
    else
    {
        v_eax = ((uint32_t)eax & 0xffff0000u) | p->f_0;
        v_edx = (uintptr_t)p;
        v_ebx = pp;
        l_38.f_0 = ebp;
        l_3c.f_0 = in_esi;
        l_40.f_0 = in_edi;
        v_ecx = self;
        loc_34 = ebx;
        loc_30 = self;
        loc_38 = ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
    L_1002cba0:;
        if (((int8_t)(v_eax >> 8u)) >= 0)
        {
            if (((int32_t)((uint16_t)v_eax)) > 17235)
            {
                v_eax = (uint16_t)v_eax;
                v_ecx = ((uint32_t)v_ecx & 0xffff0000u) | ((struct o_1002cb80_v26 *)v_edx)->a_0[0].f_2;
                goto L_1002cc74;
            }
            v_ecx = ((uint32_t)v_ecx & 0xffff0000u) | ((struct o_1002cb80_v26 *)v_edx)->a_0[0].f_2;
            zf = ((uint16_t)v_eax) == 0x4353u;
            v_eax = (uint16_t)v_eax;
            if (zf)
            {
                goto L_1002cc68;
            }
            if (v_eax == 0x43u)
            {
                goto L_1002cc59;
            }
            if (v_eax != 0x54u)
            {
                goto L_1002cc91;
            }
            v_eax = ((uint16_t)v_ecx) * 0xfu;
            v_edx = (uintptr_t)(((unsigned char *)((struct o_1002cb80_v26 *)v_edx) + 4 + ((uint16_t)v_ecx) * 30));
            esi = (uint32_t)(*v_ebx) + (((uint16_t)v_ecx) * 3u);
            v_ecx = ((uint16_t)v_ecx) * 3u;
        L_1002cc8f:;
            *v_ebx = esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
        }
        else
        {
            if (((v_eax >> 4u) & 0xfu) == 0u)
            {
                v_eax = (v_eax >> 4u) & 0xfu;
                v_edx = (uintptr_t)(((unsigned char *)((struct o_1002cb80_v26 *)v_edx) + 18));
            }
            else
            {
                v_eax = (v_eax >> 4u) & 0xfu;
                if (v_eax != 1u)
                {
                    v_eax = v_eax - 1u;
                }
                else
                {
                    esi = (uintptr_t)(&((struct o_1002cb80_v26 *)v_edx)->a_0[0].f_2);
                    edi = (uintptr_t)(&l_2c);
                    v_ecx = 0xbu;
                    while (v_ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (0u ? (-4) : 4u);
                        edi = (uint32_t)edi + (0u ? (-4) : 4u);
                        ecx--;
                    }
                    t1 = l_10;
                    if (((uint16_t)t1) == 0u)
                    {
                        v_eax = (l_20 >> 8u) & 0xfu;
                        goto L_1002cbfd;
                    }
                    v_eax = (l_20 >> 8u) & 0xfu;
                    v_ebp = (uintptr_t)(&((struct o_1002cb80_v26 *)v_edx)->a_0[0].f_2);
                    if (v_eax != 4u)
                    {
                        goto L_1002cbfd;
                    }
                    t2 = *(uint16_t *)((unsigned char *)((struct o_1002cb80_v26 *)v_ebp) + 12);
                    t3 = l_30;
                    *(uint16_t *)((unsigned char *)((struct o_1002cb80_v26 *)v_ebp) + 12) = (uint16_t)(((uint8_t)t2) | ((((t2 & 0xf8ffu) >> 8u) | 8u) << 8u));
                    ((struct o_1002cb80_t3 *)t3)->f_69_1 = (uint8_t)1u;
                    v_eax = ((uint8_t)t2) | ((((t2 & 0xf8ffu) >> 8u) | 8u) << 8u);
                    v_ecx = t3;
                    v_edx = (uintptr_t)(&((struct o_1002cb80_v26 *)v_edx)->p_2e);
                    loc_34 = l_34.f_0;
                    loc_30 = l_30;
                    loc_38 = l_38.f_0;
                    loc_3c = l_3c.f_0;
                    loc_40 = l_40.f_0;
                }
            }
        }
    L_1002cc91:;
        if (((struct o_1002cb80_v26 *)v_edx)->a_0[0].f_0 != 0xffffu)
        {
            v_eax = (v_eax & 0xffff0000u) | ((struct o_1002cb80_v26 *)v_edx)->a_0[0].f_0;
            goto L_1002cba0;
        }
        v_ebp = loc_38;
        esi = loc_3c;
        edi = loc_40;
    }
    reg_ebx = loc_34;
    reg_esi = esi;
    reg_edi = edi;
    reg_ebp = v_ebp;
    return ((uint32_t)(*v_ebx) & 0xffffff00u) | ((*v_ebx) != 0);
L_1002cbfd:;
    if (v_eax == 1u)
    {
        goto L_1002cc11;
    }
    if (v_eax == 2u)
    {
        goto L_1002cc11;
    }
    if (v_eax == 3u)
    {
        goto L_1002cc11;
    }
    if (v_eax != 4u)
    {
        goto L_1002cc19;
    }
L_1002cc11:;
    t4 = l_30;
    ((struct o_1002cb80_t3 *)t4)->f_69_1 = (uint8_t)1u;
    v_ecx = t4;
L_1002cc19:;
    v_edx = (uintptr_t)(&((struct o_1002cb80_v26 *)v_edx)->p_2e);
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_1002cc91;
L_1002cc59:;
    v_edx = (uintptr_t)(((unsigned char *)((struct o_1002cb80_v26 *)v_edx) + 4 + ((uint16_t)v_ecx) * 10));
    v_ecx = ((uint16_t)v_ecx) * 5u;
    goto L_1002cc91;
L_1002cc68:;
    v_edx = (uintptr_t)(((unsigned char *)((struct o_1002cb80_v26 *)v_edx) + 12 + ((uint16_t)v_ecx) * 2));
    v_ecx = (uint16_t)v_ecx;
    goto L_1002cc91;
L_1002cc74:;
    if (v_eax != 0x5453u)
    {
        goto L_1002cc91;
    }
    v_eax = ((uint16_t)v_ecx) + 2u;
    v_edx = (uintptr_t)(((unsigned char *)((struct o_1002cb80_v26 *)v_edx) + 24 + ((uint16_t)v_ecx) * 10));
    esi = ((uint32_t)(*v_ebx) + ((uint16_t)v_ecx)) + 2u;
    v_ecx = ((uint16_t)v_ecx) * 5u;
    goto L_1002cc8f;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzElemRef_MultiInvGlobalMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)KzElemRef_MultiInvGlobalMatrix((uintptr_t)(uintptr_t)(a0), (struct o_1002cb80_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10)))
