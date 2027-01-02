/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156540 */
#define XI_TYPED
#include "TargetMenu_PackRecord3_10156540.h"

uint32_t TargetMenu_PackRecord3(uintptr_t arg4, struct x_menu_conf1 *arg5, struct o_10156540_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    struct x_menu_conf1 *t3;
    uint32_t t4;
    uint32_t zf;
    edi = arg4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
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
    t1 = (~ecx) - 1u;
    edi = (uintptr_t)arg5;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(t1 + 1u));
    af = ((t1 ^ (t1 + 1u)) >> 4u) & 1u;
    zf = (t1 + 1u) == 0u;
    sf = ((int32_t)(t1 + 1u)) < 0;
    of = (t1 + 1u) == 0x80000000u;
    while (ecx)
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
    if (arg2 > ((t1 + (~ecx)) + 0xdu))
    {
        ebx = t1 + 1u;
        goto L_10156574;
    }
    return 0u;
L_10156574:;
    arg1->f_0 = arg3;
    eax = arg4;
    ecx = arg3;
L_10156588:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)arg1 + (uintptr_t)((uint8_t *)eax) - arg4 + 12) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_10156588;
    }
    ecx = (ecx & 0xffffff00u) | t2;
    arg1->f_4 = (uintptr_t)(&arg1->a_c[0]);
    t3 = (struct x_menu_conf1 *)((uintptr_t)arg1 + ebx + 12u);
    eax = (uintptr_t)arg5;
    edx = (uintptr_t)t3;
    esi = (uint32_t)((uintptr_t)t3 - (uintptr_t)arg5);
L_1015659f:;
    t4 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)esi] = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (ecx & 0xffffff00u) | t4;
        goto L_1015659f;
    }
    arg1->f_8 = edx;
    *out_edx = edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_PackRecord3(a0, a1, a2, a3, a4, a5, a6) TargetMenu_PackRecord3((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_10156540_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
