/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b1570 */
#define XI_TYPED
#include "FsPs2TextInput__insertSJIS_101b1570.h"
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPs2TextInput_sjis_is_hiragana_101b17d0.h"
#include "FsSjisToAscii_101b4450.h"
#include "config_get_value_10193850.h"

void FsPs2TextInput__insertSJIS(uint32_t pnx_entry, struct o_101b1570_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_101b1570_1 *machine_edi, struct x_YmKeyFrame *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_9 (*(uint8_t *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    uint8_t l_9;
    uintptr_t l_8;
    struct o_10001520_v178 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct x_YmKeyFrame *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101b1587;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101b1593;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b15ba;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b15ca;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101b15d4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b15eb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b15fc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1604;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b160d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1616;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b161f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1628;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1631;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b163a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1643;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b164c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1651;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b165a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b165f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1668;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b166d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1672;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b1677;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b167c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b168c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b16a0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b16a7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = l_8;
            goto E_101b16b1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b16be;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b16dd;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b16e5;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b16f5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b1701;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b1707;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b1709;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b1716;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b1735;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b173a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101b174a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101b1759;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101b1762;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b176b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b177a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b17a2;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b17a9;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_101b17af;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101b17bf;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_20.f_0 = t1;
    *out_eax = g_103d3c64;
    *out_edx = in_edx;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-28, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b1587:;
    if (self->f_f0ec == 0u)
    {
        esi = eax;
        goto L_101b15d4;
    }
    esi = eax;
E_101b1593:;
    t5 = arg_0x4;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t5))) << 0);
    l_20.f_0 = 2u;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)((uint32_t)t5 >> 8u)))) << 8);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    *out_eax = (uintptr_t)(&arg_at_4);
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-40) FsPhraseConstructor_FsPhraseConstructor_addString(0u, (uintptr_t)(&self->a_7e30[0]), (uintptr_t)(&arg_at_4), 2u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (struct o_10004f10_18 *)(*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t6;
E_101b15ba:;
    l_20.f_0 = esi;
    t7 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_24.f_0 = t7;
    XI_CALL_AT(-28, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)esi);
E_101b15ca:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_101b15d4:;
E_101b15d4:;
    t8 = arg_0x4;
    l_20.f_0 = (uintptr_t)(&l_9);
    l_24.f_0 = (uint32_t)((uint16_t)t8);
    *out_eax = (uintptr_t)(&l_9);
    *out_ecx = (uint16_t)t8;
    *out_edx = edx;
    t9 = FsSjisToAscii((*out_eax), (uint16_t)t8, (uintptr_t)(&l_9));
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    ebp = t8;
E_101b15eb:;
    if (l_9 == 0u)
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)eax);
        eax = ((uint32_t)eax & 0xffffff00u) | l_9;
    E_101b15fc:;
        if (((uint8_t)ebx) == 0u)
        {
            goto L_101b173a;
        }
    E_101b1604:;
        if (((uint8_t)ebx) == 0x5bu)
        {
            goto L_101b173a;
        }
    E_101b160d:;
        if (((uint8_t)ebx) == 0x5du)
        {
            goto L_101b173a;
        }
    E_101b1616:;
        if (((uint8_t)ebx) == 0x5eu)
        {
            goto L_101b173a;
        }
    E_101b161f:;
        if (((uint8_t)ebx) == 0x60u)
        {
            goto L_101b173a;
        }
    E_101b1628:;
        if (((uint8_t)ebx) == 0x7cu)
        {
            goto L_101b173a;
        }
    E_101b1631:;
        if (((uint8_t)ebx) == 0x7eu)
        {
            goto L_101b173a;
        }
    E_101b163a:;
        if (((uint8_t)ebx) == 0xa2u)
        {
            goto L_101b173a;
        }
    E_101b1643:;
        if (((uint8_t)ebx) == 0xa3u)
        {
            goto L_101b173a;
        }
    E_101b164c:;
        if (((uint8_t)ebx) < 0x22u)
        {
            goto L_101b165a;
        }
    E_101b1651:;
        if (((uint8_t)ebx) <= 0x2bu)
        {
            goto L_101b173a;
        }
    L_101b165a:;
    E_101b165a:;
        if (((uint8_t)ebx) < 0x3cu)
        {
            goto L_101b1668;
        }
    E_101b165f:;
        if (((uint8_t)ebx) <= 0x3eu)
        {
            goto L_101b173a;
        }
    L_101b1668:;
    E_101b1668:;
        if (((uint8_t)ebx) < 0xa6u)
        {
            goto L_101b1672;
        }
    E_101b166d:;
        if (((uint8_t)ebx) <= 0xafu)
        {
            goto L_101b167c;
        }
    L_101b1672:;
    E_101b1672:;
        if (((uint8_t)ebx) < 0xb1u)
        {
            goto L_101b16e5;
        }
    E_101b1677:;
        if (((uint8_t)ebx) > 0xddu)
        {
            goto L_101b16e5;
        }
    L_101b167c:;
    E_101b167c:;
        l_20.f_0 = (uintptr_t)(&l_4);
        l_24.f_0 = (uintptr_t)(&l_8);
        l_28.f_0 = esi;
        *out_ecx = (uintptr_t)(&l_4);
        *out_edx = (uintptr_t)(&l_8);
        XI_CALL_AT(-28, (uintptr_t)c_102bc882, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)(&l_8), (uintptr_t)(&l_4));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    E_101b168c:;
        l_20.f_0 = ebp;
        t14 = l_8;
        t15 = (((uint32_t)t14 & 0xffffff00u) | ((uint32_t)t14 & 0xedu)) | 1u;
        l_8 = t15;
        *out_eax = t15;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t16 = (FsPs2TextInput_sjis_is_hiragana(ebp, &pnx_callee_eax), pnx_callee_eax);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
        edi = t14;
    E_101b16a0:;
        if (((uint8_t)eax) != 0u)
        {
            loc_8 = l_8;
        }
        else
        {
        E_101b16a7:;
            t19 = ((uint32_t)l_8 & 0xffffff00u) | ((uint8_t)((uint32_t)l_8 | 2u));
            l_8 = t19;
            loc_8 = t19;
        }
    E_101b16b1:;
        l_20.f_0 = 8u;
        l_24.f_0 = loc_8;
        l_28.f_0 = esi;
        *out_eax = loc_8;
        t20 = XI_CALL_AT(-28, (uintptr_t)c_102bc894, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)loc_8, (uintptr_t)8u);
        eax = t20;
    E_101b16be:;
        l_20.f_0 = 1u;
        l_24.f_0 = (uintptr_t)(&arg_at_4);
        l_28.f_0 = 1u;
        l_2c.f_0 = (uintptr_t)(&arg_at_4);
        l_30.f_0 = 9u;
        l_34.f_0 = esi;
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)ebx))) << 0);
        arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&arg_at_4);
        *out_edx = (uintptr_t)(&arg_at_4);
        t21 = XI_CALL_AT(-28, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)esi, (uintptr_t)9u, (uintptr_t)(&arg_at_4), (uintptr_t)1u, (uintptr_t)(&arg_at_4), (uintptr_t)1u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    E_101b16dd:;
        l_20.f_0 = 8u;
        l_24.f_0 = edi;
        loc_24 = edi;
    L_101b17a9:;
    E_101b17a9:;
        l_28.f_0 = esi;
        *out_ecx = ecx;
        XI_CALL_AT(-28, (uintptr_t)c_102bc894, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)loc_24, (uintptr_t)8u);
        t46 = (*out_ecx);
        ecx = t46;
    }
E_101b17af:;
    l_20.f_0 = esi;
    t47 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_24.f_0 = t47;
    XI_CALL_AT(-28, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t47, (uintptr_t)esi);
E_101b17bf:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_101b16e5:;
E_101b16e5:;
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = (uintptr_t)(&l_8);
    l_28.f_0 = esi;
    *out_ecx = (uintptr_t)(&l_8);
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)c_102bc882, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)(&l_8), (uintptr_t)(&l_4));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
E_101b16f5:;
    t26 = l_8;
    if (((uint32_t)t26 & 2u) == 0u)
    {
        eax = ((uint32_t)t26 & 0xffffff00u) | ((uint32_t)t26 & 0xefu);
        edi = t26;
    E_101b1707:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfcu);
    }
    else
    {
        eax = ((uint32_t)t26 & 0xffffff00u) | ((uint32_t)t26 & 0xefu);
        edi = t26;
    E_101b1701:;
        eax = (((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfeu)) | 2u;
    }
E_101b1709:;
    l_20.f_0 = 8u;
    l_24.f_0 = eax;
    l_28.f_0 = esi;
    l_8 = eax;
    *out_ecx = ecx;
    XI_CALL_AT(-28, (uintptr_t)c_102bc894, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)eax, (uintptr_t)8u);
    t27 = (*out_ecx);
    ecx = t27;
E_101b1716:;
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    l_30.f_0 = 9u;
    l_34.f_0 = esi;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)ebx))) << 0);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&arg_at_4);
    t28 = XI_CALL_AT(-28, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)esi, (uintptr_t)9u, (uintptr_t)(&arg_at_4), (uintptr_t)1u, (uintptr_t)(&arg_at_4), (uintptr_t)1u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_101b1735:;
    l_20.f_0 = 8u;
    l_24.f_0 = edi;
    loc_24 = edi;
    goto L_101b17a9;
L_101b173a:;
E_101b173a:;
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = (uintptr_t)(&l_8);
    l_28.f_0 = esi;
    *out_edx = (uintptr_t)(&l_8);
    XI_CALL_AT(-28, (uintptr_t)c_102bc882, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)(&l_8), (uintptr_t)(&l_4));
    t31 = (*out_edx);
    edx = t31;
E_101b174a:;
    l_20.f_0 = esi;
    t32 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_24.f_0 = t32;
    *out_eax = g_103d3c64;
    *out_ecx = t32;
    *out_edx = edx;
    t33 = g_103d3c64;
    t34 = XI_CALL_AT(-28, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t32, (uintptr_t)esi);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_101b1759:;
    l_20.f_0 = 3u;
    *out_edx = edx;
    t37 = self->f_0;
    {
        pnx_callee_eax = eax;
        t38 = (config_get_value(3u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    esi = (uintptr_t)t37;
E_101b1762:;
    l_20.f_0 = eax;
    XI_CALL_AT(-28, (uintptr_t)((struct o_100035b0_v27 *)esi)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t40 = (*out_ecx);
    ecx = t40;
E_101b176b:;
    t41 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_20.f_0 = t41;
    *out_eax = t41;
    t42 = XI_CALL_AT(-28, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t41);
    eax = t42;
E_101b177a:;
    l_20.f_0 = 2u;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    l_28.f_0 = 2u;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)0u)) << 0);
    l_30.f_0 = 9u;
    l_34.f_0 = eax;
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint16_t)ebp))) << 0);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(&arg_at_4);
    t43 = XI_CALL_AT(-28, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)9u, (uintptr_t)(&arg_at_4), (uintptr_t)2u, (uintptr_t)(&arg_at_4), (uintptr_t)2u);
    t44 = (*out_edx);
    edx = t44;
    esi = eax;
    eax = t43;
E_101b17a2:;
    l_20.f_0 = 8u;
    t45 = l_8;
    l_24.f_0 = t45;
    ecx = t45;
    loc_24 = t45;
    goto L_101b17a9;
    return;
}

#undef arg_at_4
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
#undef l_4
#undef l_8
#undef l_9

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput__insertSJIS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a18) FsPs2TextInput__insertSJIS(((a0) == 0x101b1587u ? 1u : (a0) == 0x101b1593u ? 2u : (a0) == 0x101b15bau ? 3u : (a0) == 0x101b15cau ? 4u : (a0) == 0x101b15d4u ? 5u : (a0) == 0x101b15ebu ? 6u : (a0) == 0x101b15fcu ? 7u : (a0) == 0x101b1604u ? 8u : (a0) == 0x101b160du ? 9u : (a0) == 0x101b1616u ? 10u : (a0) == 0x101b161fu ? 11u : (a0) == 0x101b1628u ? 12u : (a0) == 0x101b1631u ? 13u : (a0) == 0x101b163au ? 14u : (a0) == 0x101b1643u ? 15u : (a0) == 0x101b164cu ? 16u : (a0) == 0x101b1651u ? 17u : (a0) == 0x101b165au ? 18u : (a0) == 0x101b165fu ? 19u : (a0) == 0x101b1668u ? 20u : (a0) == 0x101b166du ? 21u : (a0) == 0x101b1672u ? 22u : (a0) == 0x101b1677u ? 23u : (a0) == 0x101b167cu ? 24u : (a0) == 0x101b168cu ? 25u : (a0) == 0x101b16a0u ? 26u : (a0) == 0x101b16a7u ? 27u : (a0) == 0x101b16b1u ? 28u : (a0) == 0x101b16beu ? 29u : (a0) == 0x101b16ddu ? 30u : (a0) == 0x101b16e5u ? 31u : (a0) == 0x101b16f5u ? 32u : (a0) == 0x101b1701u ? 33u : (a0) == 0x101b1707u ? 34u : (a0) == 0x101b1709u ? 35u : (a0) == 0x101b1716u ? 36u : (a0) == 0x101b1735u ? 37u : (a0) == 0x101b173au ? 38u : (a0) == 0x101b174au ? 39u : (a0) == 0x101b1759u ? 40u : (a0) == 0x101b1762u ? 41u : (a0) == 0x101b176bu ? 42u : (a0) == 0x101b177au ? 43u : (a0) == 0x101b17a2u ? 44u : (a0) == 0x101b17a9u ? 45u : (a0) == 0x101b17afu ? 46u : (a0) == 0x101b17bfu ? 47u : 0u), (struct o_101b1570_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_101b1570_1 *)(uintptr_t)(a16), (struct x_YmKeyFrame *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
