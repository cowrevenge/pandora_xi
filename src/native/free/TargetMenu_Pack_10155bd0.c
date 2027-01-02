/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155bd0 */
#define XI_TYPED
#include "TargetMenu_Pack_10155bd0.h"

uint32_t TargetMenu_Pack(uint32_t arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, struct x_menu_conf1 *arg8, struct o_10155bd0_5 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    struct x_menu_conf1 *t3;
    uint32_t t4;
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
            uint8_t a = (uint8_t)eax;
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
    edi = (uintptr_t)arg8;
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
            uint8_t a = (uint8_t)eax;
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
    if (arg2 > ((t1 + (~((uint32_t)ecx))) + 0x1du))
    {
        ebx = t1 + 1u;
        goto L_10155c06;
    }
    *out_edx = arg5;
    return 0u;
L_10155c06:;
    arg1->f_4 = arg3;
    arg1->f_8 = arg4;
    arg1->f_10 = arg6;
    arg1->f_14 = arg7;
    arg1->f_0 = 0u;
    ecx = arg5;
    edx = arg5;
L_10155c36:;
    t2 = *((uint8_t *)ecx);
    *(uint8_t *)((uintptr_t)arg1 + (uintptr_t)((uint8_t *)ecx) - arg5 + 28) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t2;
        goto L_10155c36;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t2;
    arg1->f_c = (uintptr_t)(&arg1->a_1c[0]);
    t3 = (struct x_menu_conf1 *)((uintptr_t)arg1 + ebx + 0x1cu);
    ecx = (uintptr_t)arg8;
    esi = (uintptr_t)t3;
    edi = (uint32_t)((uintptr_t)t3 - (uintptr_t)arg8);
L_10155c4b:;
    t4 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (((uint32_t)edx) & 0xffffff00u) | t4;
        goto L_10155c4b;
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | t4;
    arg1->f_18 = esi;
    *out_edx = (uint32_t)edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Pack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) TargetMenu_Pack((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct x_menu_conf1 *)(uintptr_t)(a4), (struct o_10155bd0_5 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))
