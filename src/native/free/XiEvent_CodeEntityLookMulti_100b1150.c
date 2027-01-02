/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b1150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeEntityLookMulti_100b1150.h"
#include "XiActor_get_model_if_skeleton_1008a750.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeEntityLookMulti(uint32_t pnx_entry, struct o_100b1150_1 *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100b1150_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uintptr_t l_c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    double d31;
    double d5;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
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
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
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
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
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
    uint32_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b117e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b118d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b11a2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b11c5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b11d8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b11ed;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1212;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1226;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1238;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b124d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1283;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1299;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b12ab;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b12c0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b12e5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b12f9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1318;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1326;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1345;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1353;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1372;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1380;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b139f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b13ad;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b13d1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b13df;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b13fe;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b140c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b142a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1438;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1457;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1465;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100b147c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1493;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b14aa;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b14c7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b14d5;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b14f4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1502;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b150f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b151e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1533;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1543;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1548;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b154d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1552;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b15a7;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b15bb;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b15da;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b15e8;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1607;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1615;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1634;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1642;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1661;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b166f;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1685;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1693;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b16a9;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b16b7;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b16cd;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b16db;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b16f1;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b16ff;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1715;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1723;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100b173a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1751;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b176b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b177b;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1780;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1785;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b178a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b17e7;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b17fb;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b181a;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1828;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1847;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1855;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1874;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1882;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b18a1;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b18af;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b18ce;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b18dc;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b18f2;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1900;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1916;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1924;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b193a;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1948;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b195e;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b196c;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100b1983;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1999;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b19ae;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b19dd;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b19ef;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1a01;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1a1a;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1a2f;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1a50;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1a61;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1a82;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1a99;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1ac0;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1ad5;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1ae7;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1afd;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1b14;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1b2a;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1b50;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1b64;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1b84;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1b92;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1bb2;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1bc0;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1be0;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1bee;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1c0e;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1c1c;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1c41;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1c4f;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1c6f;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1c7d;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1c9c;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1caa;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1cca;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1cd8;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1cf8;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100b1d06;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100b1d1e;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1d35;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b1d47;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100b1d72;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100b1d7a;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = ((uint32_t)in_edi & 0xffff0000u) | self->f_256;
    t2 = ((uint32_t)self->f_20 & 0xffffff00u) | (*(uint8_t *)((intptr_t)(int32_t)((uint16_t)t1) + self->f_20 + 1));
    if (((uint8_t)t2) > 0x17u)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b1d7a;
    }
    eax = (uint8_t)t2;
    ecx = t2;
    edi = t1;
E_100b117e:;
    switch ((uint32_t)eax)
    {
        case 0:
            edx = 0u;
            goto L_100b118d;
        case 1:
            edx = 1u;
            goto L_100b11d8;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            edx = 2u;
            goto L_100b1238;
        case 11:
            goto L_100b12ab;
        case 12:
            goto L_100b1493;
        case 13:
            edx = 5u;
            goto L_100b151e;
        case 14:
            edx = 6u;
            goto L_100b1751;
        case 15:
            edx = 7u;
            goto L_100b1999;
        case 16:
            goto L_100b19dd;
        case 17:
            edx = 9u;
            goto L_100b1a1a;
        case 18:
            ;
        case 19:
            goto L_100b1a50;
        case 20:
            ;
        case 21:
            edx = 11u;
            goto L_100b1a99;
        case 22:
            edx = 12u;
            goto L_100b1b14;
        case 23:
            edx = 13u;
            goto L_100b1d35;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b118d:;
E_100b118d:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b1d72;
    }
    eax = self->f_2_2;
E_100b11a2:;
    l_20.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t72 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_fc != ((uint16_t)t72))
    {
        eax = t72;
        ecx = g_10480af0.a_0[self->f_2_2];
    E_100b11c5:;
        ((struct o_100b1150_v1486 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1486 *)ecx)->f_f4 | 1u);
        ((struct o_100b1150_v1486 *)ecx)->f_fc = (uint16_t)((uint16_t)eax);
    }
L_100b1502:;
E_100b1502:;
    eax = g_10480af0.a_0[self->f_2_2];
L_100b150f:;
E_100b150f:;
    ((struct o_10076ff0_v2114 *)eax)->f_130 = (uint32_t)(((struct o_10076ff0_v2114 *)eax)->f_130 | 0x20000u);
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_100b1d72:;
E_100b1d72:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
L_100b1d7a:;
E_100b1d7a:;
    self->f_25a = (uint8_t)1u;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
L_100b11d8:;
E_100b11d8:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b1d72;
    }
    eax = self->f_2_2;
E_100b11ed:;
    l_20.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t70 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ef != ((uint32_t)((int8_t)t70)))
    {
        eax = t70;
        ecx = g_10480af0.a_0[self->f_2_2];
    E_100b1212:;
        ((struct o_10084780_v0 *)ecx)->f_ef = (uint8_t)((uint8_t)eax);
        t71 = (((struct o_10084780_v0 *)ecx)->f_120 & 0xffffff00u) | ((uint8_t)(((struct o_10084780_v0 *)ecx)->f_120 | 1u));
        ((struct o_10084780_v0 *)ecx)->f_120 = t71;
    }
E_100b1226:;
    eax = g_10480af0.a_0[self->f_2_2];
    goto L_100b150f;
L_100b1238:;
E_100b1238:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b1d72;
    }
    eax = g_10480af0.a_0[self->f_2_2];
E_100b124d:;
    l_20.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t69 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if ((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[self->f_2_2]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u)))) * XI_BY(2, 6))) != ((uint16_t)t69))
    {
        eax = t69;
        ecx = (uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u));
        edx = g_10480af0.a_0[self->f_2_2];
        cf = (*(uint16_t *)((unsigned char *)(g_10480af0.a_0[self->f_2_2]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u)))) * XI_BY(2, 6))) < ((uint16_t)t69);
        pf = PARITY((uint8_t)((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[self->f_2_2]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u)))) * XI_BY(2, 6))) - ((uint16_t)t69)));
        zf = ((uint16_t)((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[self->f_2_2]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u)))) * XI_BY(2, 6))) - ((uint16_t)t69))) == 0u;
        sf = ((int16_t)((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[self->f_2_2]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u)))) * XI_BY(2, 6))) - ((uint16_t)t69))) < 0;
        of = (((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[self->f_2_2]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u)))) * XI_BY(2, 6))) ^ ((uint16_t)t69)) & ((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[self->f_2_2]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u)))) * XI_BY(2, 6))) ^ ((uint16_t)((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[self->f_2_2]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)((*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1)) - 2u)))) * XI_BY(2, 6))) - ((uint16_t)t69))))) >> 0xfu;
    E_100b1283:;
        ((struct o_10084910_v0 *)edx)->a_fc[(int32_t)((uint32_t)ecx)] = (uint16_t)((uint16_t)eax);
        ((struct o_10084910_v0 *)edx)->f_f4 = (uint16_t)((uint16_t)(((struct o_10084910_v0 *)edx)->f_f4 | (1u << ((uint32_t)ecx & 0x1fu))));
    }
E_100b1299:;
    eax = g_10480af0.a_0[self->f_2_2];
    goto L_100b150f;
L_100b12ab:;
E_100b12ab:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = g_10480af0.a_0[self->f_2_2];
        edx = self->f_2_2;
    E_100b12c0:;
        l_20.f_0 = 2u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t55 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ef == ((uint32_t)((int8_t)t55)))
        {
            eax = t55;
            edx = ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ef;
        }
        else
        {
            eax = t55;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ef;
        E_100b12e5:;
            ((struct o_10084780_v0 *)ecx)->f_ef = (uint8_t)((uint8_t)eax);
            t56 = (((struct o_10084780_v0 *)ecx)->f_120 & 0xffffff00u) | ((uint8_t)(((struct o_10084780_v0 *)ecx)->f_120 | 1u));
            ((struct o_10084780_v0 *)ecx)->f_120 = t56;
            eax = t56;
        }
    E_100b12f9:;
        l_20.f_0 = 4u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t57 = ((XI_AT(-36) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t58 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_fc == ((uint16_t)t57))
        {
            eax = t57;
            edx = t58;
        }
        else
        {
            eax = t57;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = t58;
        E_100b1318:;
            ((struct o_100b1150_v1486 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1486 *)ecx)->f_f4 | 1u);
            ((struct o_100b1150_v1486 *)ecx)->f_fc = (uint16_t)((uint16_t)eax);
        }
    E_100b1326:;
        l_20.f_0 = 6u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t59 = ((XI_AT(-36) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_fe == ((uint16_t)t59))
        {
            eax = t59;
            edx = self->f_2_2;
        }
        else
        {
            eax = t59;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = self->f_2_2;
        E_100b1345:;
            ((struct o_100b1150_v1589 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1589 *)ecx)->f_f4 | 2u);
            ((struct o_100b1150_v1589 *)ecx)->f_fe = (uint16_t)((uint16_t)eax);
        }
    E_100b1353:;
        l_20.f_0 = 8u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t60 = ((XI_AT(-36) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t61 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_100 == ((uint16_t)t60))
        {
            eax = t60;
            edx = t61;
        }
        else
        {
            eax = t60;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = t61;
        E_100b1372:;
            ((struct o_100b1150_v1607 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1607 *)ecx)->f_f4 | 4u);
            ((struct o_100b1150_v1607 *)ecx)->f_100 = (uint16_t)((uint16_t)eax);
        }
    E_100b1380:;
        l_20.f_0 = 0xau;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t62 = ((XI_AT(-36) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_102 == ((uint16_t)t62))
        {
            eax = t62;
            edx = self->f_2_2;
        }
        else
        {
            eax = t62;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = self->f_2_2;
        E_100b139f:;
            ((struct o_100b1150_v1621 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1621 *)ecx)->f_f4 | 8u);
            ((struct o_100b1150_v1621 *)ecx)->f_102 = (uint16_t)((uint16_t)eax);
        }
    E_100b13ad:;
        l_20.f_0 = 0xcu;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t63 = ((XI_AT(-36) XiEvent_getwork(0xcu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t64 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_104 == ((uint16_t)t63))
        {
            eax = t63;
            edx = t64;
        }
        else
        {
            eax = t63;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = t64;
        E_100b13d1:;
            ((struct o_100b1150_v1639 *)ecx)->f_f4 = (uint16_t)(((struct o_100b1150_v1639 *)ecx)->f_f4 | 0x10u);
            ((struct o_100b1150_v1639 *)ecx)->f_104 = (uint16_t)((uint16_t)eax);
        }
    E_100b13df:;
        l_20.f_0 = 0xeu;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t65 = ((XI_AT(-36) XiEvent_getwork(0xeu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_106 == ((uint16_t)t65))
        {
            eax = t65;
            edx = self->f_2_2;
        }
        else
        {
            eax = t65;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = self->f_2_2;
        E_100b13fe:;
            ((struct o_100b1150_v1653 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1653 *)ecx)->f_f4 | 0x20u);
            ((struct o_100b1150_v1653 *)ecx)->f_106 = (uint16_t)((uint16_t)eax);
        }
    E_100b140c:;
        l_20.f_0 = 0x10u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t66 = ((XI_AT(-36) XiEvent_getwork(0x10u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t67 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_108 == ((uint16_t)t66))
        {
            eax = t66;
            edx = t67;
        }
        else
        {
            eax = t66;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = t67;
        E_100b142a:;
            ((struct o_100b1150_v1671 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1671 *)ecx)->f_f4 | 0x40u);
            ((struct o_100b1150_v1671 *)ecx)->f_108 = (uint16_t)((uint16_t)eax);
        }
    E_100b1438:;
        l_20.f_0 = 0x12u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t68 = ((XI_AT(-36) XiEvent_getwork(0x12u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_10a != ((uint16_t)t68))
        {
            eax = t68;
            ecx = g_10480af0.a_0[self->f_2_2];
        E_100b1457:;
            ((struct o_100b1150_v1684 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1684 *)ecx)->f_f4 | 0x80u);
            ((struct o_100b1150_v1684 *)ecx)->f_10a = (uint16_t)((uint16_t)eax);
        }
    E_100b1465:;
        ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_130 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_130 | 0x20000u);
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_100b147c:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x14u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
L_100b1493:;
E_100b1493:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b1d72;
    }
    eax = g_10480af0.a_0[self->f_2_2];
E_100b14aa:;
    ((struct o_10084400_v0 *)eax)->f_ee = (uint8_t)7u;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_fc == 0u)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        edx = self->f_2_2;
    }
    else
    {
        eax = g_10480af0.a_0[self->f_2_2];
        edx = self->f_2_2;
    E_100b14c7:;
        ((struct o_100b1150_v1486 *)eax)->f_f4 = (uint8_t)(((struct o_100b1150_v1486 *)eax)->f_f4 | 1u);
        ((struct o_100b1150_v1486 *)eax)->f_fc = (uint16_t)0u;
    }
E_100b14d5:;
    l_20.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t54 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_10e != ((uint16_t)t54))
    {
        eax = t54;
        ecx = g_10480af0.a_0[self->f_2_2];
    E_100b14f4:;
        ((struct o_1009b550_v2622 *)ecx)->f_f5 = (uint8_t)(((struct o_1009b550_v2622 *)ecx)->f_f5 | 2u);
        ((struct o_1009b550_v2622 *)ecx)->f_10e = (uint16_t)((uint16_t)eax);
    }
    goto L_100b1502;
L_100b151e:;
E_100b151e:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = self->f_2_2;
    E_100b1533:;
        l_20.f_0 = 2u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t44 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((int32_t)t44) < 3)
        {
            edi = 0u;
        }
        else
        {
            eax = t44;
        E_100b1543:;
            if (((int32_t)eax) <= 4)
            {
                goto L_100b154d;
            }
        E_100b1548:;
            if (eax != 8u)
            {
                edi = 0u;
                goto L_100b1552;
            }
        L_100b154d:;
        E_100b154d:;
            edi = 1u;
        }
    L_100b1552:;
    E_100b1552:;
        l_20.f_0 = 4u;
        t45 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_120_4 & 0x3fffffffu) ^ (((uint32_t)((uint8_t)edi)) << 0x1eu);
        ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_120_4 = t45;
        *out_eax = ((uint32_t)((uint8_t)edi)) << 0x1eu;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t46 = ((XI_AT(-36) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ef == ((uint32_t)((int8_t)(((uint8_t)t46) + 0x20u))))
        {
            eax = ((uint32_t)t46 & 0xffffff00u) | ((uint8_t)(((uint8_t)t46) + 0x20u));
            edx = ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ef;
        }
        else
        {
            eax = ((uint32_t)t46 & 0xffffff00u) | ((uint8_t)(((uint8_t)t46) + 0x20u));
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ef;
        E_100b15a7:;
            ((struct o_10084780_v0 *)ecx)->f_ef = (uint8_t)((uint8_t)eax);
            t47 = (((struct o_10084780_v0 *)ecx)->f_120 & 0xffffff00u) | ((uint8_t)(((struct o_10084780_v0 *)ecx)->f_120 | 1u));
            ((struct o_10084780_v0 *)ecx)->f_120 = t47;
            eax = t47;
        }
    E_100b15bb:;
        l_20.f_0 = 6u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t48 = ((XI_AT(-36) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t49 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_100 == ((uint16_t)t48))
        {
            eax = t48;
            edx = t49;
        }
        else
        {
            eax = t48;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = t49;
        E_100b15da:;
            ((struct o_100b1150_v1607 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1607 *)ecx)->f_f4 | 4u);
            ((struct o_100b1150_v1607 *)ecx)->f_100 = (uint16_t)((uint16_t)eax);
        }
    E_100b15e8:;
        l_20.f_0 = 8u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t50 = ((XI_AT(-36) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_fe == ((uint16_t)t50))
        {
            eax = t50;
            edx = self->f_2_2;
        }
        else
        {
            eax = t50;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = self->f_2_2;
        E_100b1607:;
            ((struct o_100b1150_v1589 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1589 *)ecx)->f_f4 | 2u);
            ((struct o_100b1150_v1589 *)ecx)->f_fe = (uint16_t)((uint16_t)eax);
        }
    E_100b1615:;
        l_20.f_0 = 0xau;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t51 = ((XI_AT(-36) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t52 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_106 == ((uint16_t)t51))
        {
            eax = t51;
            edx = t52;
        }
        else
        {
            eax = t51;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = t52;
        E_100b1634:;
            ((struct o_100b1150_v1653 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1653 *)ecx)->f_f4 | 0x20u);
            ((struct o_100b1150_v1653 *)ecx)->f_106 = (uint16_t)((uint16_t)eax);
        }
    E_100b1642:;
        l_20.f_0 = 0xcu;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t53 = ((XI_AT(-36) XiEvent_getwork(0xcu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_102 != ((uint16_t)t53))
        {
            eax = t53;
            ecx = g_10480af0.a_0[self->f_2_2];
        E_100b1661:;
            ((struct o_100b1150_v1621 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1621 *)ecx)->f_f4 | 8u);
            ((struct o_100b1150_v1621 *)ecx)->f_102 = (uint16_t)((uint16_t)eax);
        }
    E_100b166f:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_104 != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b1685:;
            ((struct o_100b1150_v1812 *)eax)->f_f4 = (uint8_t)(((struct o_100b1150_v1812 *)eax)->f_f4 | 0x10u);
            ((struct o_100b1150_v1812 *)eax)->f_104 = (uint16_t)0u;
        }
    E_100b1693:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_fc != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b16a9:;
            ((struct o_100b1150_v1486 *)eax)->f_f4 = (uint8_t)(((struct o_100b1150_v1486 *)eax)->f_f4 | 1u);
            ((struct o_100b1150_v1486 *)eax)->f_fc = (uint16_t)0u;
        }
    E_100b16b7:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_108 != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b16cd:;
            ((struct o_100b1150_v1671 *)eax)->f_f4 = (uint8_t)(((struct o_100b1150_v1671 *)eax)->f_f4 | 0x40u);
            ((struct o_100b1150_v1671 *)eax)->f_108 = (uint16_t)0u;
        }
    E_100b16db:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_10a != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b16f1:;
            ((struct o_100b1150_v1684 *)eax)->f_f4 = (uint8_t)(((struct o_100b1150_v1684 *)eax)->f_f4 | 0x80u);
            ((struct o_100b1150_v1684 *)eax)->f_10a = (uint16_t)0u;
        }
    E_100b16ff:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_10c != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b1715:;
            ((struct o_100b1150_v1824 *)eax)->f_f5 = (uint8_t)(((struct o_100b1150_v1824 *)eax)->f_f5 | 1u);
            ((struct o_100b1150_v1824 *)eax)->f_10c = (uint16_t)0u;
        }
    E_100b1723:;
        ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_130 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_130 | 0x20000u);
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_100b173a:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xeu));
    self->f_25a = (uint8_t)1u;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
L_100b1751:;
E_100b1751:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = self->f_2_2;
    E_100b176b:;
        l_20.f_0 = 2u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t32 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((int32_t)t32) < 3)
        {
            edi = 0u;
        }
        else
        {
            eax = t32;
        E_100b177b:;
            if (((int32_t)eax) <= 4)
            {
                goto L_100b1785;
            }
        E_100b1780:;
            if (eax != 8u)
            {
                edi = 0u;
                goto L_100b178a;
            }
        L_100b1785:;
        E_100b1785:;
            edi = 1u;
        }
    L_100b178a:;
    E_100b178a:;
        l_20.f_0 = 4u;
        t33 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_120_4 & 0x3fffffffu) ^ (((uint32_t)((uint8_t)edi)) << 0x1eu);
        ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_120_4 = t33;
        *out_eax = ((uint32_t)((uint8_t)edi)) << 0x1eu;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t34 = ((XI_AT(-36) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t35 = ((uint32_t)t34 & 0xffffff00u) | ((uint8_t)(((uint8_t)t34) + 0x20u));
        l_c = t35;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ef == ((uint32_t)((int8_t)t35)))
        {
            eax = t35;
            edx = (uint32_t)((int8_t)t35);
        }
        else
        {
            eax = t35;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = (uint32_t)((int8_t)t35);
        E_100b17e7:;
            ((struct o_10084780_v0 *)ecx)->f_ef = (uint8_t)((uint8_t)eax);
            t36 = (((struct o_10084780_v0 *)ecx)->f_120 & 0xffffff00u) | ((uint8_t)(((struct o_10084780_v0 *)ecx)->f_120 | 1u));
            ((struct o_10084780_v0 *)ecx)->f_120 = t36;
            eax = t36;
        }
    E_100b17fb:;
        l_20.f_0 = 6u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t37 = ((XI_AT(-36) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t38 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_100 == ((uint16_t)t37))
        {
            eax = t37;
            edx = t38;
        }
        else
        {
            eax = t37;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = t38;
        E_100b181a:;
            ((struct o_100b1150_v1607 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1607 *)ecx)->f_f4 | 4u);
            ((struct o_100b1150_v1607 *)ecx)->f_100 = (uint16_t)((uint16_t)eax);
        }
    E_100b1828:;
        l_20.f_0 = 8u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t39 = ((XI_AT(-36) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_fe == ((uint16_t)t39))
        {
            eax = t39;
            edx = self->f_2_2;
        }
        else
        {
            eax = t39;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = self->f_2_2;
        E_100b1847:;
            ((struct o_100b1150_v1589 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1589 *)ecx)->f_f4 | 2u);
            ((struct o_100b1150_v1589 *)ecx)->f_fe = (uint16_t)((uint16_t)eax);
        }
    E_100b1855:;
        l_20.f_0 = 0xau;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t40 = ((XI_AT(-36) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t41 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_106 == ((uint16_t)t40))
        {
            eax = t40;
            edx = t41;
        }
        else
        {
            eax = t40;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = t41;
        E_100b1874:;
            ((struct o_100b1150_v1653 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1653 *)ecx)->f_f4 | 0x20u);
            ((struct o_100b1150_v1653 *)ecx)->f_106 = (uint16_t)((uint16_t)eax);
        }
    E_100b1882:;
        l_20.f_0 = 0xcu;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t42 = ((XI_AT(-36) XiEvent_getwork(0xcu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_102 == ((uint16_t)t42))
        {
            eax = t42;
            edx = self->f_2_2;
        }
        else
        {
            eax = t42;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = self->f_2_2;
        E_100b18a1:;
            ((struct o_100b1150_v1621 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1621 *)ecx)->f_f4 | 8u);
            ((struct o_100b1150_v1621 *)ecx)->f_102 = (uint16_t)((uint16_t)eax);
        }
    E_100b18af:;
        l_20.f_0 = 0xeu;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t43 = ((XI_AT(-36) XiEvent_getwork(0xeu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_104 != ((uint16_t)t43))
        {
            eax = t43;
            ecx = g_10480af0.a_0[self->f_2_2];
        E_100b18ce:;
            ((struct o_100b1150_v1639 *)ecx)->f_f4 = (uint16_t)(((struct o_100b1150_v1639 *)ecx)->f_f4 | 0x10u);
            ((struct o_100b1150_v1639 *)ecx)->f_104 = (uint16_t)((uint16_t)eax);
        }
    E_100b18dc:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_fc != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b18f2:;
            ((struct o_100b1150_v1486 *)eax)->f_f4 = (uint8_t)(((struct o_100b1150_v1486 *)eax)->f_f4 | 1u);
            ((struct o_100b1150_v1486 *)eax)->f_fc = (uint16_t)0u;
        }
    E_100b1900:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_108 != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b1916:;
            ((struct o_100b1150_v1671 *)eax)->f_f4 = (uint8_t)(((struct o_100b1150_v1671 *)eax)->f_f4 | 0x40u);
            ((struct o_100b1150_v1671 *)eax)->f_108 = (uint16_t)0u;
        }
    E_100b1924:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_10a != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b193a:;
            ((struct o_100b1150_v1684 *)eax)->f_f4 = (uint8_t)(((struct o_100b1150_v1684 *)eax)->f_f4 | 0x80u);
            ((struct o_100b1150_v1684 *)eax)->f_10a = (uint16_t)0u;
        }
    E_100b1948:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_10c != 0u)
        {
            eax = g_10480af0.a_0[self->f_2_2];
        E_100b195e:;
            ((struct o_100b1150_v1824 *)eax)->f_f5 = (uint8_t)(((struct o_100b1150_v1824 *)eax)->f_f5 | 1u);
            ((struct o_100b1150_v1824 *)eax)->f_10c = (uint16_t)0u;
        }
    E_100b196c:;
        ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_130 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_130 | 0x20000u);
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_100b1983:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x10u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
L_100b1999:;
E_100b1999:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = g_10480af0.a_0[self->f_2_2];
    E_100b19ae:;
        l_20.f_0 = 2u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t30 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        l_c = t30;
        d31 = xi_fr(pnx_fcw, ((double)((int32_t)t30)) * ((double)g_10329a18));
        ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_204 = (float)((float)d31);
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    goto L_100b1d72;
L_100b19dd:;
E_100b19dd:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        goto L_100b1a01;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
E_100b19ef:;
    if (!((((struct o_10084a80_v2 *)eax)->f_120 >> 9u) & 1u))
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b1d7a;
    }
L_100b1a01:;
E_100b1a01:;
    self->f_25a = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)edi + 2u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b1a1a:;
E_100b1a1a:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = self->f_2_2;
    E_100b1a2f:;
        l_20.f_0 = 2u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t28 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t29 = (*out_edx);
        l_20.f_0 = t28;
        (XI_AT(-36) XiActor_get_model_if_skeleton((struct o_1008a750_0 *)g_10480af0.a_0[self->f_2_2], t28, t29, out_edx));
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    goto L_100b1d72;
L_100b1a50:;
E_100b1a50:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
    E_100b1a61:;
        t26 = ((struct o_1005e710_0 *)eax)->f_128;
        t27 = t26 ^ (((((uint32_t)((int8_t)(((uint8_t)ecx) != 0x12u))) << 4u) ^ ((struct o_1005e710_0 *)eax)->f_128) & 0x10u);
        ((struct o_1005e710_0 *)eax)->f_128 = t27;
    }
E_100b1a82:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b1a99:;
E_100b1a99:;
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = (uintptr_t)(&l_4);
    l_28.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    t21 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t22 = (*out_edx);
    l_28.f_0 = t21;
    t23 = (uint32_t)(XI_AT(-44) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t21, &l_4, (struct o_100af180_3 *)(&l_c), t22, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t23) == 1u)
    {
        ebx = ((uint8_t)ecx) != 0x14u;
    E_100b1ac0:;
        if (g_10480af0.a_0[(uint16_t)l_c] != 0)
        {
            ecx = g_10480af0.a_0[(uint16_t)l_c];
        E_100b1ad5:;
            t24 = ((struct o_100b1150_v2033 *)ecx)->f_74;
            l_c = t24;
            if (((struct o_100b1150_v2033 *)ecx)->f_78 == l_4.f_0)
            {
            E_100b1ae7:;
                t25 = (((uint32_t)ebx & 1u) << 4u) ^ ((((struct o_1005e710_0 *)ecx)->f_128 & 0xffffff00u) | (((struct o_1005e710_0 *)ecx)->f_128 & 0xefu));
                ((struct o_1005e710_0 *)ecx)->f_128 = t25;
            }
        }
    }
E_100b1afd:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_100b1b14:;
E_100b1b14:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    E_100b1b2a:;
        l_20.f_0 = 2u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t6 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_ef == ((uint32_t)((int8_t)t6)))
        {
            eax = t6;
            edx = (uint32_t)((int8_t)t6);
        }
        else
        {
            eax = t6;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = (uint32_t)((int8_t)t6);
        E_100b1b50:;
            ((struct o_10084780_v0 *)ecx)->f_ef = (uint8_t)((uint8_t)eax);
            t7 = (((struct o_10084780_v0 *)ecx)->f_120 & 0xffffff00u) | ((uint8_t)(((struct o_10084780_v0 *)ecx)->f_120 | 1u));
            ((struct o_10084780_v0 *)ecx)->f_120 = t7;
            eax = t7;
        }
    E_100b1b64:;
        l_20.f_0 = 4u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t8 = ((XI_AT(-36) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_fc == ((uint16_t)t8))
        {
            eax = t8;
            edx = t9;
        }
        else
        {
            eax = t8;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = t9;
        E_100b1b84:;
            ((struct o_100b1150_v1486 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1486 *)ecx)->f_f4 | 1u);
            ((struct o_100b1150_v1486 *)ecx)->f_fc = (uint16_t)((uint16_t)eax);
        }
    E_100b1b92:;
        l_20.f_0 = 6u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t10 = ((XI_AT(-36) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_fe == ((uint16_t)t10))
        {
            eax = t10;
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        }
        else
        {
            eax = t10;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        E_100b1bb2:;
            ((struct o_100b1150_v1589 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1589 *)ecx)->f_f4 | 2u);
            ((struct o_100b1150_v1589 *)ecx)->f_fe = (uint16_t)((uint16_t)eax);
        }
    E_100b1bc0:;
        l_20.f_0 = 8u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t11 = ((XI_AT(-36) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t12 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_100 == ((uint16_t)t11))
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            eax = t11;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = t12;
        E_100b1be0:;
            ((struct o_100b1150_v1607 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1607 *)ecx)->f_f4 | 4u);
            ((struct o_100b1150_v1607 *)ecx)->f_100 = (uint16_t)((uint16_t)eax);
        }
    E_100b1bee:;
        l_20.f_0 = 0xau;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t13 = ((XI_AT(-36) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_102 == ((uint16_t)t13))
        {
            eax = t13;
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        }
        else
        {
            eax = t13;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        E_100b1c0e:;
            ((struct o_100b1150_v1621 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1621 *)ecx)->f_f4 | 8u);
            ((struct o_100b1150_v1621 *)ecx)->f_102 = (uint16_t)((uint16_t)eax);
        }
    E_100b1c1c:;
        l_20.f_0 = 0xcu;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t14 = ((XI_AT(-36) XiEvent_getwork(0xcu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_104 == ((uint16_t)t14))
        {
            eax = t14;
            edx = t15;
        }
        else
        {
            eax = t14;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = t15;
        E_100b1c41:;
            ((struct o_100b1150_v1639 *)ecx)->f_f4 = (uint16_t)(((struct o_100b1150_v1639 *)ecx)->f_f4 | 0x10u);
            ((struct o_100b1150_v1639 *)ecx)->f_104 = (uint16_t)((uint16_t)eax);
        }
    E_100b1c4f:;
        l_20.f_0 = 0xeu;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t16 = ((XI_AT(-36) XiEvent_getwork(0xeu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_106 == ((uint16_t)t16))
        {
            eax = t16;
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        }
        else
        {
            eax = t16;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        E_100b1c6f:;
            ((struct o_100b1150_v1653 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1653 *)ecx)->f_f4 | 0x20u);
            ((struct o_100b1150_v1653 *)ecx)->f_106 = (uint16_t)((uint16_t)eax);
        }
    E_100b1c7d:;
        l_20.f_0 = 0x10u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t17 = ((XI_AT(-36) XiEvent_getwork(0x10u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t18 = (*out_edx);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_108 == ((uint16_t)t17))
        {
            eax = t17;
            edx = t18;
        }
        else
        {
            eax = t17;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = t18;
        E_100b1c9c:;
            ((struct o_100b1150_v1671 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1671 *)ecx)->f_f4 | 0x40u);
            ((struct o_100b1150_v1671 *)ecx)->f_108 = (uint16_t)((uint16_t)eax);
        }
    E_100b1caa:;
        l_20.f_0 = 0x12u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t19 = ((XI_AT(-36) XiEvent_getwork(0x12u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_10a == ((uint16_t)t19))
        {
            eax = t19;
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        }
        else
        {
            eax = t19;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        E_100b1cca:;
            ((struct o_100b1150_v1684 *)ecx)->f_f4 = (uint8_t)(((struct o_100b1150_v1684 *)ecx)->f_f4 | 0x80u);
            ((struct o_100b1150_v1684 *)ecx)->f_10a = (uint16_t)((uint16_t)eax);
        }
    E_100b1cd8:;
        l_20.f_0 = 0x14u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t20 = ((XI_AT(-36) XiEvent_getwork(0x14u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_10c != ((uint16_t)t20))
        {
            eax = t20;
            ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        E_100b1cf8:;
            ((struct o_100b1150_v1824 *)ecx)->f_f5 = (uint8_t)(((struct o_100b1150_v1824 *)ecx)->f_f5 | 1u);
            ((struct o_100b1150_v1824 *)ecx)->f_10c = (uint16_t)((uint16_t)eax);
        }
    E_100b1d06:;
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_130 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_130 | 0x20000u);
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_100b1d1e:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x16u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
L_100b1d35:;
E_100b1d35:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    E_100b1d47:;
        l_20.f_0 = 2u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t4 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        l_4.f_0 = t4;
        d5 = xi_fr(pnx_fcw, ((double)((int32_t)t4)) * ((double)g_10329a18));
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_204 = (float)((float)d5);
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    goto L_100b1d72;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeEntityLookMulti(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) XiEvent_CodeEntityLookMulti(((a0) == 0x100b117eu ? 1u : (a0) == 0x100b118du ? 2u : (a0) == 0x100b11a2u ? 3u : (a0) == 0x100b11c5u ? 4u : (a0) == 0x100b11d8u ? 5u : (a0) == 0x100b11edu ? 6u : (a0) == 0x100b1212u ? 7u : (a0) == 0x100b1226u ? 8u : (a0) == 0x100b1238u ? 9u : (a0) == 0x100b124du ? 10u : (a0) == 0x100b1283u ? 11u : (a0) == 0x100b1299u ? 12u : (a0) == 0x100b12abu ? 13u : (a0) == 0x100b12c0u ? 14u : (a0) == 0x100b12e5u ? 15u : (a0) == 0x100b12f9u ? 16u : (a0) == 0x100b1318u ? 17u : (a0) == 0x100b1326u ? 18u : (a0) == 0x100b1345u ? 19u : (a0) == 0x100b1353u ? 20u : (a0) == 0x100b1372u ? 21u : (a0) == 0x100b1380u ? 22u : (a0) == 0x100b139fu ? 23u : (a0) == 0x100b13adu ? 24u : (a0) == 0x100b13d1u ? 25u : (a0) == 0x100b13dfu ? 26u : (a0) == 0x100b13feu ? 27u : (a0) == 0x100b140cu ? 28u : (a0) == 0x100b142au ? 29u : (a0) == 0x100b1438u ? 30u : (a0) == 0x100b1457u ? 31u : (a0) == 0x100b1465u ? 32u : (a0) == 0x100b147cu ? 33u : (a0) == 0x100b1493u ? 34u : (a0) == 0x100b14aau ? 35u : (a0) == 0x100b14c7u ? 36u : (a0) == 0x100b14d5u ? 37u : (a0) == 0x100b14f4u ? 38u : (a0) == 0x100b1502u ? 39u : (a0) == 0x100b150fu ? 40u : (a0) == 0x100b151eu ? 41u : (a0) == 0x100b1533u ? 42u : (a0) == 0x100b1543u ? 43u : (a0) == 0x100b1548u ? 44u : (a0) == 0x100b154du ? 45u : (a0) == 0x100b1552u ? 46u : (a0) == 0x100b15a7u ? 47u : (a0) == 0x100b15bbu ? 48u : (a0) == 0x100b15dau ? 49u : (a0) == 0x100b15e8u ? 50u : (a0) == 0x100b1607u ? 51u : (a0) == 0x100b1615u ? 52u : (a0) == 0x100b1634u ? 53u : (a0) == 0x100b1642u ? 54u : (a0) == 0x100b1661u ? 55u : (a0) == 0x100b166fu ? 56u : (a0) == 0x100b1685u ? 57u : (a0) == 0x100b1693u ? 58u : (a0) == 0x100b16a9u ? 59u : (a0) == 0x100b16b7u ? 60u : (a0) == 0x100b16cdu ? 61u : (a0) == 0x100b16dbu ? 62u : (a0) == 0x100b16f1u ? 63u : (a0) == 0x100b16ffu ? 64u : (a0) == 0x100b1715u ? 65u : (a0) == 0x100b1723u ? 66u : (a0) == 0x100b173au ? 67u : (a0) == 0x100b1751u ? 68u : (a0) == 0x100b176bu ? 69u : (a0) == 0x100b177bu ? 70u : (a0) == 0x100b1780u ? 71u : (a0) == 0x100b1785u ? 72u : (a0) == 0x100b178au ? 73u : (a0) == 0x100b17e7u ? 74u : (a0) == 0x100b17fbu ? 75u : (a0) == 0x100b181au ? 76u : (a0) == 0x100b1828u ? 77u : (a0) == 0x100b1847u ? 78u : (a0) == 0x100b1855u ? 79u : (a0) == 0x100b1874u ? 80u : (a0) == 0x100b1882u ? 81u : (a0) == 0x100b18a1u ? 82u : (a0) == 0x100b18afu ? 83u : (a0) == 0x100b18ceu ? 84u : (a0) == 0x100b18dcu ? 85u : (a0) == 0x100b18f2u ? 86u : (a0) == 0x100b1900u ? 87u : (a0) == 0x100b1916u ? 88u : (a0) == 0x100b1924u ? 89u : (a0) == 0x100b193au ? 90u : (a0) == 0x100b1948u ? 91u : (a0) == 0x100b195eu ? 92u : (a0) == 0x100b196cu ? 93u : (a0) == 0x100b1983u ? 94u : (a0) == 0x100b1999u ? 95u : (a0) == 0x100b19aeu ? 96u : (a0) == 0x100b19ddu ? 97u : (a0) == 0x100b19efu ? 98u : (a0) == 0x100b1a01u ? 99u : (a0) == 0x100b1a1au ? 100u : (a0) == 0x100b1a2fu ? 101u : (a0) == 0x100b1a50u ? 102u : (a0) == 0x100b1a61u ? 103u : (a0) == 0x100b1a82u ? 104u : (a0) == 0x100b1a99u ? 105u : (a0) == 0x100b1ac0u ? 106u : (a0) == 0x100b1ad5u ? 107u : (a0) == 0x100b1ae7u ? 108u : (a0) == 0x100b1afdu ? 109u : (a0) == 0x100b1b14u ? 110u : (a0) == 0x100b1b2au ? 111u : (a0) == 0x100b1b50u ? 112u : (a0) == 0x100b1b64u ? 113u : (a0) == 0x100b1b84u ? 114u : (a0) == 0x100b1b92u ? 115u : (a0) == 0x100b1bb2u ? 116u : (a0) == 0x100b1bc0u ? 117u : (a0) == 0x100b1be0u ? 118u : (a0) == 0x100b1beeu ? 119u : (a0) == 0x100b1c0eu ? 120u : (a0) == 0x100b1c1cu ? 121u : (a0) == 0x100b1c41u ? 122u : (a0) == 0x100b1c4fu ? 123u : (a0) == 0x100b1c6fu ? 124u : (a0) == 0x100b1c7du ? 125u : (a0) == 0x100b1c9cu ? 126u : (a0) == 0x100b1caau ? 127u : (a0) == 0x100b1ccau ? 128u : (a0) == 0x100b1cd8u ? 129u : (a0) == 0x100b1cf8u ? 130u : (a0) == 0x100b1d06u ? 131u : (a0) == 0x100b1d1eu ? 132u : (a0) == 0x100b1d35u ? 133u : (a0) == 0x100b1d47u ? 134u : (a0) == 0x100b1d72u ? 135u : (a0) == 0x100b1d7au ? 136u : 0u), (struct o_100b1150_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_100b1150_1 *)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
