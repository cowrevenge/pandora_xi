/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032635c */
#define XI_TYPED
#include "free_ld12mul_1032635c_1032635c.h"
#include "free_addl_10325e41_10325e41.h"
#include "free_shl_12_10325ec0_10325ec0.h"
#include "free_shr_12_10325eee_10325eee.h"

void free_ld12mul_1032635c(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10003640_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_1004e8d0_v8795 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100055a0_v3 l_20;
    struct o_10005a40_v6146 l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    struct o_1032635c_10 *t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    struct o_1032635c_10 *t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263a4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263af;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263ba;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263c1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263c5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263cf;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263d7;
        case 8:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263de;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263e2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263e7;
        case 11:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263e9;
        case 12:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263ee;
        case 13:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263f6;
        case 14:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263fb;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103263ff;
        case 16:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1032640c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1032641c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326427;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326438;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10326456;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1032645d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10326463;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326470;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326480;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1032648e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326494;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1032649d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103264ac;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103264b3;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103264c1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103264cc;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103264d2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103264d5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_103264de;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_103264e2;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_103264e8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103264ec;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103264f4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326503;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326509;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326513;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1032651f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1032652a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326530;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326535;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326538;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10326541;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_4 = l_4.f_0;
            goto E_10326556;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1032655c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10326577;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_18 = 0u;
    l_28.f_0_4 = 0u;
    l_24.f_0 = 0u;
    l_20.f_0 = 0u;
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_1032635c_10 *)arg_0x8)->f_a;
    t2 = (t1 & 0x7fffu) + (((struct o_1032635c_10 *)arg_0x4)->f_a & 0x7fffu);
    t3 = ((struct o_1032635c_10 *)arg_0x4)->f_a;
    t4 = ((struct o_1032635c_10 *)arg_0x8);
    t5 = ((struct o_1032635c_10 *)arg_0x4);
    arg_0x4 = t2;
    if ((t3 & 0x7fffu) >= 0x7fffu)
    {
        esi = (uintptr_t)t5;
        edi = (t1 ^ t3) & 0x8000u;
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_1032655c;
    }
    eax = t3 & 0x7fffu;
    ecx = t1 & 0x7fffu;
    edx = t2;
    ebx = (uintptr_t)t4;
    esi = (uintptr_t)t5;
    edi = (t1 ^ t3) & 0x8000u;
E_103263a4:;
    if (((uint16_t)ecx) >= 0x7fffu)
    {
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_1032655c;
    }
E_103263af:;
    if (((uint16_t)edx) > 0xbffdu)
    {
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_1032655c;
    }
E_103263ba:;
    if (((uint16_t)edx) > 0x3fbfu)
    {
        goto L_103263c5;
    }
E_103263c1:;
L_103263ff:;
E_103263ff:;
    ((struct o_1000d950_0 *)esi)->f_8 = 0u;
    ((struct o_1000d950_0 *)esi)->f_4 = 0u;
    ((struct o_1000d950_0 *)esi)->f_0 = 0u;
L_10326577:;
E_10326577:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_4.f_0;
    return;
L_103263c5:;
E_103263c5:;
    if (((uint16_t)eax) != 0u)
    {
        goto L_103263e7;
    }
E_103263cf:;
    t6 = arg_0x4;
    arg_0x4 = (uint32_t)t6 + 1u;
    t7 = ((struct o_10004a80_1 *)esi)->f_8;
    if ((t7 & 0x7fffffffu) != 0u)
    {
        goto L_103263e7;
    }
E_103263d7:;
    t8 = ((struct o_1000d400_0 *)esi)->f_4;
    if (t8 != 0u)
    {
        goto L_103263e9;
    }
E_103263de:;
    t9 = ((struct o_100013c0_t3 *)esi)->f_0;
    if (t9 != 0u)
    {
        goto L_103263e9;
    }
E_103263e2:;
    eax = 0u;
    loc_4 = in_ebp;
    loc_2c = in_ebx;
    loc_30 = in_esi;
    loc_34 = in_edi;
L_10326556:;
E_10326556:;
    ((struct o_1005e360_v2 *)esi)->f_a = (uint16_t)((uint16_t)eax);
    goto L_10326577;
L_103263e7:;
E_103263e7:;
L_103263e9:;
E_103263e9:;
    if (((uint16_t)ecx) != 0u)
    {
        goto L_1032640c;
    }
E_103263ee:;
    t10 = arg_0x4;
    arg_0x4 = (uint32_t)t10 + 1u;
    t11 = ((struct o_10004a80_1 *)ebx)->f_8;
    if ((t11 & 0x7fffffffu) != 0u)
    {
        goto L_1032640c;
    }
E_103263f6:;
    t12 = ((struct o_1000d400_0 *)ebx)->f_4;
    if (t12 != 0u)
    {
        goto L_1032640c;
    }
E_103263fb:;
    t13 = ((struct o_100013c0_t3 *)ebx)->f_0;
    if (t13 != 0u)
    {
        goto L_1032640c;
    }
    goto L_103263ff;
L_1032640c:;
E_1032640c:;
    l_14 = 0u;
    l_8 = (uintptr_t)(&l_24);
    arg_0x8 = 5u;
    edx = 0x7fffffffu;
    loc_4 = in_ebp;
    loc_2c = in_ebx;
    loc_30 = in_esi;
    loc_34 = in_edi;
    loc_18 = 0u;
    loc_28 = 0u;
    loc_24 = 0u;
    loc_20 = 0u;
    loc_14 = 0u;
    loc_8 = (uintptr_t)(&l_24);
L_1032641c:;
E_1032641c:;
    t14 = arg_0x8;
    if (((int32_t)t14) > 0)
    {
        eax = loc_14 * 2u;
    E_10326427:;
        l_c = (uint32_t)((uint32_t)eax + (uint32_t)esi);
        l_10 = (uint32_t)((uint32_t)ebx + 8u);
        t15 = arg_0x8;
        l_1c.f_0 = t15;
        loc_c = (uint32_t)eax + (uint32_t)esi;
        loc_10 = (uint32_t)ebx + 8u;
        loc_1c = t15;
    L_10326438:;
    E_10326438:;
        l_38.f_0 = (uintptr_t)(((uint32_t *)loc_8) + (-1));
        t16 = ((uint32_t)(*((uint16_t *)loc_c))) * (*((uint16_t *)loc_10));
        l_3c.f_0 = t16;
        t17 = ((uint32_t *)loc_8)[-1];
        l_40.f_0 = t17;
        *out_eax = t16;
        *out_ecx = (uintptr_t)(((uint32_t *)loc_8) + (-1));
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (free_addl_10325e41(t17, t16, (struct o_100013c0_t3 *)(((uint32_t *)loc_8) + (-1)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
        loc_8 = l_8;
    E_10326456:;
        if (eax != 0)
        {
        E_1032645d:;
            t21 = *((uint16_t *)loc_8);
            *((uint16_t *)loc_8) = (uint16_t)((uint16_t)(t21 + 1u));
            loc_8 = l_8;
        }
    E_10326463:;
        t22 = l_c;
        l_c = (uint32_t)((uint32_t)t22 + 2u);
        t23 = l_10;
        l_10 = (uint32_t)((uint32_t)t23 - 2u);
        t24 = l_1c.f_0;
        l_1c.f_0 = (uint32_t)((uint32_t)t24 - 1u);
        if (t24 != 1u)
        {
            loc_4 = l_4.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_18 = l_18;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14;
            loc_c = (uint32_t)t22 + 2u;
            loc_10 = (uint32_t)t23 - 2u;
            loc_1c = (uint32_t)t24 - 1u;
            goto L_10326438;
        }
        loc_4 = l_4.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_18 = l_18;
        loc_28 = l_28.f_0_4;
        loc_24 = l_24.f_0;
        loc_20 = l_20.f_0;
        loc_14 = l_14;
    }
E_10326470:;
    l_8 = (uint32_t)((uint32_t)loc_8 + 2u);
    l_14 = (uint32_t)(loc_14 + 1u);
    t25 = arg_0x8;
    arg_0x8 = (uint32_t)t25 - 1u;
    t26 = arg_0x8;
    if (((int32_t)t26) > 0)
    {
        loc_14 = loc_14 + 1u;
        loc_8 = (uint32_t)loc_8 + 2u;
        goto L_1032641c;
    }
E_10326480:;
    t27 = arg_0x4;
    arg_0x4 = (uint32_t)t27 + 0xc002u;
    t28 = (uint16_t)arg_0x4;
    if (((int16_t)t28) <= 0)
    {
        goto L_103264b3;
    }
L_1032648e:;
E_1032648e:;
    if (((loc_20 >> 0x18u) & 0x80u) != 0u)
    {
        goto L_103264ac;
    }
E_10326494:;
    l_38.f_0 = (uintptr_t)(&l_28);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)(&l_28), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t29 = (*out_edx);
    edx = t29;
E_1032649d:;
    t30 = arg_0x4;
    arg_0x4 = (uint32_t)t30 + 0xffffu;
    t31 = (uint16_t)arg_0x4;
    if (((int16_t)t31) > 0)
    {
        ecx = (uintptr_t)(&l_28);
        loc_4 = l_4.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_18 = l_18;
        loc_28 = l_28.f_0_4;
        loc_24 = l_24.f_0;
        loc_20 = l_20.f_0;
        goto L_1032648e;
    }
    ecx = (uintptr_t)(&l_28);
    loc_4 = l_4.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_18 = l_18;
    loc_28 = l_28.f_0_4;
    loc_24 = l_24.f_0;
    loc_20 = l_20.f_0;
L_103264ac:;
E_103264ac:;
    t32 = (uint16_t)arg_0x4;
    if (((int16_t)t32) > 0)
    {
        goto L_103264ec;
    }
L_103264b3:;
E_103264b3:;
    t33 = arg_0x4;
    arg_0x4 = (uint32_t)t33 + 0xffffu;
    t34 = (uint16_t)arg_0x4;
    if (((int16_t)t34) < 0)
    {
    E_103264c1:;
        t35 = arg_0x4;
        t36 = (uint16_t)arg_0x4;
        arg_0x4 = (uint32_t)t35 - ((uint32_t)((int16_t)t36));
        ebx = -((uint32_t)((int16_t)t36));
    L_103264cc:;
    E_103264cc:;
        if (loc_28 & 1u)
        {
        E_103264d2:;
            l_18 = (uint32_t)(loc_18 + 1u);
            loc_18 = loc_18 + 1u;
        }
    E_103264d5:;
        l_38.f_0 = (uintptr_t)(&l_28);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_edi = (*out_edi);
            pnx_callee_esi = (*out_esi);
            (free_shr_12_10325eee((struct o_1003f8a0_v79 *)(&l_28), (*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
        }
        t37 = (*out_edx);
        edx = t37;
    E_103264de:;
        if (ebx != 1u)
        {
            ecx = (uintptr_t)(&l_28);
            ebx = (uint32_t)ebx - 1u;
            loc_4 = l_4.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_18 = l_18;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto L_103264cc;
        }
    E_103264e2:;
        t38 = l_18;
        if (t38 == 0u)
        {
            ecx = (uintptr_t)(&l_28);
            loc_4 = l_4.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
        }
        else
        {
        E_103264e8:;
            t39 = l_28.f_0_1;
            l_28.f_0_1 = (uint8_t)((uint8_t)(t39 | 1u));
            ecx = (uintptr_t)(&l_28);
            loc_4 = l_4.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
        }
    }
L_103264ec:;
E_103264ec:;
    if (((uint16_t)loc_28) > 0x8000u)
    {
        goto L_10326503;
    }
E_103264f4:;
    if ((loc_28 & 0x1ffffu) != 0x18000u)
    {
        goto L_10326538;
    }
L_10326503:;
E_10326503:;
    t40 = *((uint32_t *)((unsigned char *)&l_28.f_0_4 + 2));
    if (t40 != 0xffffffffu)
    {
    E_10326535:;
        t48 = *((uint32_t *)((unsigned char *)&l_28.f_0_4 + 2));
        *((uint32_t *)((unsigned char *)&l_28.f_0_4 + 2)) = (uint32_t)(t48 + 1u);
        loc_28 = l_28.f_0_4;
        loc_24 = l_24.f_0;
    }
    else
    {
    E_10326509:;
        t41 = *((uint32_t *)((unsigned char *)&l_28.f_0_4 + 2));
        *((uint32_t *)((unsigned char *)&l_28.f_0_4 + 2)) = 0u;
        t42 = *((uint32_t *)((unsigned char *)&l_24.f_0 + 2));
        if (t42 != 0xffffffffu)
        {
        E_10326530:;
            t47 = *((uint32_t *)((unsigned char *)&l_24.f_0 + 2));
            *((uint32_t *)((unsigned char *)&l_24.f_0 + 2)) = (uint32_t)(t47 + 1u);
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
        }
        else
        {
        E_10326513:;
            t43 = *((uint32_t *)((unsigned char *)&l_24.f_0 + 2));
            *((uint32_t *)((unsigned char *)&l_24.f_0 + 2)) = 0u;
            t44 = *((uint16_t *)((unsigned char *)&l_20.f_0 + 2));
            if (((uint16_t)t44) != 0xffffu)
            {
            E_1032652a:;
                t46 = *((uint16_t *)((unsigned char *)&l_20.f_0 + 2));
                *((uint16_t *)((unsigned char *)&l_20.f_0 + 2)) = (uint16_t)((uint16_t)(t46 + 1u));
                loc_28 = l_28.f_0_4;
                loc_24 = l_24.f_0;
                loc_20 = l_20.f_0;
            }
            else
            {
            E_1032651f:;
                t45 = arg_0x4;
                arg_0x4 = (uint32_t)t45 + 1u;
                *((uint16_t *)((unsigned char *)&l_20.f_0 + 2)) = (uint16_t)0x8000u;
                loc_28 = l_28.f_0_4;
                loc_24 = l_24.f_0;
                loc_20 = l_20.f_0;
            }
        }
    }
L_10326538:;
E_10326538:;
    if (((uint16_t)arg_0x4) >= 0x7fffu)
    {
        goto L_1032655c;
    }
    eax = arg_0x4;
E_10326541:;
    ((struct o_1032635c_v455 *)esi)->f_0 = (uint16_t)(loc_28 >> 0x10u);
    t49 = l_24.f_0;
    ((struct o_1032635c_v455 *)esi)->f_2 = t49;
    t50 = l_20.f_0;
    ((struct o_1032635c_v455 *)esi)->f_6 = t50;
    eax = (uint32_t)eax | (uint32_t)edi;
    loc_4 = l_4.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    goto L_10326556;
L_1032655c:;
E_1032655c:;
    t51 = ((struct o_1000d950_0 *)esi)->f_4;
    ((struct o_1000d950_0 *)esi)->f_4 = 0u;
    t52 = ((struct o_1000d950_0 *)esi)->f_0;
    ((struct o_1000d950_0 *)esi)->f_0 = 0u;
    t53 = ((-(((uint16_t)edi) != 0u)) & 0x80000000u) + 0x7fff8000u;
    ((struct o_1000d950_0 *)esi)->f_8 = t53;
    goto L_10326577;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ld12mul_1032635c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) free_ld12mul_1032635c(((a0) == 0x103263a4u ? 1u : (a0) == 0x103263afu ? 2u : (a0) == 0x103263bau ? 3u : (a0) == 0x103263c1u ? 4u : (a0) == 0x103263c5u ? 5u : (a0) == 0x103263cfu ? 6u : (a0) == 0x103263d7u ? 7u : (a0) == 0x103263deu ? 8u : (a0) == 0x103263e2u ? 9u : (a0) == 0x103263e7u ? 10u : (a0) == 0x103263e9u ? 11u : (a0) == 0x103263eeu ? 12u : (a0) == 0x103263f6u ? 13u : (a0) == 0x103263fbu ? 14u : (a0) == 0x103263ffu ? 15u : (a0) == 0x1032640cu ? 16u : (a0) == 0x1032641cu ? 17u : (a0) == 0x10326427u ? 18u : (a0) == 0x10326438u ? 19u : (a0) == 0x10326456u ? 20u : (a0) == 0x1032645du ? 21u : (a0) == 0x10326463u ? 22u : (a0) == 0x10326470u ? 23u : (a0) == 0x10326480u ? 24u : (a0) == 0x1032648eu ? 25u : (a0) == 0x10326494u ? 26u : (a0) == 0x1032649du ? 27u : (a0) == 0x103264acu ? 28u : (a0) == 0x103264b3u ? 29u : (a0) == 0x103264c1u ? 30u : (a0) == 0x103264ccu ? 31u : (a0) == 0x103264d2u ? 32u : (a0) == 0x103264d5u ? 33u : (a0) == 0x103264deu ? 34u : (a0) == 0x103264e2u ? 35u : (a0) == 0x103264e8u ? 36u : (a0) == 0x103264ecu ? 37u : (a0) == 0x103264f4u ? 38u : (a0) == 0x10326503u ? 39u : (a0) == 0x10326509u ? 40u : (a0) == 0x10326513u ? 41u : (a0) == 0x1032651fu ? 42u : (a0) == 0x1032652au ? 43u : (a0) == 0x10326530u ? 44u : (a0) == 0x10326535u ? 45u : (a0) == 0x10326538u ? 46u : (a0) == 0x10326541u ? 47u : (a0) == 0x10326556u ? 48u : (a0) == 0x1032655cu ? 49u : (a0) == 0x10326577u ? 50u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10003640_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
