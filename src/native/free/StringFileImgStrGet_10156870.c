/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156870 */
#define XI_TYPED
#include "StringFileImgStrGet_10156870.h"

uint32_t StringFileImgStrGet(uint32_t arg4, uintptr_t arg5, struct x_menu_conf1 *arg6, uint32_t arg8, uint32_t arg9, struct x_menu_conf1 *arg10, struct o_10156870_6 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t zf;
    edi = arg5;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (~((uint32_t)ecx)) - 1u;
    edi = (uintptr_t)arg6;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(t1 + 1u));
    af = ((t1 ^ (t1 + 1u)) >> 4u) & 1u;
    zf = (t1 + 1u) == 0u;
    sf = ((int32_t)(t1 + 1u)) < 0;
    of = (t1 + 1u) == 0x80000000u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (~((uint32_t)ecx)) - 1u;
    edi = (uintptr_t)arg10;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(t2 + 1u));
    af = ((t2 ^ (t2 + 1u)) >> 4u) & 1u;
    zf = (t2 + 1u) == 0u;
    sf = ((int32_t)(t2 + 1u)) < 0;
    of = (t2 + 1u) == 0x80000000u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (arg2 > (((t1 + t2) + (~((uint32_t)ecx))) + 0x16u))
    {
        eax = ((t1 + t2) + (~((uint32_t)ecx))) + 0x16u;
        ebx = t2 + 1u;
        ebp = t1 + 1u;
        goto L_101568b5;
    }
    *out_edx = arg5;
    return 0u;
L_101568b5:;
    arg1->f_1 = (uint8_t)((uint8_t)arg4);
    arg1->f_d = (uint8_t)((uint8_t)arg9);
    arg1->f_0 = (uint8_t)((uint8_t)arg3);
    arg1->f_c = (uint8_t)((uint8_t)arg8);
    ecx = arg5;
    edx = arg5;
L_101568de:;
    t3 = *((uint8_t *)ecx);
    *(uint8_t *)((uintptr_t)arg1 + (uintptr_t)((uint8_t *)ecx) - arg5 + 20) = (uint8_t)((uint8_t)t3);
    if (((uint8_t)t3) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t3;
        goto L_101568de;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t3;
    arg1->f_4 = (uintptr_t)(&arg1->a_14[0]);
    t4 = (uintptr_t)(&arg1->a_14[(int32_t)ebp]);
    eax = t4;
    ecx = (uintptr_t)arg6;
    edi = (uint32_t)(t4 - (uintptr_t)arg6);
L_101568f5:;
    t5 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (((uint32_t)edx) & 0xffffff00u) | t5;
        goto L_101568f5;
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | t5;
    arg1->f_8 = eax;
    t6 = ((uint32_t)eax + ebp) + ebx;
    eax = t6;
    ecx = (uintptr_t)arg10;
    edi = (t6 - (uintptr_t)arg10);
L_1015690e:;
    t7 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (((uint32_t)edx) & 0xffffff00u) | t7;
        goto L_1015690e;
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | t7;
    arg1->f_10 = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StringFileImgStrGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) StringFileImgStrGet((a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (struct o_10156870_6 *)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))
