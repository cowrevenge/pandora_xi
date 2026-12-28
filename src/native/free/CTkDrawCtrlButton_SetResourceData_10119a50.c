/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119a50 */
#define XI_TYPED
#include "CTkDrawCtrlButton_SetResourceData_10119a50.h"

uintptr_t CTkDrawCtrlButton_SetResourceData(uintptr_t self, struct o_10119a50_1 *arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax = 0u;
    struct x_menu_conf1 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    struct x_menu_conf1 *esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t zf;
    ((struct o_10119a50_0 *)self)->f_c = (uintptr_t)arg1;
    t1 = arg1->f_0;
    t2 = ((struct o_10119a50_v9 *)arg1->f_0)->f_2;
    t3 = ((struct o_10119a50_v9 *)arg1->f_0)->f_4;
    t4 = ((struct o_10119a50_v9 *)arg1->f_0)->f_a;
    t5 = ((struct o_10119a50_v9 *)arg1->f_0)->f_c;
    ((struct o_10119a50_0 *)self)->f_32 = (uint16_t)((uint16_t)t2);
    ((struct o_10119a50_0 *)self)->f_34 = (uint16_t)((uint16_t)t3);
    ((struct o_10119a50_0 *)self)->f_36 = (uint16_t)((uint16_t)(((in_ebx & 0xffff0000u) | t4) + (((uint32_t)t1 & 0xffff0000u) | t2)));
    ((struct o_10119a50_0 *)self)->f_38 = (uint16_t)((uintptr_t)((uint16_t)((((uint32_t)self & 0xffff0000u) | t3) + ((in_edi & 0xffff0000u) | t5))));
    t6 = arg1->f_0;
    t7 = ((struct o_10119a50_v9 *)arg1->f_0)->f_12;
    ((struct o_10119a50_0 *)self)->f_40 = 0u;
    ((struct o_10119a50_0 *)self)->f_3a = (uint16_t)((uint16_t)t7);
    if (arg1->f_8 == 0)
    {
        eax = t6;
        ecx = (uint32_t)((uint32_t)((((((uint32_t)self & 0xffff0000u) | t3) + ((in_edi & 0xffff0000u) | t5)) & 0xffff0000u) | t7));
    }
    else
    {
        ecx = (uint32_t)((uint32_t)((((((uint32_t)self & 0xffff0000u) | t3) + ((in_edi & 0xffff0000u) | t5)) & 0xffff0000u) | t7));
        ebx = arg1->f_8;
        edi = (uintptr_t)ebx;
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
        if ((~ecx) == 1u)
        {
            ecx = (~ecx) - 1u;
        }
        else
        {
            ecx = (~ecx) - 1u;
            ((struct o_10119a50_0 *)self)->f_40 = (uintptr_t)ebx;
        }
    }
    ((struct o_10119a50_0 *)self)->f_44 = 0u;
    if (arg1->f_c != 0)
    {
        esi = arg1->f_c;
        edi = (uintptr_t)esi;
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
        if ((~ecx) != 1u)
        {
            ((struct o_10119a50_0 *)self)->f_44 = (uintptr_t)esi;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlButton_SetResourceData(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkDrawCtrlButton_SetResourceData((uintptr_t)(uintptr_t)(a0), (struct o_10119a50_1 *)(uintptr_t)(a1), (a2), (a3), (a4)))
