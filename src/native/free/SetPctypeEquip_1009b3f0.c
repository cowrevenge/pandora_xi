/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009b3f0 */
#define XI_TYPED
#include "SetPctypeEquip_1009b3f0.h"

uintptr_t SetPctypeEquip(struct o_1009b3f0_0 *arg2, uintptr_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_10480af0.a_0[(uint16_t)arg_0x4] == 0)
    {
        eax = (uint16_t)arg_0x4;
    }
    else
    {
        ecx = (uintptr_t)(&g_10480af0.a_0[(uint16_t)arg_0x4]);
        esi = g_10480af0.a_0[(uint16_t)arg_0x4];
        arg_0x4 = (uintptr_t)arg2;
        if (((struct o_10077cf0_v12 *)esi)->f_ef == ((uint32_t)((int8_t)arg2->f_0)))
        {
            eax = (uintptr_t)((struct o_1009b3f0_0 *)arg_0x4);
        }
        else
        {
            eax = (uintptr_t)((struct o_1009b3f0_0 *)arg_0x4);
            edx = ((uint32_t)in_edx & 0xffffff00u) | arg2->f_0;
            ((struct o_10077cf0_v12 *)esi)->f_ef = (uint8_t)((uint8_t)((uint32_t)edx));
            t1 = (uint32_t)((struct o_10077cf0_v12 *)esi)->f_120_4 | 1u;
            ((struct o_10077cf0_v12 *)esi)->f_120_4 = t1;
        }
        t2 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[0];
        if (((uint16_t)t2) == ((struct o_1009b3f0_v18 *)eax)->f_0)
        {
            esi = ((uint32_t)esi & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_0;
        }
        else
        {
            edx = ((uintptr_t *)ecx)[0];
            esi = ((uint32_t)esi & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_0;
            t3 = ((struct o_10077cf0_v12 *)edx)->f_f4_1;
            ((struct o_10077cf0_v12 *)edx)->f_f4_1 = (uint8_t)((uint8_t)(t3 | 1u));
            ((struct o_10077cf0_v12 *)edx)->a_fc[0] = (uint16_t)((uint16_t)((uint32_t)esi));
        }
        t4 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[1];
        if (((uint16_t)t4) == ((struct o_1009b3f0_v18 *)eax)->f_2)
        {
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_2;
        }
        else
        {
            edx = ((uintptr_t *)ecx)[0];
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_2;
            t5 = ((struct o_10077cf0_v12 *)edx)->f_f4_1;
            ((struct o_10077cf0_v12 *)edx)->f_f4_1 = (uint8_t)((uint8_t)(t5 | 2u));
            ((struct o_10077cf0_v12 *)edx)->a_fc[1] = (uint16_t)((uint16_t)((uint32_t)esi));
        }
        t6 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[2];
        if (((uint16_t)t6) == ((struct o_1009b3f0_v18 *)eax)->f_4)
        {
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_4;
        }
        else
        {
            edx = ((uintptr_t *)ecx)[0];
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_4;
            t7 = ((struct o_10077cf0_v12 *)edx)->f_f4_1;
            ((struct o_10077cf0_v12 *)edx)->f_f4_1 = (uint8_t)((uint8_t)(t7 | 4u));
            ((struct o_10077cf0_v12 *)edx)->a_fc[2] = (uint16_t)((uint16_t)((uint32_t)esi));
        }
        t8 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[3];
        if (((uint16_t)t8) == ((struct o_1009b3f0_v18 *)eax)->f_6)
        {
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_6;
        }
        else
        {
            edx = ((uintptr_t *)ecx)[0];
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_6;
            t9 = ((struct o_10077cf0_v12 *)edx)->f_f4_1;
            ((struct o_10077cf0_v12 *)edx)->f_f4_1 = (uint8_t)((uint8_t)(t9 | 8u));
            ((struct o_10077cf0_v12 *)edx)->a_fc[3] = (uint16_t)((uint16_t)((uint32_t)esi));
        }
        t10 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[4];
        if (((uint16_t)t10) == ((struct o_1009b3f0_v18 *)eax)->f_8)
        {
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_8;
        }
        else
        {
            edx = ((uintptr_t *)ecx)[0];
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_8;
            t11 = ((struct o_10077cf0_v12 *)edx)->f_f4_1;
            ((struct o_10077cf0_v12 *)edx)->f_f4_1 = (uint8_t)((uint8_t)(t11 | 0x10u));
            ((struct o_10077cf0_v12 *)edx)->a_fc[4] = (uint16_t)((uint16_t)((uint32_t)esi));
        }
        t12 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[5];
        if (((uint16_t)t12) == ((struct o_1009b3f0_v18 *)eax)->f_a)
        {
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_a;
        }
        else
        {
            edx = ((uintptr_t *)ecx)[0];
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_a;
            t13 = ((struct o_10077cf0_v12 *)edx)->f_f4_1;
            ((struct o_10077cf0_v12 *)edx)->f_f4_1 = (uint8_t)((uint8_t)(t13 | 0x20u));
            ((struct o_10077cf0_v12 *)edx)->a_fc[5] = (uint16_t)((uint16_t)((uint32_t)esi));
        }
        t14 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[6];
        if (((uint16_t)t14) == ((struct o_1009b3f0_v18 *)eax)->f_c)
        {
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_c;
        }
        else
        {
            edx = ((uintptr_t *)ecx)[0];
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_c;
            t15 = ((struct o_10077cf0_v12 *)edx)->f_f4_1;
            ((struct o_10077cf0_v12 *)edx)->f_f4_1 = (uint8_t)((uint8_t)(t15 | 0x40u));
            ((struct o_10077cf0_v12 *)edx)->a_fc[6] = (uint16_t)((uint16_t)((uint32_t)esi));
        }
        t16 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[7];
        if (((uint16_t)t16) != ((struct o_1009b3f0_v18 *)eax)->f_e)
        {
            edx = ((uintptr_t *)ecx)[0];
            esi = (((uint32_t)esi) & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_e;
            t17 = ((struct o_10077cf0_v12 *)edx)->f_f4_1;
            ((struct o_10077cf0_v12 *)edx)->f_f4_1 = (uint8_t)((uint8_t)(t17 | 0x80u));
            ((struct o_10077cf0_v12 *)edx)->a_fc[7] = (uint16_t)((uint16_t)((uint32_t)esi));
        }
        t18 = ((struct o_10077cf0_v12 *)((uintptr_t *)ecx)[0])->a_fc[8];
        if (((uint16_t)t18) == ((struct o_1009b3f0_v18 *)eax)->f_10)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_10;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1009b3f0_v18 *)eax)->f_10;
            ecx = ((uintptr_t *)ecx)[0];
            t19 = ((struct o_10077cf0_v12 *)ecx)->f_f5_1;
            ((struct o_10077cf0_v12 *)ecx)->f_f5_1 = (uint8_t)((uint8_t)(t19 | 1u));
            ((struct o_10077cf0_v12 *)ecx)->a_fc[8] = (uint16_t)((uint16_t)eax);
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetPctypeEquip(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SetPctypeEquip((struct o_1009b3f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
