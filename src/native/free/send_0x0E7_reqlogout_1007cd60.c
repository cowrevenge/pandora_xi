/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007cd60 */
#define XI_TYPED
#include "send_0x0E7_reqlogout_1007cd60.h"
#include "CTkMenuMng_wraps_Close_10160a50.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uintptr_t send_0x0E7_reqlogout(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg3, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10003710_t3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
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
    uint32_t t26;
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
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    struct o_10003710_t3 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cd71;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cd75;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cd80;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cd88;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cd96;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cd9e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cda7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cdab;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cdd0;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cdd5;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cdda;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007cdde;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cdfa;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ce20;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ce2c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ce38;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ce41;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ce56;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ce77;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ce90;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ce9d;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cea7;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ceaa;
        case 24:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ceba;
        case 25:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cebe;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ced2;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cede;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ceea;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cef3;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007ceff;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cf20;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cf2e;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cf35;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cf42;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cf45;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cf62;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007cf77;
        default:
            break;
    }
    t1 = (XI_AT(-16) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x63u, 0u, in_eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1007cd75;
    }
E_1007cd71:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1007cd75:;
E_1007cd75:;
    if (g_10485f7a.f_0_2 != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_1007cd88;
    }
E_1007cd80:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return -(uint32_t)arg3;
L_1007cd88:;
E_1007cd88:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)eax))] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)eax))];
        eax = (uint32_t)((int16_t)eax);
        goto L_1007cd9e;
    }
E_1007cd96:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return -(uint32_t)arg3;
L_1007cd9e:;
E_1007cd9e:;
    t3 = XI_CALL_AT(-4, (uintptr_t)c_1007cf80, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 0u);
    if (((uint8_t)t3) == 0u)
    {
        goto L_1007cdab;
    }
E_1007cda7:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1007cdab:;
E_1007cdab:;
    ((struct o_10001240_v326 *)g_10456a28)->f_18_4 = (uint32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 & 0xfffffff7u);
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170 == 0)
    {
        eax = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170;
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        edx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        goto L_1007cdde;
    }
    eax = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170;
    ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    edx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
E_1007cdd0:;
    if (eax == 0x21u)
    {
        goto L_1007cdde;
    }
E_1007cdd5:;
    if (eax == 7u)
    {
        goto L_1007cdde;
    }
E_1007cdda:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1007cdde:;
E_1007cdde:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = ((struct o_10003710_t3 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0xe7u, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        esi = (uintptr_t)t4;
    E_1007cdfa:;
        *out_edx = edx;
        (XI_AT(-12) CTkMenuMng_wraps_Close((*out_eax), (*out_esi), out_ecx, out_edx));
        t7 = (*out_edx);
        t8 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        *out_eax = g_103551e0;
        *out_ecx = t8;
        *out_edx = t7;
        t9 = g_103551e0;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (cmd_parse_on_off(t8, &pnx_callee_eax), pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ((struct o_1004e8d0_v10344 *)esi)->f_4 = (uint16_t)((uint16_t)t10);
        if (((uint8_t)arg4) != 1u)
        {
            eax = ((uint32_t)t10 & 0xffffff00u) | ((uint8_t)arg4);
            ecx = t11;
            edx = t12;
        E_1007ced2:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t41 = KmItem_fn_100fc160();
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if (((uint32_t)t41 & 0x10000u) != 0u)
            {
                eax = t41;
                ecx = t42;
                edx = t43;
                goto L_1007cf20;
            }
            eax = t41;
            ecx = t42;
            edx = t43;
        E_1007cede:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t44 = KmItem_fn_100fc160();
            t45 = (*out_ecx);
            t46 = (*out_edx);
            if (((uint32_t)t44 & 0x80000u) != 0u)
            {
                ecx = t45;
                edx = t46;
                goto L_1007ceff;
            }
            eax = t44;
            ecx = t45;
            edx = t46;
        E_1007ceea:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t47 = KmItem_fn_100fc160();
            t48 = (*out_ecx);
            t49 = (*out_edx);
            if (((int8_t)((uint32_t)t47 >> 8u)) < 0)
            {
                ecx = t48;
                edx = t49;
                goto L_1007ceff;
            }
            eax = t47;
            ecx = t48;
            edx = t49;
        E_1007cef3:;
            *out_ecx = ecx;
            *out_edx = edx;
            (XI_AT(-16) gcZoneFlgOrSet(0x8000u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t50 = (*out_ecx);
            t51 = (*out_edx);
            ecx = t50;
            edx = t51;
        L_1007cf42:;
        E_1007cf42:;
        L_1007cf45:;
        E_1007cf45:;
            ((struct o_10010d10_0 *)esi)->f_6 = (uint16_t)1u;
            t66 = g_10456a28;
            ((struct o_10001240_v326 *)t66)->f_18_4 = (uint32_t)((uint32_t)((struct o_10001240_v326 *)t66)->f_18_4 & 0xfffffff7u);
            *out_eax = t66;
            *out_ecx = ecx;
            *out_edx = edx;
            t67 = (XI_AT(-16) gcZoneFlgClear(0x80000u, out_edx));
            t68 = (*out_ecx);
            t69 = (*out_edx);
            eax = t67;
            ecx = t68;
            edx = t69;
            loc_10 = 0x100000u;
        }
        else
        {
            eax = ((uint32_t)t10 & 0xffffff00u) | ((uint8_t)arg4);
            ecx = t11;
            edx = t12;
        E_1007ce20:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t13 = KmItem_fn_100fc160();
            t14 = (*out_ecx);
            t15 = (*out_edx);
            if (((uint32_t)t13 & 0x100000u) != 0u)
            {
                eax = t13;
                ecx = t14;
                edx = t15;
                goto L_1007ce77;
            }
            eax = t13;
            ecx = t14;
            edx = t15;
        E_1007ce2c:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t16 = KmItem_fn_100fc160();
            t17 = (*out_ecx);
            t18 = (*out_edx);
            if (((uint32_t)t16 & 0x80000u) != 0u)
            {
                ecx = t17;
                edx = t18;
                goto L_1007ce56;
            }
            eax = t16;
            ecx = t17;
            edx = t18;
        E_1007ce38:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t19 = KmItem_fn_100fc160();
            t20 = (*out_ecx);
            t21 = (*out_edx);
            if (((int8_t)((uint32_t)t19 >> 8u)) < 0)
            {
                ecx = t20;
                edx = t21;
                goto L_1007ce56;
            }
            ecx = t20;
            edx = t21;
        E_1007ce41:;
            t22 = g_10456a28;
            ((struct o_10001240_v326 *)t22)->f_18_4 = (uint32_t)((uint32_t)((struct o_10001240_v326 *)t22)->f_18_4 | 8u);
            *out_ecx = ecx;
            *out_edx = edx;
            (XI_AT(-16) gcZoneFlgOrSet(0x80000u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            ecx = t23;
            edx = t24;
        L_1007cea7:;
        E_1007cea7:;
        L_1007ceaa:;
        E_1007ceaa:;
            t37 = ((struct o_100669d0_v1445 *)esi)->f_4;
            ((struct o_100669d0_v1445 *)esi)->f_6 = (uint16_t)3u;
            if (((uint16_t)t37) == 1u)
            {
            E_1007ceba:;
                ((struct o_1004e8d0_v10344 *)esi)->f_4 = (uint16_t)3u;
            }
        E_1007cebe:;
            *out_eax = 3u;
            *out_ecx = ecx;
            *out_edx = edx;
            t38 = (XI_AT(-16) gcZoneFlgClear(0x8000u, out_edx));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            eax = t38;
            ecx = t39;
            edx = t40;
            loc_10 = 0x10000u;
        }
    E_1007cf62:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t70 = (XI_AT(-20) gcZoneFlgClear(loc_10, out_edx));
        t71 = (*out_ecx);
        t72 = (*out_edx);
        enQueSet((struct o_100ddd20_0 *)esi, 8u, 0u, out_edx);
    }
E_1007cf77:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg3;
L_1007ce56:;
E_1007ce56:;
    t25 = g_10456a28;
    ((struct o_10001240_v326 *)t25)->f_18_4 = (uint32_t)((uint32_t)((struct o_10001240_v326 *)t25)->f_18_4 & 0xfffffff7u);
    *out_eax = t25;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = (XI_AT(-16) gcZoneFlgClear(0x80000u, out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    (XI_AT(-20) gcZoneFlgOrSet(0x100000u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
    goto L_1007ceaa;
L_1007ce77:;
E_1007ce77:;
    *out_eax = eax;
    *out_ecx = ecx;
    t31 = KmItem_fn_100fc160();
    t32 = (*out_ecx);
    if (((uint32_t)t31 & 0x80000u) != 0u)
    {
        eax = g_10456a28;
        ecx = t32;
        edx = ((struct o_10001240_v326 *)g_10456a28)->f_18_4;
    E_1007ce9d:;
        ((struct o_1007cd60_v372 *)eax)->f_18 = (uint32_t)((uint32_t)edx & 0xfffffff7u);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx & 0xfffffff7u;
        (XI_AT(-16) gcZoneFlgClear(0x80000u, out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        ecx = t35;
        edx = t36;
    }
    else
    {
        eax = g_10456a28;
        ecx = t32;
        edx = ((struct o_10001240_v326 *)g_10456a28)->f_18_4;
    E_1007ce90:;
        ((struct o_1007cd60_v372 *)eax)->f_18 = (uint32_t)((uint32_t)edx | 8u);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx | 8u;
        (XI_AT(-16) gcZoneFlgOrSet(0x80000u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        ecx = t33;
        edx = t34;
    }
    goto L_1007cea7;
L_1007ceff:;
E_1007ceff:;
    t52 = g_10456a28;
    ((struct o_10001240_v326 *)t52)->f_18_4 = (uint32_t)((uint32_t)((struct o_10001240_v326 *)t52)->f_18_4 & 0xfffffff7u);
    *out_eax = t52;
    *out_ecx = ecx;
    *out_edx = edx;
    t53 = (XI_AT(-16) gcZoneFlgClear(0x8000u, out_edx));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    *out_ecx = t54;
    *out_edx = t55;
    (XI_AT(-20) gcZoneFlgOrSet(0x10000u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    ecx = t56;
    edx = t57;
    goto L_1007cf45;
L_1007cf20:;
E_1007cf20:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t58 = KmItem_fn_100fc160();
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if (((int8_t)((uint32_t)t58 >> 8u)) < 0)
    {
        ecx = t59;
        edx = t60;
    E_1007cf35:;
        t63 = g_10456a28;
        ((struct o_10001240_v326 *)t63)->f_18_4 = (uint32_t)((uint32_t)((struct o_10001240_v326 *)t63)->f_18_4 & 0xfffffff7u);
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-16) gcZoneFlgClear(0x8000u, out_edx));
        t64 = (*out_ecx);
        t65 = (*out_edx);
        ecx = t64;
        edx = t65;
    }
    else
    {
        eax = t58;
        ecx = t59;
        edx = t60;
    E_1007cf2e:;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-16) gcZoneFlgOrSet(0x8000u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        ecx = t61;
        edx = t62;
    }
    goto L_1007cf42;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0E7_reqlogout(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) send_0x0E7_reqlogout(((a0) == 0x1007cd71u ? 1u : (a0) == 0x1007cd75u ? 2u : (a0) == 0x1007cd80u ? 3u : (a0) == 0x1007cd88u ? 4u : (a0) == 0x1007cd96u ? 5u : (a0) == 0x1007cd9eu ? 6u : (a0) == 0x1007cda7u ? 7u : (a0) == 0x1007cdabu ? 8u : (a0) == 0x1007cdd0u ? 9u : (a0) == 0x1007cdd5u ? 10u : (a0) == 0x1007cddau ? 11u : (a0) == 0x1007cddeu ? 12u : (a0) == 0x1007cdfau ? 13u : (a0) == 0x1007ce20u ? 14u : (a0) == 0x1007ce2cu ? 15u : (a0) == 0x1007ce38u ? 16u : (a0) == 0x1007ce41u ? 17u : (a0) == 0x1007ce56u ? 18u : (a0) == 0x1007ce77u ? 19u : (a0) == 0x1007ce90u ? 20u : (a0) == 0x1007ce9du ? 21u : (a0) == 0x1007cea7u ? 22u : (a0) == 0x1007ceaau ? 23u : (a0) == 0x1007cebau ? 24u : (a0) == 0x1007cebeu ? 25u : (a0) == 0x1007ced2u ? 26u : (a0) == 0x1007cedeu ? 27u : (a0) == 0x1007ceeau ? 28u : (a0) == 0x1007cef3u ? 29u : (a0) == 0x1007ceffu ? 30u : (a0) == 0x1007cf20u ? 31u : (a0) == 0x1007cf2eu ? 32u : (a0) == 0x1007cf35u ? 33u : (a0) == 0x1007cf42u ? 34u : (a0) == 0x1007cf45u ? 35u : (a0) == 0x1007cf62u ? 36u : (a0) == 0x1007cf77u ? 37u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10003710_t3 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
