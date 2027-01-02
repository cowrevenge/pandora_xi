/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031fffd */
#define XI_TYPED
#include "free_tzset_lk_1031fffd_1031fffd.h"
#include "fn_10312090_10312090.h"
#include "fn_10312827_10312827.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "fn_10320960_10320960.h"
#include "free_getenv_lk_10324c09_10324c09.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void free_tzset_lk_1031fffd(uint32_t pnx_entry, void *self, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(void **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    void *l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_10001520_v178 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    struct o_1031fffd_v352 *t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1032003e;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032005a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032007f;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032008b;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320094;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032009d;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103200af;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103200bb;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103200e7;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103200ec;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103200f7;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103200ff;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320124;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032012d;
        case 15:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1032013b;
        case 16:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320144;
        case 17:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1032014d;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1032015e;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320186;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103201b5;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_103201bd;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103201d4;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103201da;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103201de;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103201e2;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103201e5;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103201ea;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320203;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320209;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032020d;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320210;
        case 32:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320215;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032022b;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320231;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320235;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320238;
        case 37:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032023e;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320246;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10320252;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032026e;
        case 41:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320278;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032027f;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8 = self;
    l_c.f_0 = (uintptr_t)self;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 0xcu;
    l_1c.f_0 = 0xcu;
    l_c.f_0 = 0u;
    *out_ebx = 0u;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XI_AT(-32) free_lock_1031d016(0u, self, 0xcu, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    g_103d2df8 = 0xffffffffu;
    g_103d2de8 = 0xffffffffu;
    g_109b27e0 = 0u;
    l_1c.f_0 = (uintptr_t)(&g_1034a560);
    t4 = ((struct o_10001520_v178 *)(XI_AT(-32) free_getenv_lk_10324c09((void *)t2, (uintptr_t)(&g_1034a560), t1, (*out_edi), t3, (*out_esi), out_ecx, out_edx)));
    t5 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        esi = (uintptr_t)t4;
        goto L_1032013b;
    }
    eax = (uintptr_t)t4;
    edx = t5;
E_1032003e:;
    l_1c.f_0 = 0xcu;
    *out_eax = eax;
    {
        *out_edx = edx;
        t6 = (uint32_t)free_unlock_1031d077(0xcu, &pnx_callee_eax, out_edx);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&g_109b27e8);
    *out_edx = t8;
    t9 = XI_CALL_AT(-24, (uintptr_t)g_10329284, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_109b27e8));
    t10 = (*out_edx);
    if (t9 == 0xffffffffu)
    {
        edx = t10;
        goto L_1032027f;
    }
E_1032005a:;
    l_1c.f_0 = 1u;
    t11 = g_109b27e8 * 0x3cu;
    t12 = g_109b283c;
    t13 = g_109b282e;
    g_103d2d50 = t11;
    g_109b27e0 = 1u;
    if (((uint16_t)t13) == 0u)
    {
        ecx = t12;
    }
    else
    {
        eax = t11;
        ecx = t12;
    E_1032007f:;
        t14 = (uint32_t)eax + ((uint32_t)ecx * 0x3cu);
        g_103d2d50 = t14;
    }
E_1032008b:;
    if (g_109b2882 == 0u)
    {
        goto L_103200af;
    }
E_10320094:;
    if (g_109b2890 == 0u)
    {
        goto L_103200af;
    }
    eax = g_109b2890;
E_1032009d:;
    g_103d2d54 = 1u;
    t15 = (((uint32_t)eax) * 0x3cu) - ((uint32_t)ecx * 0x3cu);
    g_103d2d58 = t15;
L_103200bb:;
E_103200bb:;
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = 0u;
    l_24.f_0 = 0x3fu;
    l_28.f_0 = (uintptr_t)g_103d2ddc;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = (uintptr_t)(&g_109b27ec);
    l_34.f_0 = 0x220u;
    l_38.f_0 = g_109b27c8;
    *out_eax = (uintptr_t)(&l_8);
    *out_ecx = ecx;
    *out_edx = 1u;
    t16 = g_10329154;
    t17 = XI_CALL_AT(-24, (uintptr_t)t16, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)g_109b27c8, (uintptr_t)0x220u, (uintptr_t)(&g_109b27ec), (uintptr_t)0xffffffffu, (uintptr_t)g_103d2ddc, (uintptr_t)0x3fu, (uintptr_t)0u, (uintptr_t)(&l_8));
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    if (t17 == 0)
    {
        ecx = t18;
        edx = t19;
        esi = t16;
        goto L_103200f7;
    }
    ecx = t18;
    edx = t19;
    esi = t16;
E_103200e7:;
    if (l_8 != 0)
    {
        goto L_103200f7;
    }
E_103200ec:;
    g_103d2ddc->f_3f = (uint8_t)0u;
L_103200ff:;
E_103200ff:;
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = 0u;
    l_24.f_0 = 0x3fu;
    l_28.f_0 = (uintptr_t)g_103d2de0;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = (uintptr_t)(&g_109b2840);
    l_34.f_0 = 0x220u;
    l_38.f_0 = g_109b27c8;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t20 = XI_CALL_AT(-24, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 8u, (uintptr_t)g_109b27c8, (uintptr_t)0x220u, (uintptr_t)(&g_109b2840), (uintptr_t)0xffffffffu, (uintptr_t)g_103d2de0, (uintptr_t)0x3fu, (uintptr_t)0u, (uintptr_t)(&l_8));
    t21 = (*out_edx);
    if (t20 == 0)
    {
        edx = t21;
        goto L_1032026e;
    }
    edx = t21;
E_10320124:;
    if (l_8 != 0)
    {
        goto L_1032026e;
    }
E_1032012d:;
    g_103d2de0->f_3f = (uint8_t)0u;
L_1032027f:;
E_1032027f:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return;
L_103200af:;
E_103200af:;
    g_103d2d54 = 0u;
    g_103d2d58 = 0u;
    goto L_103200bb;
L_103200f7:;
E_103200f7:;
    g_103d2ddc->f_0 = (uint8_t)0u;
    goto L_103200ff;
L_1032013b:;
E_1032013b:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        ecx = (uintptr_t)(&g_1034a560);
        edi = 0xcu;
        goto L_10320278;
    }
E_10320144:;
    if (g_109b2894 == 0)
    {
        eax = g_109b2894;
        ecx = (uintptr_t)(&g_1034a560);
        edi = 0xcu;
        goto L_1032015e;
    }
    eax = g_109b2894;
E_1032014d:;
    l_1c.f_0 = eax;
    l_20.f_0 = esi;
    *out_edi = 0xcu;
    *out_edx = edx;
    t22 = fn_10320960(0u, esi, (struct o_100df7c0_4 *)eax, in_cf, eax, (struct o_10001520_v178 *)(*out_ecx), eax, out_edx);
    t23 = (uint32_t)(*out_edx);
    t24 = (*out_edi);
    if (t22 == 0u)
    {
        eax = t22;
        ecx = l_1c.f_0;
        edx = t23;
        edi = t24;
        goto L_10320278;
    }
    eax = t22;
    ecx = l_1c.f_0;
    edx = t23;
    edi = t24;
L_1032015e:;
E_1032015e:;
    l_1c.f_0 = g_109b2894;
    *out_ebx = 0u;
    *out_eax = eax;
    t25 = g_109b2894;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t26 = (XI_AT(-32) fn_10312eed((void *)ecx, t25, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t27 = (uint32_t)(*out_ecx);
    t28 = (uint32_t)(*out_edx);
    l_20.f_0 = esi;
    *out_ecx = t27;
    *out_edx = t28;
    t29 = (uint32_t)fn_10317480(esi, t26, (*out_edx), out_edx);
    t30 = (uint32_t)(*out_ecx);
    t31 = (*out_edx);
    l_24.f_0 = (uint32_t)(t29 + 1u);
    *out_eax = t29 + 1u;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t32 = (XI_AT(-40) fn_10312fd6(t29 + 1u, out_ecx));
    }
    t33 = (uint32_t)(*out_ecx);
    t34 = (*out_edx);
    g_109b2894 = t32;
    if (t32 == 0)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_10320278;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_10320186:;
    l_1c.f_0 = (uintptr_t)((struct o_1031fffd_v321 *)esi);
    l_20.f_0 = eax;
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_1c.f_0 = (uintptr_t)((struct o_1031fffd_v321 *)esi);
        l_18.f_0 = l_18.f_0;
        t35 = (uint32_t)(XI_AT(-36) fn_10317500((void *)(*out_ecx), eax, (*out_eax), (*out_edi), edx, &pnx_callee_edi));
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    t38 = (*out_edi);
    l_24.f_0 = t38;
    {
        *out_edx = t37;
        t39 = free_unlock_1031d077(t38, &pnx_callee_eax, out_edx);
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    l_28.f_0 = 3u;
    l_2c.f_0 = (uintptr_t)((struct o_1031fffd_v321 *)esi);
    l_30.f_0 = (uintptr_t)g_103d2ddc;
    *out_ecx = t40;
    *out_edx = t41;
    fn_10312090((struct o_10001520_v178 *)g_103d2ddc, (uintptr_t)((struct o_1031fffd_v321 *)esi), 3u, t39, (*out_edx), out_edx);
    t42 = (*out_ecx);
    t43 = (uint32_t)(*out_edx);
    t44 = g_103d2ddc;
    t44->f_3 = (uint8_t)0u;
    if (((struct o_1031fffd_v321 *)esi)->f_3 != 0x2du)
    {
        eax = (uintptr_t)t44;
        ecx = t42;
        edx = t43;
        esi = (uintptr_t)(&((struct o_1031fffd_v321 *)esi)->f_3);
        loc_c = l_c.f_0;
    }
    else
    {
        eax = (uintptr_t)t44;
        ecx = t42;
        edx = t43;
        esi = (uintptr_t)(&((struct o_1031fffd_v321 *)esi)->f_3);
    E_103201b5:;
        l_c.f_0 = 1u;
        esi = (uint32_t)esi + 1u;
        loc_c = 1u;
    }
E_103201bd:;
    l_1c.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t45 = (XI_AT(-32) fn_10312827((void *)ecx, (struct x_menu_conf1 *)esi, (*out_edi), (*out_edx), out_edx));
    t46 = (uint32_t)(*out_edx);
    g_103d2d50 = (uint32_t)(t45 * 0xe10u);
    eax = t45;
    ecx = t45 * 0xe10u;
    edx = t46;
L_103201d4:;
E_103201d4:;
    if ((*((uint8_t *)esi)) == 0x2bu)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)esi));
        goto L_103201e2;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)esi));
E_103201da:;
    if (((int8_t)((uint32_t)eax)) < 48)
    {
        goto L_103201e5;
    }
E_103201de:;
    if (((int8_t)((uint32_t)eax)) > 57)
    {
        goto L_103201e5;
    }
L_103201e2:;
E_103201e2:;
    esi = (uint32_t)esi + 1u;
    goto L_103201d4;
L_103201e5:;
E_103201e5:;
    if ((*((uint8_t *)esi)) == 0x3au)
    {
    E_103201ea:;
        l_1c.f_0 = (uint32_t)((uint32_t)esi + 1u);
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t47 = (XI_AT(-32) fn_10312827((void *)ecx, (struct x_menu_conf1 *)(esi + 1), (*out_edi), (*out_edx), out_edx));
        t48 = (uint32_t)(*out_edx);
        t49 = (t47 * 0x3cu) + (uint32_t)g_103d2d50;
        g_103d2d50 = t49;
        eax = t47 * 0x3cu;
        ecx = t49;
        edx = t48;
        esi = (uint32_t)esi + 1u;
    L_10320203:;
    E_10320203:;
        if (((int8_t)(*((uint8_t *)esi))) < 48)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)esi));
            goto L_10320210;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)esi));
    E_10320209:;
        if (((int8_t)((uint32_t)eax)) > 57)
        {
            goto L_10320210;
        }
    E_1032020d:;
        esi = (uint32_t)esi + 1u;
        goto L_10320203;
    }
L_10320238:;
E_10320238:;
    if (l_c.f_0 != 0)
    {
    E_1032023e:;
        g_103d2d50 = (uint32_t)(-(uint32_t)ecx);
        ecx = -(uint32_t)ecx;
    }
E_10320246:;
    t53 = *((uint8_t *)esi);
    g_103d2d54 = (uint32_t)((uint32_t)((int8_t)t53));
    if (((uint32_t)((int8_t)t53)) == 0u)
    {
        goto L_1032026e;
    }
    eax = (uint32_t)((int8_t)t53);
E_10320252:;
    l_1c.f_0 = 3u;
    l_20.f_0 = esi;
    l_24.f_0 = (uintptr_t)g_103d2de0;
    *out_edx = edx;
    fn_10312090((struct o_10001520_v178 *)g_103d2de0, esi, 3u, eax, (*out_edx), out_edx);
    t54 = (uint32_t)(*out_edx);
    g_103d2de0->f_3 = (uint8_t)0u;
    edx = t54;
    goto L_1032027f;
L_10320210:;
E_10320210:;
    if ((*((uint8_t *)esi)) == 0x3au)
    {
    E_10320215:;
        l_1c.f_0 = (uint32_t)((uint32_t)esi + 1u);
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t50 = (XI_AT(-32) fn_10312827((void *)ecx, (struct x_menu_conf1 *)(esi + 1), (*out_edi), (*out_edx), out_edx));
        t51 = (uint32_t)(*out_edx);
        t52 = t50 + (uint32_t)g_103d2d50;
        g_103d2d50 = t52;
        eax = t50;
        ecx = t52;
        edx = t51;
        esi = (uint32_t)esi + 1u;
    L_1032022b:;
    E_1032022b:;
        if (((int8_t)(*((uint8_t *)esi))) < 48)
        {
            goto L_10320238;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)esi));
    E_10320231:;
        if (((int8_t)((uint32_t)eax)) > 57)
        {
            goto L_10320238;
        }
    E_10320235:;
        esi = (uint32_t)esi + 1u;
        goto L_1032022b;
    }
    goto L_10320238;
L_1032026e:;
E_1032026e:;
    g_103d2de0->f_0 = (uint8_t)0u;
    goto L_1032027f;
L_10320278:;
E_10320278:;
    l_1c.f_0 = edi;
    {
        *out_edx = edx;
        free_unlock_1031d077(edi, &pnx_callee_eax, out_edx);
    }
    t55 = (*out_edx);
    edx = t55;
    goto L_1032027f;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_tzset_lk_1031fffd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) free_tzset_lk_1031fffd(((a0) == 0x1032003eu ? 1u : (a0) == 0x1032005au ? 2u : (a0) == 0x1032007fu ? 3u : (a0) == 0x1032008bu ? 4u : (a0) == 0x10320094u ? 5u : (a0) == 0x1032009du ? 6u : (a0) == 0x103200afu ? 7u : (a0) == 0x103200bbu ? 8u : (a0) == 0x103200e7u ? 9u : (a0) == 0x103200ecu ? 10u : (a0) == 0x103200f7u ? 11u : (a0) == 0x103200ffu ? 12u : (a0) == 0x10320124u ? 13u : (a0) == 0x1032012du ? 14u : (a0) == 0x1032013bu ? 15u : (a0) == 0x10320144u ? 16u : (a0) == 0x1032014du ? 17u : (a0) == 0x1032015eu ? 18u : (a0) == 0x10320186u ? 19u : (a0) == 0x103201b5u ? 20u : (a0) == 0x103201bdu ? 21u : (a0) == 0x103201d4u ? 22u : (a0) == 0x103201dau ? 23u : (a0) == 0x103201deu ? 24u : (a0) == 0x103201e2u ? 25u : (a0) == 0x103201e5u ? 26u : (a0) == 0x103201eau ? 27u : (a0) == 0x10320203u ? 28u : (a0) == 0x10320209u ? 29u : (a0) == 0x1032020du ? 30u : (a0) == 0x10320210u ? 31u : (a0) == 0x10320215u ? 32u : (a0) == 0x1032022bu ? 33u : (a0) == 0x10320231u ? 34u : (a0) == 0x10320235u ? 35u : (a0) == 0x10320238u ? 36u : (a0) == 0x1032023eu ? 37u : (a0) == 0x10320246u ? 38u : (a0) == 0x10320252u ? 39u : (a0) == 0x1032026eu ? 40u : (a0) == 0x10320278u ? 41u : (a0) == 0x1032027fu ? 42u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18)))
