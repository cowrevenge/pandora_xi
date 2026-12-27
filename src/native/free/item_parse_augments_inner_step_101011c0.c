/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101011c0 */
#define XI_TYPED
#include "item_parse_augments_inner_step_101011c0.h"

uint32_t item_parse_augments_inner_step(uintptr_t in_ebx, uintptr_t in_edi, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uint32_t cf;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    struct o_101011c0_4 *t2;
    struct o_101011c0_3 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t *t8;
    uint32_t zf;
    t1 = ((struct o_101011c0_4 *)arg_0x8)->f_2_1 & 3u;
    t2 = ((struct o_101011c0_4 *)arg_0x8);
    t3 = ((struct o_101011c0_3 *)arg_0x4);
    t3->f_134 = t1;
    t4 = (t2->f_2_1 >> 2u) & 0x1fu;
    t3->f_138 = t4;
    if ((t2->f_2_2 & 0x7cu) != 0x3cu)
    {
        eax = (t1 & 0xffff0000u) | t2->f_2_2;
        ecx = (uintptr_t)t2;
        ebp = (uintptr_t)t3;
        t5 = ((((int32_t)(g_10331ca8[(int32_t)((eax >> 2u) & 0x1fu)] - ((struct o_101011c0_4 *)ecx)->f_4)) < 0) - 1u) & (g_10331ca8[(int32_t)((eax >> 2u) & 0x1fu)] - ((struct o_101011c0_4 *)ecx)->f_4);
        ((struct o_101011c0_3 *)ebp)->f_13c = t5;
    }
    else
    {
        ecx = (uintptr_t)t2;
        ebp = (uintptr_t)t3;
        ((struct o_101011c0_3 *)ebp)->f_13c = 0u;
    }
    arg_0x4 = (uintptr_t)(&((struct o_101011c0_v18 *)ebp)->p_128);
    edx = (uintptr_t)(&((struct o_101011c0_v18 *)ebp)->p_128);
    ebx = in_ebx;
    esi = 0u;
    edi = in_edi;
    loc_8 = (uint32_t)ecx + 7u;
    ecx = (uint32_t)ecx + 7u;
    loc_4 = 3u;
L_1010124e:;
    t6 = ((uint32_t)ebx & 0xffff0000u) | ((uint8_t *)ecx)[-1];
    t7 = *((uint8_t *)ecx);
    arg_0x8 = 0u;
    if (((g_10331aa8[(uint16_t)t6] >> 8u) & 8u) == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | g_10331aa8[(uint16_t)t6];
        ebx = t6;
        edi = (((uint32_t)edi & 0xffff0000u) | t7) + 1u;
        edx = ((uint32_t)ecx) & 0x7ffu;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | g_10331aa8[(uint16_t)t6];
        ebx = t6;
        edi = (((uint32_t)edi & 0xffff0000u) | t7) + 1u;
        arg_0x8 = 1u;
        edx = ((uint32_t)ecx) & 0x7fu;
    }
    if (((uint16_t)((uint32_t)edx)) != 0u)
    {
        eax = ((((uint32_t)ecx) >> 0xcu) & 0xffffff00u) | ((((uint32_t)ecx) >> 0xcu) & 1u);
        if ((((uint16_t)((uint32_t)ecx)) >> 0xeu) == 1u)
        {
            goto L_101012af;
        }
        ecx = (((uint16_t)((uint32_t)ecx)) >> 0xeu) - 1u;
        if (((uint32_t)ecx) != 1u)
        {
            goto L_101012b8;
        }
        ((struct o_101011c0_v18 *)ebp)->a_0[(int32_t)esi].f_0 = 0x80u;
    L_101012b7:;
        esi = esi + 1u;
    L_101012b8:;
        if (((uint16_t)ebx) >= 2u)
        {
            if (((uint16_t)ebx) <= 0x5fu)
            {
                if ((uint32_t)ebx & 1u)
                {
                    edi = (uint32_t)edi + 0x100u;
                }
            }
        }
        if (((uint8_t)eax) != 0u)
        {
            edi = -(uint32_t)edi;
        }
        if (((uint32_t)arg_0x8) == 0u)
        {
            ((struct o_101011c0_v18 *)ebp)->a_0[(int32_t)esi].f_4 = (uint32_t)((uint32_t)((int16_t)edi));
            ((struct o_101011c0_v18 *)ebp)->a_0[(int32_t)esi].f_0 = (uint32_t)((uint16_t)((uint32_t)edx));
            esi = esi + 1u;
        }
        else
        {
            ecx = 0u;
            cf = 0u;
            pf = PARITY((uint8_t)((uint32_t)edx));
            zf = ((uint16_t)((uint32_t)edx)) == 0u;
            sf = ((int32_t)((uint16_t)((uint32_t)edx))) < 0;
            edx = (uint16_t)((uint32_t)edx);
            of = 0u;
        L_101012e5:;
            if ((((uint32_t)edx) & (1u << (((uint32_t)ecx) & 0x1fu))) != 0u)
            {
                ((struct o_101011c0_v18 *)ebp)->a_0[(int32_t)esi].f_0 = (uint32_t)(((uint32_t)ecx) + 0xbu);
                ((struct o_101011c0_v18 *)ebp)->a_0[(int32_t)esi].f_4 = (uint32_t)((uint32_t)((int16_t)edi));
                esi = esi + 1u;
            }
            if (((int32_t)(((uint32_t)ecx) + 1u)) < 7)
            {
                cf = (((uint32_t)ecx) + 1u) < 7u;
                pf = PARITY((uint8_t)(((uint32_t)ecx) - 6u));
                zf = ((uint32_t)ecx) == 6u;
                sf = ((int32_t)(((uint32_t)ecx) - 6u)) < 0;
                of = (((((uint32_t)ecx) + 1u) ^ 7u) & ((((uint32_t)ecx) + 1u) ^ (((uint32_t)ecx) - 6u))) >> 0x1fu;
                ecx = ((uint32_t)ecx) + 1u;
                goto L_101012e5;
            }
        }
        *((uint32_t *)arg_0x4) = esi;
    }
    t8 = ((uint32_t *)arg_0x4) + (1);
    arg_0x4 = (uintptr_t)t8;
    if (loc_4 != 1u)
    {
        edx = (uintptr_t)t8;
        loc_8 = (uint32_t)loc_8 + 2u;
        loc_4 = loc_4 - 1u;
        goto L_1010124a;
    }
    return esi;
L_1010124a:;
    ecx = loc_8;
    goto L_1010124e;
L_101012af:;
    ((struct o_101011c0_v18 *)ebp)->a_0[(int32_t)esi].f_0 = 0x7fdu;
    goto L_101012b7;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step(a0, a1, a2, a3, a4) item_parse_augments_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
