/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ce250 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_load_motion_resource_100ce250.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_load_motion_resource(uint32_t pnx_entry, struct o_100ce250_1 *self, struct o_100013c0_t3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_100ce250_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n22070 *)(uintptr_t)(xi_my + (-32)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    _Alignas(16) unsigned char xi_block[232];
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_20 (*(struct o_n22070 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
    arg_at_c.f_0_4 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    struct o_100ce250_t3 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100ce250_t3 *t16;
    struct o_100013c0_t3 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_100013c0_t3 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_100ce250_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_100013c0_t3 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100ce265;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100ce27a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce27f;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100ce284;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce2a1;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2ae;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2b6;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2ba;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2bc;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2bf;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2c3;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2c7;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2c9;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2df;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2ea;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2ee;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce2fe;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce305;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce317;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce330;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce33d;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce345;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce349;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce34b;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce34e;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce352;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce356;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce358;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce372;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce37d;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce381;
        case 32:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce391;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce398;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce3aa;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce3b8;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce3bf;
        case 37:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce3c5;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce3c9;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce3cd;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce3cf;
        case 41:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce3da;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce3e7;
        case 43:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce3ef;
        case 44:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce3f3;
        case 45:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce3f5;
        case 46:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce3f8;
        case 47:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce3fc;
        case 48:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce400;
        case 49:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce402;
        case 50:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce41c;
        case 51:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce427;
        case 52:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce42b;
        case 53:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce43b;
        case 54:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce446;
        case 55:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce45a;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    if (arg2 != 0x74696e69u)
    {
        edi = arg2;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
    E_100ce265:;
        l_38.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)self->f_0;
        t1 = self->f_0;
        t2 = (struct o_100013c0_t3 *)XI_CALL_AT(-52, (uintptr_t)t1->a_0[3].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_20));
        if (t2->f_0 == 0u)
        {
            edi = arg2;
            loc_28 = in_ebx;
            loc_2c = in_ebp;
            loc_30 = in_esi;
            loc_34 = in_edi;
        }
        else
        {
            eax = t2->f_0;
        E_100ce27a:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                edi = arg2;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
            }
            else
            {
            E_100ce27f:;
                edi = 0x30696e69u;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
            }
        }
    }
E_100ce284:;
    l_38.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)self->f_0;
    t3 = self->f_0;
    t4 = (struct o_100013c0_t3 *)XI_CALL_AT(-52, (uintptr_t)t3->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_20));
    t5 = (*out_edx);
    l_24.f_0 = t4->f_0;
    if (t4->f_0 == 0u)
    {
        goto L_100ce317;
    }
    eax = t4->f_0;
    edx = t5;
    loc_24 = t4->f_0;
E_100ce2a1:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
    t7 = (*out_edx);
    if (((uint8_t)t6) != 1u)
    {
        goto L_100ce317;
    }
    edx = t7;
E_100ce2ae:;
    if (l_24.f_0 == 0u)
    {
    E_100ce2ba:;
        eax = 0u;
    }
    else
    {
        eax = l_24.f_0;
    E_100ce2b6:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100ce2bc:;
    esi = ((struct o_10028cd0_v255 *)eax)->f_14;
L_100ce2bf:;
E_100ce2bf:;
    if (esi == 0)
    {
    E_100ce2c7:;
        eax = 0u;
    }
    else
    {
    E_100ce2c3:;
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_100ce2c9:;
    l_38.f_0 = arg3;
    l_3c.f_0 = edi;
    l_40.f_0 = 0x2bu;
    l_44.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(((struct o_n21897 *)&l_20.a_4[0])), (struct o_10047ce0_v394 *)eax, 0x2bu, edi, arg3, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (l_8 != 0)
    {
        eax = l_8;
        goto L_100ce2fe;
    }
    eax = l_8;
    edx = t8;
E_100ce2df:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_edx);
    if (t9 == 0)
    {
        goto L_100ce317;
    }
    eax = t9;
    edx = t10;
E_100ce2ea:;
    if (eax == ((struct o_100013c0_t3 *)esi)->f_0)
    {
        goto L_100ce317;
    }
E_100ce2ee:;
    t11 = g_1047d130 - 1u;
    t12 = ((struct o_10028cd0_v255 *)eax)->f_14;
    g_1047d130 = t11;
    esi = t12;
    goto L_100ce2bf;
L_100ce2fe:;
E_100ce2fe:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        goto L_100ce317;
    }
    eax = ((struct o_10028cd0_v255 *)eax)->f_14;
E_100ce305:;
    t13 = l_2c.f_0;
    t14 = l_30.f_0;
    t15 = l_34.f_0;
    arg1->f_0 = (uint32_t)eax;
    *out_ebx = l_28.f_0;
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = t13;
    return (uintptr_t)arg1;
L_100ce317:;
E_100ce317:;
    l_38.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = (uintptr_t)self->f_0;
    t16 = self->f_0;
    t17 = (struct o_100013c0_t3 *)XI_CALL_AT(-52, (uintptr_t)t16->a_0[3].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_c));
    t18 = (*out_edx);
    l_24.f_0 = t17->f_0;
    if (t17->f_0 == 0u)
    {
        edx = t18;
        goto L_100ce3aa;
    }
    eax = t17->f_0;
    edx = t18;
    loc_24 = t17->f_0;
E_100ce330:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t19 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
    t20 = (*out_edx);
    if (((uint8_t)t19) != 1u)
    {
        edx = t20;
        goto L_100ce3aa;
    }
    edx = t20;
E_100ce33d:;
    if (l_24.f_0 == 0u)
    {
    E_100ce349:;
        eax = 0u;
    }
    else
    {
        eax = l_24.f_0;
    E_100ce345:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100ce34b:;
    esi = ((struct o_10028cd0_v255 *)eax)->f_14;
L_100ce34e:;
E_100ce34e:;
    if (esi == 0)
    {
    E_100ce356:;
        eax = 0u;
    }
    else
    {
    E_100ce352:;
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_100ce358:;
    l_38.f_0 = arg3;
    l_3c.f_0 = arg2;
    l_40.f_0 = 0x2bu;
    l_44.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(((struct o_n21897 *)&l_20.a_4[0])), (struct o_10047ce0_v394 *)eax, 0x2bu, arg2, arg3, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if (l_8 != 0)
    {
        eax = l_8;
        edx = t21;
        goto L_100ce391;
    }
    eax = l_8;
    edx = t21;
E_100ce372:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t23 = (*out_edx);
    if (t22 == 0)
    {
        edx = t23;
        goto L_100ce3aa;
    }
    eax = t22;
    edx = t23;
E_100ce37d:;
    if (eax == ((struct o_100013c0_t3 *)esi)->f_0)
    {
        goto L_100ce3aa;
    }
E_100ce381:;
    t24 = g_1047d130 - 1u;
    t25 = ((struct o_10028cd0_v255 *)eax)->f_14;
    g_1047d130 = t24;
    esi = t25;
    goto L_100ce34e;
L_100ce391:;
E_100ce391:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        goto L_100ce3aa;
    }
    eax = ((struct o_10028cd0_v255 *)eax)->f_14;
E_100ce398:;
    t26 = l_2c.f_0;
    t27 = l_30.f_0;
    t28 = l_34.f_0;
    arg1->f_0 = (uint32_t)eax;
    *out_ebx = l_28.f_0;
    *out_esi = t27;
    *out_edi = t28;
    *out_ebp = t26;
    return (uintptr_t)arg1;
L_100ce3aa:;
E_100ce3aa:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x7e4, 0xfbc))) == 0)
    {
        goto L_100ce446;
    }
    ebx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e4, 0xfbc));
L_100ce3b8:;
E_100ce3b8:;
    if (((struct o_100446a0_v319 *)ebx)->f_1c == 0u)
    {
        goto L_100ce43b;
    }
    eax = ((struct o_100446a0_v319 *)ebx)->f_1c;
E_100ce3bf:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_100ce43b;
    }
    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
E_100ce3c5:;
    if (eax == 0)
    {
    E_100ce3cd:;
        eax = 0u;
    }
    else
    {
    E_100ce3c9:;
        eax = ecx;
    }
E_100ce3cf:;
    t29 = ((struct o_10028cd0_v255 *)eax)->f_14;
    l_24.f_0 = t29;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        goto L_100ce43b;
    }
    eax = t29;
    loc_24 = t29;
E_100ce3da:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t30 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
    t31 = (*out_edx);
    if (((uint8_t)t30) == 0u)
    {
        edx = t31;
        goto L_100ce43b;
    }
E_100ce3e7:;
    if (l_24.f_0 == 0u)
    {
    E_100ce3f3:;
        eax = 0u;
    }
    else
    {
        eax = l_24.f_0;
    E_100ce3ef:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100ce3f5:;
    esi = ((struct o_10028cd0_v255 *)eax)->f_14;
L_100ce3f8:;
E_100ce3f8:;
    if (esi == 0)
    {
    E_100ce400:;
        eax = 0u;
    }
    else
    {
    E_100ce3fc:;
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_100ce402:;
    l_38.f_0 = arg3;
    l_3c.f_0 = arg2;
    l_40.f_0 = 0x2bu;
    l_44.f_0 = eax;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(((struct o_n21897 *)&l_20.a_4[0])), (struct o_10047ce0_v394 *)eax, 0x2bu, arg2, arg3, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    if (l_8 != 0)
    {
        eax = l_8;
        goto L_100ce45a;
    }
    eax = l_8;
    edx = t32;
E_100ce41c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t34 = (*out_edx);
    if (t33 == 0)
    {
        edx = t34;
        goto L_100ce43b;
    }
    eax = t33;
    edx = t34;
E_100ce427:;
    if (eax == ((struct o_100013c0_t3 *)esi)->f_0)
    {
        goto L_100ce43b;
    }
E_100ce42b:;
    t35 = g_1047d130 - 1u;
    t36 = ((struct o_10028cd0_v255 *)eax)->f_14;
    g_1047d130 = t35;
    esi = t36;
    goto L_100ce3f8;
L_100ce43b:;
E_100ce43b:;
    if (((struct o_1000d400_0 *)ebx)->f_4 != 0u)
    {
        ebx = ((struct o_1000d400_0 *)ebx)->f_4;
        goto L_100ce3b8;
    }
L_100ce446:;
E_100ce446:;
    t41 = l_2c.f_0;
    t42 = l_30.f_0;
    t43 = l_34.f_0;
    arg1->f_0 = 0u;
    *out_ebx = l_28.f_0;
    *out_esi = t42;
    *out_edi = t43;
    *out_ebp = t41;
    return (uintptr_t)arg1;
L_100ce45a:;
E_100ce45a:;
    t37 = ((struct o_10028cd0_v255 *)eax)->f_14;
    t38 = l_2c.f_0;
    t39 = l_30.f_0;
    t40 = l_34.f_0;
    arg1->f_0 = t37;
    *out_ebx = l_28.f_0;
    *out_esi = t39;
    *out_edi = t40;
    *out_ebp = t38;
    return (uintptr_t)arg1;
}

#undef arg_at_c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_load_motion_resource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) XiSkeletonActor_XiSkeletonActor_load_motion_resource(((a0) == 0x100ce265u ? 1u : (a0) == 0x100ce27au ? 2u : (a0) == 0x100ce27fu ? 3u : (a0) == 0x100ce284u ? 4u : (a0) == 0x100ce2a1u ? 5u : (a0) == 0x100ce2aeu ? 6u : (a0) == 0x100ce2b6u ? 7u : (a0) == 0x100ce2bau ? 8u : (a0) == 0x100ce2bcu ? 9u : (a0) == 0x100ce2bfu ? 10u : (a0) == 0x100ce2c3u ? 11u : (a0) == 0x100ce2c7u ? 12u : (a0) == 0x100ce2c9u ? 13u : (a0) == 0x100ce2dfu ? 14u : (a0) == 0x100ce2eau ? 15u : (a0) == 0x100ce2eeu ? 16u : (a0) == 0x100ce2feu ? 17u : (a0) == 0x100ce305u ? 18u : (a0) == 0x100ce317u ? 19u : (a0) == 0x100ce330u ? 20u : (a0) == 0x100ce33du ? 21u : (a0) == 0x100ce345u ? 22u : (a0) == 0x100ce349u ? 23u : (a0) == 0x100ce34bu ? 24u : (a0) == 0x100ce34eu ? 25u : (a0) == 0x100ce352u ? 26u : (a0) == 0x100ce356u ? 27u : (a0) == 0x100ce358u ? 28u : (a0) == 0x100ce372u ? 29u : (a0) == 0x100ce37du ? 30u : (a0) == 0x100ce381u ? 31u : (a0) == 0x100ce391u ? 32u : (a0) == 0x100ce398u ? 33u : (a0) == 0x100ce3aau ? 34u : (a0) == 0x100ce3b8u ? 35u : (a0) == 0x100ce3bfu ? 36u : (a0) == 0x100ce3c5u ? 37u : (a0) == 0x100ce3c9u ? 38u : (a0) == 0x100ce3cdu ? 39u : (a0) == 0x100ce3cfu ? 40u : (a0) == 0x100ce3dau ? 41u : (a0) == 0x100ce3e7u ? 42u : (a0) == 0x100ce3efu ? 43u : (a0) == 0x100ce3f3u ? 44u : (a0) == 0x100ce3f5u ? 45u : (a0) == 0x100ce3f8u ? 46u : (a0) == 0x100ce3fcu ? 47u : (a0) == 0x100ce400u ? 48u : (a0) == 0x100ce402u ? 49u : (a0) == 0x100ce41cu ? 50u : (a0) == 0x100ce427u ? 51u : (a0) == 0x100ce42bu ? 52u : (a0) == 0x100ce43bu ? 53u : (a0) == 0x100ce446u ? 54u : (a0) == 0x100ce45au ? 55u : 0u), (struct o_100ce250_1 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100ce250_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
