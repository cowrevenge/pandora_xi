/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102edcc3 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_get_sos_102edcc3.h"

uintptr_t D3DX_get_sos(uint32_t pnx_entry, struct o_102edcc3_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102ed9c8_6 *machine_ebx, struct x_menu_conf1 *machine_edi, struct o_102edcc3_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_102ed9c8_11 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_102ed9c8_11 *l_20;
    uint32_t l_1c;
    struct o_100013c0_t3 l_18;
    uintptr_t *l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_102edcc3_v238 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102edcc3_v238 *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    struct o_102edcc3_v363 *t25;
    uintptr_t t26;
    struct o_102edcc3_v238 *t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    struct o_102edcc3_v238 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102edcc3_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edce2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edcf1;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edcf7;
        case 4:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd04;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd0c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd1d;
        case 7:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd2a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd32;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd42;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd4f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd57;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd6a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd6f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd74;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edd86;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102eddb3;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102eddbc;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102eddc2;
        case 19:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102eddcf;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102eddd7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edde7;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102eddf4;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102eddfc;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102ede19;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102ede20;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102ede31;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102ede4e;
        case 28:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edea0;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edea6;
        case 30:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edeaf;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edeb7;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edeca;
        case 33:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102eded3;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102ededb;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edeee;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edef7;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edefb;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edf03;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102edcc3_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            goto E_102edf71;
        default:
            break;
    }
    t1 = (*(struct o_102ed9c8_v294 **)((unsigned char *)((struct o_102edcc3_5 *)in_esi) + XI_BY(0x14, 0x20)))->f_4;
    if (((struct o_102edcc3_5 *)in_esi)->f_190->f_51 != 0u)
    {
        eax = (uintptr_t)((struct o_102edcc3_5 *)in_esi)->f_190;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = (uintptr_t)(*(struct o_102ed9c8_v294 **)((unsigned char *)((struct o_102edcc3_5 *)in_esi) + XI_BY(0x14, 0x20)));
        edi = (uintptr_t)(*(struct o_102ed9c8_v294 **)((unsigned char *)((struct o_102edcc3_5 *)in_esi) + XI_BY(0x14, 0x20)))->f_0;
        loc_8 = t1;
    }
    else
    {
        ebx = (uintptr_t)(*(struct o_102ed9c8_v294 **)((unsigned char *)((struct o_102edcc3_5 *)in_esi) + XI_BY(0x14, 0x20)));
        edi = (uintptr_t)(*(struct o_102ed9c8_v294 **)((unsigned char *)((struct o_102edcc3_5 *)in_esi) + XI_BY(0x14, 0x20)))->f_0;
        loc_8 = t1;
    E_102edce2:;
        ((struct o_102edcc3_v234 *)in_esi)->a_0[0].f_0->f_14 = 0x3du;
        *out_eax = (uintptr_t)((struct o_102edcc3_v234 *)in_esi)->a_0[0].f_0;
        *out_edx = in_edx;
        t2 = ((struct o_102edcc3_v234 *)in_esi)->a_0[0].f_0;
        t3 = XI_CALL_AT(-48, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t4 = (*out_edx);
        eax = t3;
        ecx = (uintptr_t)((struct o_102edcc3_v234 *)in_esi);
        edx = t4;
    }
E_102edcf1:;
    if (loc_8 != 0u)
    {
        goto L_102edd0c;
    }
E_102edcf7:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = XI_CALL_AT(-48, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        goto L_102edef7;
    }
    edx = t6;
E_102edd04:;
    t7 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t7;
L_102edd0c:;
E_102edd0c:;
    t8 = ((uint32_t)((struct o_10108b50_v680 *)edi)->f_0) << 8u;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        loc_c = t8;
        goto L_102edd32;
    }
    eax = t8;
    loc_c = t8;
E_102edd1d:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = XI_CALL_AT(-48, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        goto L_102edef7;
    }
    edx = t10;
E_102edd2a:;
    t11 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t11;
L_102edd32:;
E_102edd32:;
    t12 = loc_c + ((struct o_10108b50_v680 *)edi)->f_0;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        loc_c = t12;
        goto L_102edd57;
    }
    eax = ((struct o_10108b50_v680 *)edi)->f_0;
    loc_c = t12;
E_102edd42:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = XI_CALL_AT(-48, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        goto L_102edef7;
    }
    edx = t14;
E_102edd4f:;
    t15 = ((struct o_102ed9c8_v439 *)ebx)->f_4;
    edi = (uintptr_t)((struct o_102ed9c8_v439 *)ebx)->f_0;
    loc_8 = t15;
L_102edd57:;
E_102edd57:;
    if (loc_c != ((((struct o_10108b50_v680 *)edi)->f_0 * 2u) + 6u))
    {
        ecx = (((struct o_10108b50_v680 *)edi)->f_0 * 2u) + 6u;
        loc_8 = loc_8 - 1u;
        loc_1c = ((struct o_10108b50_v680 *)edi)->f_0;
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        goto L_102edd74;
    }
    eax = ((struct o_10108b50_v680 *)edi)->f_0;
    ecx = (((struct o_10108b50_v680 *)edi)->f_0 * 2u) + 6u;
    loc_8 = loc_8 - 1u;
    loc_1c = ((struct o_10108b50_v680 *)edi)->f_0;
    edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
E_102edd6a:;
    if (((int32_t)eax) < 1)
    {
        goto L_102edd74;
    }
E_102edd6f:;
    if (((int32_t)eax) <= 4)
    {
        goto L_102edd86;
    }
L_102edd74:;
E_102edd74:;
    ((struct o_102edcc3_v234 *)in_esi)->a_0[0].f_0->f_14 = 9u;
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)((struct o_102edcc3_v234 *)in_esi)->a_0[0].f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    eax = loc_1c;
    edx = t16;
L_102edd86:;
E_102edd86:;
    ((struct o_102edcc3_v313 *)in_esi)->a_0[0].f_0->f_14 = 0x66u;
    t17 = ((struct o_102edcc3_v313 *)in_esi)->a_0[0].f_0;
    t17->f_18 = eax;
    *out_edx = edx;
    XI_CALL_AT(-52, (uintptr_t)((struct o_102edcc3_v313 *)in_esi)->a_0[0].f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    ((struct o_102edcc3_v313 *)in_esi)->f_120 = loc_1c;
    if (((int32_t)loc_1c) <= 0)
    {
        eax = loc_1c;
        edx = t18;
        goto L_102edea0;
    }
    edx = t18;
E_102eddb3:;
    eax = (uint32_t)in_esi + 0x124u;
    loc_18 = 0u;
    loc_14 = (uint32_t)in_esi + 0x124u;
L_102eddbc:;
E_102eddbc:;
    if (loc_8 != 0u)
    {
        ecx = 1u;
        goto L_102eddd7;
    }
E_102eddc2:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = XI_CALL_AT(-48, (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u, 0u);
    t20 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        goto L_102edef7;
    }
    edx = t20;
E_102eddcf:;
    t21 = ((struct o_102ed9c8_v527 *)ebx)->f_4;
    ecx = (uintptr_t)((struct o_102edcc3_v338 *)in_esi);
    edi = (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_0;
    loc_8 = t21;
L_102eddd7:;
E_102eddd7:;
    if (loc_8 != 1u)
    {
        loc_8 = loc_8 - 1u;
        loc_10 = *((uint8_t *)edi);
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_102eddfc;
    }
    eax = *((uint8_t *)edi);
    loc_10 = *((uint8_t *)edi);
E_102edde7:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = XI_CALL_AT(-48, (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t23 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        goto L_102edef7;
    }
    edx = t23;
E_102eddf4:;
    t24 = ((struct o_102ed9c8_v527 *)ebx)->f_4;
    edi = (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_0;
    loc_8 = t24;
L_102eddfc:;
E_102eddfc:;
    t25 = ((struct o_102edcc3_v338 *)in_esi)->f_c4;
    if (((int32_t)((struct o_102edcc3_v338 *)in_esi)->a_0[0].f_20) <= 0)
    {
        loc_8 = loc_8 - 1u;
        loc_c = 0u;
        loc_24 = *((uint8_t *)edi);
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        loc_20 = (uintptr_t)t25;
        goto L_102ede31;
    }
    eax = *((uint8_t *)edi);
    ecx = (uintptr_t)t25;
    loc_8 = loc_8 - 1u;
    loc_c = 0u;
    loc_24 = *((uint8_t *)edi);
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
L_102ede19:;
E_102ede19:;
    if ((uint32_t)loc_10 == ((struct o_102ed9c8_v538 *)ecx)->f_0)
    {
        goto L_102ede4e;
    }
E_102ede20:;
    if (((int32_t)(loc_c + 1u)) < ((int32_t)((struct o_102edcc3_v338 *)in_esi)->a_0[0].f_20))
    {
        ecx = (uint32_t)ecx + 0x54u;
        loc_c = loc_c + 1u;
        goto L_102ede19;
    }
    edx = loc_c + 1u;
    loc_c = loc_c + 1u;
    loc_20 = (uint32_t)ecx + 0x54u;
L_102ede31:;
E_102ede31:;
    ((struct o_102edcc3_v338 *)in_esi)->a_0[0].f_0->f_14 = 5u;
    ((struct o_102edcc3_v338 *)in_esi)->a_0[0].f_0->f_18 = loc_10;
    XI_CALL_AT(-48, (uintptr_t)((struct o_102edcc3_v338 *)in_esi)->a_0[0].f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)loc_10, (uintptr_t)0u, 0u);
    eax = loc_24;
    ecx = (uintptr_t)((struct o_102edcc3_v363 *)loc_20);
L_102ede4e:;
E_102ede4e:;
    *((uintptr_t *)loc_14) = (uintptr_t)((struct o_102edcc3_v386 *)ecx);
    ((struct o_102edcc3_v386 *)ecx)->a_0[0].f_18 = (uint32_t)((uint32_t)eax & 0xfu);
    t26 = ((uint32_t)(((int32_t)eax) >> 4u)) & 0xfu;
    *(uintptr_t *)((unsigned char *)((struct o_102edcc3_v386 *)ecx) + XI_BY(0x14, 0x20)) = t26;
    t27 = ((struct o_102edcc3_v338 *)in_esi)->a_0[0].f_0;
    t27->f_18 = loc_10;
    t28 = *(uintptr_t *)((unsigned char *)((struct o_102edcc3_v386 *)ecx) + XI_BY(0x14, 0x20));
    t27->f_1c = t28;
    t29 = ((struct o_102edcc3_v386 *)ecx)->a_0[0].f_18;
    t27->f_20 = t29;
    ((struct o_102edcc3_v338 *)in_esi)->a_0[0].f_0->f_14 = 0x67u;
    *out_edx = t28;
    XI_CALL_AT(-52, (uintptr_t)((struct o_102edcc3_v338 *)in_esi)->a_0[0].f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 0u);
    t30 = (*out_edx);
    if (((int32_t)(loc_18 + 1u)) < ((int32_t)loc_1c))
    {
        eax = loc_18 + 1u;
        edx = t30;
        loc_18 = loc_18 + 1u;
        loc_14 = (uintptr_t)(((uintptr_t *)loc_14) + (1));
        goto L_102eddbc;
    }
    eax = loc_18 + 1u;
    edx = t30;
L_102edea0:;
E_102edea0:;
    if (loc_8 != 0u)
    {
        ecx = 1u;
        goto L_102edeb7;
    }
E_102edea6:;
    *out_eax = eax;
    *out_edx = edx;
    t31 = XI_CALL_AT(-48, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u, 0u);
    t32 = (*out_edx);
    if (((uint8_t)t31) == 0u)
    {
        eax = t31;
        goto L_102edef7;
    }
    edx = t32;
E_102edeaf:;
    t33 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t33;
L_102edeb7:;
E_102edeb7:;
    t34 = ((struct o_10108b50_v680 *)edi)->f_0;
    ((struct o_102edcc3_v426 *)in_esi)->f_168 = t34;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102ededb;
    }
    eax = t34;
E_102edeca:;
    *out_eax = eax;
    *out_edx = edx;
    t35 = XI_CALL_AT(-48, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t36 = (*out_edx);
    if (((uint8_t)t35) == 0u)
    {
        eax = t35;
        goto L_102edef7;
    }
    edx = t36;
E_102eded3:;
    t37 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t37;
L_102ededb:;
E_102ededb:;
    t38 = ((struct o_10108b50_v680 *)edi)->f_0;
    ((struct o_102edcc3_v445 *)in_esi)->f_16c = t38;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102edf03;
    }
    eax = t38;
E_102edeee:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = XI_CALL_AT(-48, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t40 = (*out_edx);
    if (((uint8_t)t39) != 0u)
    {
        edx = t40;
        goto L_102edefb;
    }
    eax = t39;
L_102edef7:;
E_102edef7:;
    eax = (uint32_t)eax & 0xffffff00u;
L_102edf71:;
E_102edf71:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return eax;
L_102edefb:;
E_102edefb:;
    t41 = ((struct o_102ed9c8_v439 *)ebx)->f_4;
    edi = (uintptr_t)((struct o_102ed9c8_v439 *)ebx)->f_0;
    loc_8 = t41;
L_102edf03:;
E_102edf03:;
    t42 = ((struct o_10001240_v247 *)edi)->f_0 & 0xfu;
    t43 = ((struct o_10001240_v247 *)edi)->f_0;
    ((struct o_102edcc3_v468 *)in_esi)->f_174 = t42;
    t44 = ((uint32_t)(((int32_t)t43) >> 4u)) & 0xfu;
    t45 = ((struct o_102edcc3_v468 *)in_esi)->a_0[0].f_0;
    ((struct o_102edcc3_v468 *)in_esi)->f_170 = t44;
    t46 = ((struct o_102edcc3_v468 *)in_esi)->f_168;
    t45->f_18 = t46;
    t47 = ((struct o_102edcc3_v468 *)in_esi)->f_16c;
    t45->f_1c = t47;
    t48 = ((struct o_102edcc3_v468 *)in_esi)->f_170;
    t45->f_20 = t48;
    t49 = ((struct o_102edcc3_v468 *)in_esi)->f_174;
    t45->f_24 = t49;
    ((struct o_102edcc3_v468 *)in_esi)->a_0[0].f_0->f_14 = 0x68u;
    XI_CALL_AT(-52, (uintptr_t)((struct o_102edcc3_v468 *)in_esi)->a_0[0].f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t49, (uintptr_t)0u, 0u);
    ((struct o_102edcc3_v468 *)in_esi)->f_190->f_54 = 0u;
    ((struct o_102edcc3_v468 *)in_esi)->a_0[1].f_28 = (uint32_t)(((struct o_102edcc3_v468 *)in_esi)->a_0[1].f_28 + 1u);
    ((struct o_10251940_0 *)ebx)->f_4 = (uint32_t)(loc_8 - 1u);
    ((struct o_10251940_0 *)ebx)->f_0 = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    eax = ((loc_8 - 1u) & 0xffffff00u) | 1u;
    goto L_102edf71;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_sos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_get_sos(((a0) == 0x102edce2u ? 1u : (a0) == 0x102edcf1u ? 2u : (a0) == 0x102edcf7u ? 3u : (a0) == 0x102edd04u ? 4u : (a0) == 0x102edd0cu ? 5u : (a0) == 0x102edd1du ? 6u : (a0) == 0x102edd2au ? 7u : (a0) == 0x102edd32u ? 8u : (a0) == 0x102edd42u ? 9u : (a0) == 0x102edd4fu ? 10u : (a0) == 0x102edd57u ? 11u : (a0) == 0x102edd6au ? 12u : (a0) == 0x102edd6fu ? 13u : (a0) == 0x102edd74u ? 14u : (a0) == 0x102edd86u ? 15u : (a0) == 0x102eddb3u ? 16u : (a0) == 0x102eddbcu ? 17u : (a0) == 0x102eddc2u ? 18u : (a0) == 0x102eddcfu ? 19u : (a0) == 0x102eddd7u ? 20u : (a0) == 0x102edde7u ? 21u : (a0) == 0x102eddf4u ? 22u : (a0) == 0x102eddfcu ? 23u : (a0) == 0x102ede19u ? 24u : (a0) == 0x102ede20u ? 25u : (a0) == 0x102ede31u ? 26u : (a0) == 0x102ede4eu ? 27u : (a0) == 0x102edea0u ? 28u : (a0) == 0x102edea6u ? 29u : (a0) == 0x102edeafu ? 30u : (a0) == 0x102edeb7u ? 31u : (a0) == 0x102edecau ? 32u : (a0) == 0x102eded3u ? 33u : (a0) == 0x102ededbu ? 34u : (a0) == 0x102edeeeu ? 35u : (a0) == 0x102edef7u ? 36u : (a0) == 0x102edefbu ? 37u : (a0) == 0x102edf03u ? 38u : (a0) == 0x102edf71u ? 39u : 0u), (struct o_102edcc3_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102ed9c8_6 *)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (struct o_102edcc3_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
