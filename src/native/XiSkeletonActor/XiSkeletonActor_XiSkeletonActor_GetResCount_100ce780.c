/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ce780 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_GetResCount_100ce780.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_GetResCount(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n22070 *)(uintptr_t)(xi_my + (-32)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    _Alignas(16) unsigned char xi_block[240];
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_20 (*(struct o_n22070 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(84, 168)))
    arg_at_c.f_0_4 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    struct o_100ce780_t3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_100ce780_t3 *t15;
    struct o_100013c0_t3 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_100013c0_t3 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_100ce780_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_100ce79d;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100ce7b2;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce7b7;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            goto E_100ce7bc;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_100ce7d9;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce7e6;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce7ee;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce7f2;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce7f4;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce7f7;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce7fb;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce7ff;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce801;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce81a;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce836;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce841;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce845;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_100ce855;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_100ce872;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce87f;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce887;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce88b;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce88d;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce890;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce894;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce898;
        case 27:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce89a;
        case 28:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100ce8b7;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100ce8d3;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100ce8de;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce8e2;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_100ce8f2;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_100ce8f6;
        case 34:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_100ce904;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_100ce90f;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce91c;
        case 37:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce924;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce928;
        case 39:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce92a;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce92d;
        case 41:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce931;
        case 42:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce935;
        case 43:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce937;
        case 44:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce950;
        case 45:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce96c;
        case 46:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce977;
        case 47:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ce97b;
        case 48:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_100ce98b;
        case 49:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_100ce996;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    l_24.f_0 = 0u;
    if (arg2 != 0x74696e69u)
    {
        edi = arg2;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
        loc_24 = 0u;
    }
    else
    {
    E_100ce79d:;
        l_3c.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)((struct o_100ce780_1 *)self)->f_0;
        t1 = ((struct o_100ce780_1 *)self)->f_0;
        t2 = (struct o_100013c0_t3 *)XI_CALL_AT(-56, (uintptr_t)t1->a_0[3].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_20));
        if (t2->f_0 == 0u)
        {
            edi = arg2;
            loc_2c = in_ebx;
            loc_30 = in_ebp;
            loc_34 = in_esi;
            loc_38 = in_edi;
            loc_24 = 0u;
        }
        else
        {
            eax = t2->f_0;
        E_100ce7b2:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                edi = arg2;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_24 = l_24.f_0;
            }
            else
            {
            E_100ce7b7:;
                edi = 0x30696e69u;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_24 = l_24.f_0;
            }
        }
    }
E_100ce7bc:;
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)((struct o_100ce780_1 *)self)->f_0;
    t3 = ((struct o_100ce780_1 *)self)->f_0;
    t4 = (struct o_100013c0_t3 *)XI_CALL_AT(-56, (uintptr_t)t3->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_20));
    t5 = (*out_edx);
    l_28.f_0 = t4->f_0;
    if (t4->f_0 != 0u)
    {
        eax = t4->f_0;
        edx = t5;
        loc_28 = t4->f_0;
    E_100ce7d9:;
        *out_eax = eax;
        *out_edx = edx;
        t6 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_28), (*out_edx), out_edx);
        t7 = (*out_edx);
        if (((uint8_t)t6) != 0u)
        {
            edx = t7;
        E_100ce7e6:;
            if (l_28.f_0 == 0u)
            {
            E_100ce7f2:;
                eax = 0u;
            }
            else
            {
                eax = l_28.f_0;
            E_100ce7ee:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_100ce7f4:;
            esi = ((struct o_10028cd0_v255 *)eax)->f_14;
        L_100ce7f7:;
        E_100ce7f7:;
            if (esi == 0)
            {
            E_100ce7ff:;
                eax = 0u;
            }
            else
            {
            E_100ce7fb:;
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
            }
        E_100ce801:;
            l_3c.f_0 = arg3;
            l_40.f_0 = edi;
            l_44.f_0 = (uint32_t)arg1;
            l_48.f_0 = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-76) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(((struct o_n21897 *)&l_20.a_4[0])), (struct o_10047ce0_v394 *)eax, arg1, edi, arg3, (*out_ebx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t8 = (*out_edx);
            if (l_8 == 0)
            {
                eax = l_8;
                edx = t8;
                goto L_100ce836;
            }
            edx = t8;
        L_100ce81a:;
        E_100ce81a:;
            l_3c.f_0 = 0u;
            t9 = (uint32_t)l_24.f_0 + 1u;
            l_24.f_0 = t9;
            *out_edx = edx;
            {
                l_3c.f_0 = 0u;
                ((XI_AT(-64) ResourceIter_FindNext((uintptr_t)(((struct o_n21897 *)&l_20.a_4[0])), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t10 = (*out_edx);
            if (l_8 != 0)
            {
                edx = t10;
                goto L_100ce81a;
            }
            eax = l_8;
            edx = t10;
        L_100ce836:;
        E_100ce836:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t11 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
            }
            t12 = (*out_edx);
            if (t11 == 0)
            {
                goto L_100ce855;
            }
            eax = t11;
            edx = t12;
        E_100ce841:;
            if (eax == ((struct o_100013c0_t3 *)esi)->f_0)
            {
                goto L_100ce855;
            }
        E_100ce845:;
            t13 = g_1047d130 - 1u;
            t14 = ((struct o_10028cd0_v255 *)eax)->f_14;
            g_1047d130 = t13;
            esi = t14;
            goto L_100ce7f7;
        }
    }
L_100ce855:;
E_100ce855:;
    l_3c.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = (uintptr_t)((struct o_100ce780_1 *)self)->f_0;
    t15 = ((struct o_100ce780_1 *)self)->f_0;
    t16 = (struct o_100013c0_t3 *)XI_CALL_AT(-56, (uintptr_t)t15->a_0[3].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_c));
    t17 = (*out_edx);
    l_28.f_0 = t16->f_0;
    if (t16->f_0 == 0u)
    {
        edx = t17;
        goto L_100ce8f2;
    }
    eax = t16->f_0;
    edx = t17;
    loc_28 = t16->f_0;
E_100ce872:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_28), (*out_edx), out_edx);
    t19 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        edx = t19;
        goto L_100ce8f2;
    }
    edx = t19;
E_100ce87f:;
    if (l_28.f_0 == 0u)
    {
    E_100ce88b:;
        eax = 0u;
    }
    else
    {
        eax = l_28.f_0;
    E_100ce887:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100ce88d:;
    esi = ((struct o_10028cd0_v255 *)eax)->f_14;
L_100ce890:;
E_100ce890:;
    if (esi == 0)
    {
    E_100ce898:;
        eax = 0u;
    }
    else
    {
    E_100ce894:;
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_100ce89a:;
    l_3c.f_0 = arg3;
    l_40.f_0 = arg2;
    l_44.f_0 = (uint32_t)arg1;
    l_48.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-76) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(((struct o_n21897 *)&l_20.a_4[0])), (struct o_10047ce0_v394 *)eax, arg1, arg2, arg3, (*out_ebx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    if (l_8 == 0)
    {
        eax = l_8;
        edx = t20;
        goto L_100ce8d3;
    }
    edx = t20;
L_100ce8b7:;
E_100ce8b7:;
    l_3c.f_0 = 0u;
    t21 = (uint32_t)l_24.f_0 + 1u;
    l_24.f_0 = t21;
    *out_edx = edx;
    {
        l_3c.f_0 = 0u;
        ((XI_AT(-64) ResourceIter_FindNext((uintptr_t)(((struct o_n21897 *)&l_20.a_4[0])), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    if (l_8 != 0)
    {
        edx = t22;
        goto L_100ce8b7;
    }
    eax = l_8;
    edx = t22;
L_100ce8d3:;
E_100ce8d3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t24 = (*out_edx);
    if (t23 == 0)
    {
        edx = t24;
        goto L_100ce8f6;
    }
    eax = t23;
    edx = t24;
E_100ce8de:;
    if (eax == ((struct o_100013c0_t3 *)esi)->f_0)
    {
        goto L_100ce8f6;
    }
E_100ce8e2:;
    t25 = g_1047d130 - 1u;
    t26 = ((struct o_10028cd0_v255 *)eax)->f_14;
    g_1047d130 = t25;
    esi = t26;
    goto L_100ce890;
L_100ce8f2:;
E_100ce8f2:;
L_100ce8f6:;
E_100ce8f6:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x7e4, 0xfbc))) == 0)
    {
        goto L_100ce996;
    }
    ebx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e4, 0xfbc));
L_100ce904:;
E_100ce904:;
    t27 = ((struct o_100446a0_v319 *)ebx)->f_1c;
    l_28.f_0 = t27;
    if (((struct o_100446a0_v319 *)ebx)->f_1c != 0u)
    {
        eax = t27;
        loc_28 = t27;
    E_100ce90f:;
        *out_eax = eax;
        *out_edx = edx;
        t28 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_28), (*out_edx), out_edx);
        t29 = (*out_edx);
        if (((uint8_t)t28) == 0u)
        {
            edx = t29;
        }
        else
        {
        E_100ce91c:;
            if (l_28.f_0 == 0u)
            {
            E_100ce928:;
                eax = 0u;
            }
            else
            {
                eax = l_28.f_0;
            E_100ce924:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_100ce92a:;
            esi = ((struct o_10028cd0_v255 *)eax)->f_14;
        L_100ce92d:;
        E_100ce92d:;
            if (esi == 0)
            {
            E_100ce935:;
                eax = 0u;
            }
            else
            {
            E_100ce931:;
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
            }
        E_100ce937:;
            l_3c.f_0 = arg3;
            l_40.f_0 = arg2;
            l_44.f_0 = (uint32_t)arg1;
            l_48.f_0 = eax;
            *out_edx = arg2;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-76) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(((struct o_n21897 *)&l_20.a_4[0])), (struct o_10047ce0_v394 *)eax, arg1, arg2, arg3, (*out_ebx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t30 = (*out_edx);
            if (l_8 == 0)
            {
                eax = l_8;
                edx = t30;
                goto L_100ce96c;
            }
            edx = t30;
        L_100ce950:;
        E_100ce950:;
            l_3c.f_0 = 0u;
            t31 = (uint32_t)l_24.f_0 + 1u;
            l_24.f_0 = t31;
            *out_edx = edx;
            {
                l_3c.f_0 = 0u;
                ((XI_AT(-64) ResourceIter_FindNext((uintptr_t)(((struct o_n21897 *)&l_20.a_4[0])), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t32 = (*out_edx);
            if (l_8 != 0)
            {
                edx = t32;
                goto L_100ce950;
            }
            eax = l_8;
            edx = t32;
        L_100ce96c:;
        E_100ce96c:;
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
                goto L_100ce98b;
            }
            eax = t33;
            edx = t34;
        E_100ce977:;
            if (eax == ((struct o_100013c0_t3 *)esi)->f_0)
            {
                goto L_100ce98b;
            }
        E_100ce97b:;
            t35 = g_1047d130 - 1u;
            t36 = ((struct o_10028cd0_v255 *)eax)->f_14;
            g_1047d130 = t35;
            esi = t36;
            goto L_100ce92d;
        }
    }
L_100ce98b:;
E_100ce98b:;
    if (((struct o_1000d400_0 *)ebx)->f_4 != 0u)
    {
        ebx = ((struct o_1000d400_0 *)ebx)->f_4;
        goto L_100ce904;
    }
L_100ce996:;
E_100ce996:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    return l_24.f_0;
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
#undef l_48
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_GetResCount(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) XiSkeletonActor_XiSkeletonActor_GetResCount(((a0) == 0x100ce79du ? 1u : (a0) == 0x100ce7b2u ? 2u : (a0) == 0x100ce7b7u ? 3u : (a0) == 0x100ce7bcu ? 4u : (a0) == 0x100ce7d9u ? 5u : (a0) == 0x100ce7e6u ? 6u : (a0) == 0x100ce7eeu ? 7u : (a0) == 0x100ce7f2u ? 8u : (a0) == 0x100ce7f4u ? 9u : (a0) == 0x100ce7f7u ? 10u : (a0) == 0x100ce7fbu ? 11u : (a0) == 0x100ce7ffu ? 12u : (a0) == 0x100ce801u ? 13u : (a0) == 0x100ce81au ? 14u : (a0) == 0x100ce836u ? 15u : (a0) == 0x100ce841u ? 16u : (a0) == 0x100ce845u ? 17u : (a0) == 0x100ce855u ? 18u : (a0) == 0x100ce872u ? 19u : (a0) == 0x100ce87fu ? 20u : (a0) == 0x100ce887u ? 21u : (a0) == 0x100ce88bu ? 22u : (a0) == 0x100ce88du ? 23u : (a0) == 0x100ce890u ? 24u : (a0) == 0x100ce894u ? 25u : (a0) == 0x100ce898u ? 26u : (a0) == 0x100ce89au ? 27u : (a0) == 0x100ce8b7u ? 28u : (a0) == 0x100ce8d3u ? 29u : (a0) == 0x100ce8deu ? 30u : (a0) == 0x100ce8e2u ? 31u : (a0) == 0x100ce8f2u ? 32u : (a0) == 0x100ce8f6u ? 33u : (a0) == 0x100ce904u ? 34u : (a0) == 0x100ce90fu ? 35u : (a0) == 0x100ce91cu ? 36u : (a0) == 0x100ce924u ? 37u : (a0) == 0x100ce928u ? 38u : (a0) == 0x100ce92au ? 39u : (a0) == 0x100ce92du ? 40u : (a0) == 0x100ce931u ? 41u : (a0) == 0x100ce935u ? 42u : (a0) == 0x100ce937u ? 43u : (a0) == 0x100ce950u ? 44u : (a0) == 0x100ce96cu ? 45u : (a0) == 0x100ce977u ? 46u : (a0) == 0x100ce97bu ? 47u : (a0) == 0x100ce98bu ? 48u : (a0) == 0x100ce996u ? 49u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
