/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c530 */
#define XI_TYPED
#include "Occlusion_DrawQuery_1006c530.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_10009ea0_10009ea0.h"
#include "KO_MapLocation_fn_10009ee0_10009ee0.h"
#include "KO_MapLocation_fn_1000a200_1000a200.h"
#include "KO_MapLocation_fn_1000a230_1000a230.h"
#include "KO_MapLocation_fn_1000a390_1000a390.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "fn_103134c6_103134c6.h"

void Occlusion_DrawQuery(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_1006c530_11 *machine_esi, uintptr_t arg_0x8, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d18;
    double d20;
    double d22;
    double d23;
    double d24;
    double d26;
    double d28;
    double d29;
    double d30;
    double d32;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t21;
    uint32_t t25;
    uintptr_t t27;
    uintptr_t t3;
    uint32_t t31;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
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
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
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
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1006c699;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1006c6ae;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1006c6b8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1006c6bb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c6d1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c6f7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c70e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c71b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c72f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c747;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c75e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c76b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c77f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c794;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c7b6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c7ce;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c7ea;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c7f3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c808;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c812;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c815;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c829;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c843;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c853;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c867;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006c87c;
        default:
            break;
    }
    t1 = arg_0x8;
    t2 = ((struct o_1000a5a0_4 *)arg1)->f_0;
    g_10354068 = (float)((float)((double)((int32_t)t2)));
    t3 = ((struct o_1000a5a0_4 *)arg1)->f_4;
    g_1035406c = (float)((float)((double)((int32_t)t3)));
    t4 = ((struct o_1000a5a0_4 *)arg1)->f_8;
    g_1035407c = (float)((float)((double)((int32_t)t4)));
    t5 = ((struct o_1000a5a0_4 *)arg1)->f_4;
    g_10354080 = (float)((float)((double)((int32_t)t5)));
    t6 = ((struct o_1000a5a0_4 *)arg1)->f_0;
    g_10354090 = (float)((float)((double)((int32_t)t6)));
    t7 = ((struct o_1000a5a0_4 *)arg1)->f_c;
    g_10354094 = (float)((float)((double)((int32_t)t7)));
    t8 = ((struct o_1000a5a0_4 *)arg1)->f_8;
    g_103540a4 = (float)((float)((double)((int32_t)t8)));
    t9 = ((struct o_1000a5a0_4 *)arg1)->f_c;
    g_103540a8 = (float)((float)((double)((int32_t)t9)));
    t10 = ((struct o_1000a5a0_4 *)arg1)->f_0;
    g_103540b8 = (float)((float)((double)((int32_t)t10)));
    t11 = ((struct o_1000a5a0_4 *)arg1)->f_4;
    g_103540c0 = t1;
    g_103540bc = (float)((float)((double)((int32_t)t11)));
    t12 = ((struct o_1000a5a0_4 *)arg1)->f_8;
    g_103540cc = (float)((float)((double)((int32_t)t12)));
    t13 = ((struct o_1000a5a0_4 *)arg1)->f_4;
    g_103540d4 = t1;
    g_103540d0 = (float)((float)((double)((int32_t)t13)));
    t14 = ((struct o_1000a5a0_4 *)arg1)->f_0;
    g_103540e0 = (float)((float)((double)((int32_t)t14)));
    t15 = ((struct o_1000a5a0_4 *)arg1)->f_c;
    g_103540e8 = t1;
    g_103540e4 = (float)((float)((double)((int32_t)t15)));
    t16 = ((struct o_1000a5a0_4 *)arg1)->f_8;
    g_103540f4 = (float)((float)((double)((int32_t)t16)));
    t17 = ((struct o_1000a5a0_4 *)arg1)->f_c;
    g_103540fc = t1;
    g_10354120 = arg3;
    g_1035413c = arg4;
    g_103540f8 = (float)((float)((double)((int32_t)t17)));
    d18 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x14));
    g_10354150 = arg3;
    g_10354154 = arg4;
    t19 = (uint32_t)((struct o_1000a5a0_4 *)arg1)->f_0 + 1u;
    arg_0x8 = t19;
    d20 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * d18);
    g_10354118 = (float)((float)d20);
    t21 = (uint32_t)((struct o_1000a5a0_4 *)arg1)->f_4 + 1u;
    d22 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x18));
    arg_0x8 = t21;
    d23 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * d22);
    g_1035411c = (float)((float)d23);
    d24 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000a5a0_4 *)arg1)->f_8)) * d18);
    g_10354130 = (float)((float)d24);
    t25 = (uint32_t)((struct o_1000a5a0_4 *)arg1)->f_4 + 1u;
    arg_0x8 = t25;
    d26 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * d22);
    g_10354134 = (float)((float)d26);
    t27 = (uint32_t)((struct o_1000a5a0_4 *)arg1)->f_0 + 1u;
    arg_0x8 = t27;
    d28 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * d18);
    g_10354148 = (float)((float)d28);
    d29 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000a5a0_4 *)arg1)->f_c)) * d22);
    g_1035414c = (float)((float)d29);
    d30 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000a5a0_4 *)arg1)->f_8)) * d18);
    g_10354160 = (float)((float)d30);
    t31 = g_1047cadc;
    d32 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000a5a0_4 *)arg1)->f_c)) * d22);
    g_10354164 = (float)((float)d32);
    if (t31 & 1u)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | t31;
        edx = t27;
    }
    else
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | t31;
        edx = t27;
    E_1006c699:;
        g_1047cadc = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        t33 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047cae0));
        t34 = (*out_ecx);
        t35 = (uint32_t)(*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    E_1006c6ae:;
        *out_eax = eax;
        *out_edx = edx;
        t36 = (XI_AT(-8) fn_103134c6((uintptr_t)c_1006c8a0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t37 = (uint32_t)(*out_edx);
        eax = t36;
        edx = t37;
    E_1006c6b8:;
    }
E_1006c6bb:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047cae0), reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebp, (struct o_10005a40_v6146 *)reg_ebx, (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_103541e0), (uintptr_t)(&g_10354168), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_1006c6d1:;
    t38 = ((struct o_10002040_t3 *)g_1045666c)->f_1a4;
    *out_edx = arg8;
    (XI_AT(-24) KO_MapLocation_fn_10009ea0((struct o_10009e20_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, arg7, arg8, t38, out_edx));
    t39 = (*out_edx);
    edx = t39;
E_1006c6f7:;
    t40 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t40;
    *out_edx = edx;
    t41 = *((uintptr_t *)t40);
    t42 = g_1047bfa8;
    t43 = XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t41)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 2u, (uintptr_t)t40, (uintptr_t)0x44u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
    esi = t42;
E_1006c70e:;
    *out_eax = eax;
    *out_edx = edx;
    t46 = ((struct o_1006a480_0 *)esi)->f_dc8;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (Gfx_CalcFVFStride(0x44u, &pnx_callee_eax), pnx_callee_eax);
    }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    esi = t46;
E_1006c71b:;
    (XI_AT(-28) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)esi, eax, 5u, 2u, (uintptr_t)(&g_10354068), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t49 = (*out_ecx);
    ecx = t49;
E_1006c72f:;
    t50 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t50);
    t51 = *((uintptr_t *)t50);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t51)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)7u, (uintptr_t)1u);
    t52 = (*out_edx);
    edx = t52;
E_1006c747:;
    t53 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t53;
    *out_edx = edx;
    t54 = *((uintptr_t *)t53);
    t55 = g_1047bfa8;
    t56 = XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t54)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t54, (uintptr_t)0u, 2u, (uintptr_t)t53, (uintptr_t)0x44u);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
    esi = t55;
E_1006c75e:;
    *out_eax = eax;
    *out_edx = edx;
    t59 = ((struct o_1006a480_0 *)esi)->f_dc8;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (Gfx_CalcFVFStride(0x44u, &pnx_callee_eax), pnx_callee_eax);
    }
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
    esi = t59;
E_1006c76b:;
    *out_eax = eax;
    t62 = (XI_AT(-28) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)esi, eax, 5u, 2u, (uintptr_t)(&g_103540b8), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    eax = t62;
E_1006c77f:;
    {
        *out_edx = g_1047bfa8;
        (XI_AT(-20) KO_MapLocation_fn_1000a200((struct o_1000a200_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 0u, 0u, (*out_edi), (*out_esi), out_edx));
    }
E_1006c794:;
    t63 = g_1047c004->f_14;
    t64 = g_1047c004->f_10;
    t65 = (uintptr_t)g_1047c004->f_c;
    (XI_AT(-24) KO_MapLocation_fn_10009ee0((struct o_10009ee0_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, t65, t64, t63, out_edx));
E_1006c7b6:;
    t66 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t66;
    t67 = XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t66)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t66)), (uintptr_t)0u, 3u, (uintptr_t)t66, (uintptr_t)0u, (uintptr_t)arg7);
    eax = t67;
E_1006c7ce:;
    *out_eax = eax;
    *out_edx = g_1047bfa8;
    t68 = g_1047bfa8;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)((struct o_1003d220_v238 *)t68)->f_dc8;
        t69 = ((XI_AT(-28) KO_MapLocation_fn_1000a390(1u, 0u, 0x3f800000u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_1006c7ea:;
    if ((g_1047cadc & 2u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047cadc;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047cadc;
    E_1006c7f3:;
        g_1047cadc = (uint8_t)((uint8_t)((uint32_t)eax | 2u));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
        t71 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047cad0));
        t72 = (*out_ecx);
        t73 = (uint32_t)(*out_edx);
        eax = t71;
        ecx = t72;
        edx = t73;
    E_1006c808:;
        *out_eax = eax;
        *out_edx = edx;
        t74 = (XI_AT(-16) fn_103134c6((uintptr_t)c_1006c890, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t75 = (uint32_t)(*out_edx);
        eax = t74;
        edx = t75;
    E_1006c812:;
    }
E_1006c815:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047cad0), reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebp, (struct o_10005a40_v6146 *)reg_ebx, (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10354264), (uintptr_t)(&g_10354228), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t76 = (*out_edx);
    edx = t76;
E_1006c829:;
    t77 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t77;
    *out_edx = edx;
    t78 = *((uintptr_t *)t77);
    t79 = g_1047bfa8;
    t80 = XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t78)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t78, (uintptr_t)0u, 2u, (uintptr_t)t77, (uintptr_t)0x104u);
    t81 = (*out_ecx);
    t82 = (*out_edx);
    eax = t80;
    ecx = t81;
    edx = t82;
    esi = t79;
E_1006c843:;
    *out_eax = eax;
    *out_edx = edx;
    t83 = ((struct o_1006a480_0 *)esi)->f_dc8;
    {
        pnx_callee_eax = (*out_eax);
        t84 = (Gfx_CalcFVFStride(0x104u, &pnx_callee_eax), pnx_callee_eax);
    }
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
    esi = t83;
E_1006c853:;
    *out_eax = eax;
    t86 = (XI_AT(-28) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)esi, eax, 5u, 2u, (uintptr_t)(&g_10354108), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    eax = t86;
E_1006c867:;
    t87 = g_1047bfa8;
    {
        *out_edx = t87;
        (XI_AT(-20) KO_MapLocation_fn_1000a230((struct o_1000a1d0_0 *)((struct o_1003d220_v238 *)t87)->f_dc8, 0u, 0u, (*out_edi), (*out_esi), out_edx));
    }
    t88 = (*out_edx);
    edx = t88;
E_1006c87c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Occlusion_DrawQuery(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) Occlusion_DrawQuery(((a0) == 0x1006c699u ? 1u : (a0) == 0x1006c6aeu ? 2u : (a0) == 0x1006c6b8u ? 3u : (a0) == 0x1006c6bbu ? 4u : (a0) == 0x1006c6d1u ? 5u : (a0) == 0x1006c6f7u ? 6u : (a0) == 0x1006c70eu ? 7u : (a0) == 0x1006c71bu ? 8u : (a0) == 0x1006c72fu ? 9u : (a0) == 0x1006c747u ? 10u : (a0) == 0x1006c75eu ? 11u : (a0) == 0x1006c76bu ? 12u : (a0) == 0x1006c77fu ? 13u : (a0) == 0x1006c794u ? 14u : (a0) == 0x1006c7b6u ? 15u : (a0) == 0x1006c7ceu ? 16u : (a0) == 0x1006c7eau ? 17u : (a0) == 0x1006c7f3u ? 18u : (a0) == 0x1006c808u ? 19u : (a0) == 0x1006c812u ? 20u : (a0) == 0x1006c815u ? 21u : (a0) == 0x1006c829u ? 22u : (a0) == 0x1006c843u ? 23u : (a0) == 0x1006c853u ? 24u : (a0) == 0x1006c867u ? 25u : (a0) == 0x1006c87cu ? 26u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1006c530_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
