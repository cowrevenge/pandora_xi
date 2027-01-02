/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dcf60 */
#define XI_TYPED
#include "net_cipher_decrypt_shared_step_100dcf60.h"

uintptr_t net_cipher_decrypt_shared_step(struct o_100dca00_0 *arg1, uintptr_t arg2, uint32_t arg3)
{
    uintptr_t eax;
    uint32_t edi;
    uint32_t t1;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg3 >> 3u) == 0u)
    {
        eax = (uint32_t)arg2 + 4u;
    }
    else
    {
        eax = (uint32_t)arg2 + 4u;
        edi = arg3 >> 3u;
    L_100dcf7b:;
        t1 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ arg1->f_44;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t1;
        t2 = ((arg1->a_848[((struct o_100dca00_v3 *)eax)[-1].f_2_1] + arg1->a_48[((struct o_100dca00_v3 *)eax)[-1].f_0_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)[-1].f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t1 >> 8u)] & 1u) ^ 0x20u);
        t3 = ((struct o_100dca00_v3 *)eax)->f_0_4 ^ t2;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t3;
        t4 = arg1->f_40 ^ t3;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t4;
        t5 = ((arg1->a_48[((struct o_100dca00_v3 *)eax)->f_0_1] + arg1->a_848[((struct o_100dca00_v3 *)eax)->f_2_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)->f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t4 >> 8u)] & 1u) ^ 0x20u);
        t6 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ t5;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t6;
        t7 = arg1->f_3c ^ t6;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t7;
        t8 = ((arg1->a_848[((struct o_100dca00_v3 *)eax)[-1].f_2_1] + arg1->a_48[((struct o_100dca00_v3 *)eax)[-1].f_0_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)[-1].f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t7 >> 8u)] & 1u) ^ 0x20u);
        t9 = ((struct o_100dca00_v3 *)eax)->f_0_4 ^ t8;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t9;
        t10 = arg1->f_38 ^ t9;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t10;
        t11 = ((arg1->a_48[((struct o_100dca00_v3 *)eax)->f_0_1] + arg1->a_848[((struct o_100dca00_v3 *)eax)->f_2_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)->f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t10 >> 8u)] & 1u) ^ 0x20u);
        t12 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ t11;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t12;
        t13 = arg1->f_34 ^ t12;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t13;
        t14 = ((arg1->a_848[((struct o_100dca00_v3 *)eax)[-1].f_2_1] + arg1->a_48[((struct o_100dca00_v3 *)eax)[-1].f_0_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)[-1].f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t13 >> 8u)] & 1u) ^ 0x20u);
        t15 = ((struct o_100dca00_v3 *)eax)->f_0_4 ^ t14;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t15;
        t16 = arg1->f_30 ^ t15;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t16;
        t17 = ((arg1->a_48[((struct o_100dca00_v3 *)eax)->f_0_1] + arg1->a_848[((struct o_100dca00_v3 *)eax)->f_2_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)->f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t16 >> 8u)] & 1u) ^ 0x20u);
        t18 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ t17;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t18;
        t19 = arg1->f_2c ^ t18;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t19;
        t20 = ((arg1->a_848[((struct o_100dca00_v3 *)eax)[-1].f_2_1] + arg1->a_48[((struct o_100dca00_v3 *)eax)[-1].f_0_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)[-1].f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t19 >> 8u)] & 1u) ^ 0x20u);
        t21 = ((struct o_100dca00_v3 *)eax)->f_0_4 ^ t20;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t21;
        t22 = arg1->f_28 ^ t21;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t22;
        t23 = ((arg1->a_48[((struct o_100dca00_v3 *)eax)->f_0_1] + arg1->a_848[((struct o_100dca00_v3 *)eax)->f_2_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)->f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t22 >> 8u)] & 1u) ^ 0x20u);
        t24 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ t23;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t24;
        t25 = arg1->f_24 ^ t24;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t25;
        t26 = ((arg1->a_848[((struct o_100dca00_v3 *)eax)[-1].f_2_1] + arg1->a_48[((struct o_100dca00_v3 *)eax)[-1].f_0_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)[-1].f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t25 >> 8u)] & 1u) ^ 0x20u);
        t27 = ((struct o_100dca00_v3 *)eax)->f_0_4 ^ t26;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t27;
        t28 = arg1->f_20 ^ t27;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t28;
        t29 = ((arg1->a_48[((struct o_100dca00_v3 *)eax)->f_0_1] + arg1->a_848[((struct o_100dca00_v3 *)eax)->f_2_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)->f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t28 >> 8u)] & 1u) ^ 0x20u);
        t30 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ t29;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t30;
        t31 = arg1->f_1c ^ t30;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t31;
        t32 = ((arg1->a_848[((struct o_100dca00_v3 *)eax)[-1].f_2_1] + arg1->a_48[((struct o_100dca00_v3 *)eax)[-1].f_0_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)[-1].f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t31 >> 8u)] & 1u) ^ 0x20u);
        t33 = ((struct o_100dca00_v3 *)eax)->f_0_4 ^ t32;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t33;
        t34 = arg1->f_18 ^ t33;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t34;
        t35 = ((arg1->a_48[((struct o_100dca00_v3 *)eax)->f_0_1] + arg1->a_848[((struct o_100dca00_v3 *)eax)->f_2_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)->f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t34 >> 8u)] & 1u) ^ 0x20u);
        t36 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ t35;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t36;
        t37 = arg1->f_14 ^ t36;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t37;
        t38 = ((arg1->a_848[((struct o_100dca00_v3 *)eax)[-1].f_2_1] + arg1->a_48[((struct o_100dca00_v3 *)eax)[-1].f_0_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)[-1].f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t37 >> 8u)] & 1u) ^ 0x20u);
        t39 = ((struct o_100dca00_v3 *)eax)->f_0_4 ^ t38;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t39;
        t40 = arg1->f_10 ^ t39;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t40;
        t41 = ((arg1->a_48[((struct o_100dca00_v3 *)eax)->f_0_1] + arg1->a_848[((struct o_100dca00_v3 *)eax)->f_2_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)->f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t40 >> 8u)] & 1u) ^ 0x20u);
        t42 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ t41;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t42;
        t43 = arg1->f_c ^ t42;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t43;
        t44 = ((arg1->a_848[((struct o_100dca00_v3 *)eax)[-1].f_2_1] + arg1->a_48[((struct o_100dca00_v3 *)eax)[-1].f_0_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)[-1].f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t43 >> 8u)] & 1u) ^ 0x20u);
        t45 = ((struct o_100dca00_v3 *)eax)->f_0_4 ^ t44;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t45;
        t46 = arg1->f_8 ^ t45;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t46;
        t47 = ((arg1->a_48[((struct o_100dca00_v3 *)eax)->f_0_1] + arg1->a_848[((struct o_100dca00_v3 *)eax)->f_2_1]) + ((arg1->a_c48[((struct o_100dca00_v3 *)eax)->f_3_1] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t46 >> 8u)] & 1u) ^ 0x20u);
        t48 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ t47;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t48;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = ((struct o_100dca00_v3 *)eax)->f_0_4;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t48;
        t49 = arg1->f_4 ^ t48;
        ((struct o_100dca00_v3 *)eax)->f_0_4 = t49;
        t50 = ((struct o_100dca00_v3 *)eax)[-1].f_0_4 ^ arg1->f_0;
        ((struct o_100dca00_v3 *)eax)[-1].f_0_4 = t50;
        if (edi != 1u)
        {
            eax = (uintptr_t)((((struct o_100dca00_v3 *)eax) + (2)));
            edi = edi - 1u;
            goto L_100dcf7b;
        }
        eax = (uintptr_t)((((struct o_100dca00_v3 *)eax) + (2)));
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_cipher_decrypt_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)net_cipher_decrypt_shared_step((struct o_100dca00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
