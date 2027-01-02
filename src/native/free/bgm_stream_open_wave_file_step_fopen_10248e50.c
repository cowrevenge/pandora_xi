/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10248e50 */
#define XI_TYPED
#include "bgm_stream_open_wave_file_step_fopen_10248e50.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313de9_10313de9.h"
#include "operator_delete_10311bf0.h"

uintptr_t bgm_stream_open_wave_file_step_fopen(uint32_t pnx_entry, struct o_10248c00_1 *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10008020_16 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_10008020_16 *t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t7;
    uintptr_t t8;
    struct o_10003710_v59 *t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            goto E_10248e6c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            goto E_10248e71;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10248e7f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248ea0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248ea6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248eb1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248ebc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248ee2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248f57;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248f7d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248fc8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10248fce;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024900f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024904e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10249054;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024905b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10249063;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10249084;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4.f_0;
            goto E_102490b3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4.f_0;
            goto E_102490bb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102490d4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102490d6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102490e5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102490f5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024911a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10249123;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024912a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10249132;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024913f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10249141;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10249144;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = (uintptr_t)(&g_1034f2d0);
    t1 = arg_0x8;
    l_18.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_ebx;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-28) fn_1031201e(t1, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        ebx = t2;
        goto L_10248e71;
    }
    eax = t2;
E_10248e6c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10248e71:;
E_10248e71:;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_4.f_0 = 0u;
    loc_10 = in_ebx;
    loc_14 = in_esi;
    loc_18 = in_edi;
    loc_4 = 0u;
    loc_8 = l_8.f_0;
L_10248e7f:;
E_10248e7f:;
    l_1c.f_0 = ebx;
    l_20.f_0 = 4u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_c);
    {
        l_18.f_0 = loc_18;
        l_14.f_0 = loc_14;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-44) fn_103121bf((uintptr_t)(&l_c), 1u, 4u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (((int32_t)l_c.f_0) > 1179011410)
    {
        eax = l_c.f_0;
        ecx = t4;
        edx = t5;
        goto L_10249054;
    }
    eax = l_c.f_0;
    ecx = t4;
    edx = t5;
    zf = l_c.f_0 == 0x46464952u;
E_10248ea0:;
    if (zf)
    {
        goto L_1024900f;
    }
E_10248ea6:;
    if (eax == 0x20657563u)
    {
        goto L_10248f57;
    }
E_10248eb1:;
    if (eax != 0x20746d66u)
    {
        goto L_1024905b;
    }
E_10248ebc:;
    l_1c.f_0 = ebx;
    l_20.f_0 = 4u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&arg_at_8);
    *out_ecx = ecx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)(&arg_at_8);
        ((XI_AT(-44) fn_103121bf((uintptr_t)(&arg_at_8), 1u, 4u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    t8 = arg_0x8;
    l_2c.f_0 = t8;
    *out_eax = t8;
    {
        l_28.f_0 = (uintptr_t)(&arg_at_8);
        l_24.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t7;
        t9 = ((struct o_10003710_v59 *)(XI_AT(-48) Allocator_Generic(XI_ROOM(t8), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (t9 == 0)
    {
        eax = (uintptr_t)t9;
        ecx = t10;
        edx = t11;
        goto L_102490d6;
    }
    eax = (uintptr_t)t9;
    edx = t11;
    esi = (uintptr_t)t9;
E_10248ee2:;
    l_1c.f_0 = ebx;
    t12 = arg_0x8;
    l_20.f_0 = t12;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)((struct o_10248e50_v326 *)esi);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-44) fn_103121bf((uintptr_t)((struct o_10248e50_v326 *)esi), 1u, t12, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = ((uint32_t)((struct o_10248e50_v326 *)esi)->f_3) << 8u;
    arg1->f_4 = t13;
    t14 = t13 + ((struct o_10248e50_v326 *)esi)->f_2;
    arg1->f_4 = t14;
    t15 = ((uint32_t)((struct o_10248e50_v326 *)esi)->f_f) << 8u;
    arg1->f_8 = t15;
    t16 = (uint32_t)t15 + ((struct o_10248e50_v326 *)esi)->f_e;
    arg1->f_8 = t16;
    t17 = ((uint32_t)((struct o_10248e50_v326 *)esi)->f_7) << 8u;
    arg1->f_c = t17;
    t18 = (t17 * 0x100u) + (((struct o_10248e50_v326 *)esi)->f_6 * 0x100u);
    arg1->f_c = t18;
    l_2c.f_0 = (uintptr_t)((struct o_10248e50_v326 *)esi);
    t19 = (t18 * 0x100u) + (((struct o_10248e50_v326 *)esi)->f_5 * 0x100u);
    arg1->f_c = t19;
    t20 = t19 + ((struct o_10248e50_v326 *)esi)->f_4;
    arg1->f_c = t20;
    (XI_AT(-48) operator_delete((uintptr_t)((struct o_10248e50_v326 *)esi), &pnx_callee_eax, out_ecx));
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    ecx = t21;
    edx = t22;
    loc_4 = l_4.f_0;
L_102490b3:;
E_102490b3:;
    if (l_8.f_0 == 0)
    {
        eax = l_8.f_0;
        goto L_102490e5;
    }
    eax = l_8.f_0;
E_102490bb:;
    t61 = ((uint32_t)eax - (uint32_t)arg_0x8) - 8u;
    l_8.f_0 = t61;
    if (((int32_t)(((uint32_t)eax - (uint32_t)arg_0x8) - 8u)) > 0)
    {
        eax = t61;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_8 = t61;
        goto L_10248e7f;
    }
    eax = t61;
    ecx = 0xfffffff8u - (uint32_t)arg_0x8;
E_102490d4:;
L_102490e5:;
E_102490e5:;
    l_1c.f_0 = ebx;
    *out_edi = (uintptr_t)arg1;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        (XI_AT(-32) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    if (((int32_t)arg1->f_1c) <= 0)
    {
        esi = arg1->f_1c;
        goto L_10249144;
    }
    esi = arg1->f_1c;
E_102490f5:;
    t62 = (uint32_t)arg1->f_8 + (((uint32_t)(((int32_t)arg1->f_8) >> 0x1fu)) & 7u);
    t63 = xi_divs((uint32_t)arg1->f_18, ((uint32_t)(((int32_t)t62) >> 3u)) * arg1->f_4);
    t64 = xi_mods((uint32_t)arg1->f_18, ((uint32_t)(((int32_t)t62) >> 3u)) * arg1->f_4);
    t65 = arg1->f_14;
    arg1->f_18 = t63;
    if (((int32_t)t65) < ((int32_t)arg1->f_10))
    {
        eax = arg1->f_10;
    E_1024911a:;
        arg1->f_14 = 0xffffffffu;
        arg1->f_10 = 0xffffffffu;
    }
E_10249123:;
    if (((int32_t)arg1->f_14) <= 0)
    {
        goto L_10249144;
    }
    eax = arg1->f_14;
E_1024912a:;
    if (((int32_t)arg1->f_18) >= ((int32_t)((uint32_t)eax + 1u)))
    {
        zf = arg1->f_18 == (uint32_t)eax + 1u;
        sf = ((int32_t)((uint32_t)arg1->f_18 - ((uint32_t)eax + 1u))) < 0;
        of = (((uint32_t)arg1->f_18 ^ ((uint32_t)eax + 1u)) & ((uint32_t)arg1->f_18 ^ ((uint32_t)arg1->f_18 - ((uint32_t)eax + 1u)))) >> 0x1fu;
        eax = (uint32_t)eax + 1u;
        goto L_1024913f;
    }
    ecx = arg1->f_18;
E_10249132:;
    arg1->f_14 = (uint32_t)((uint32_t)ecx - 1u);
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return esi;
L_10248f57:;
E_10248f57:;
    l_1c.f_0 = ebx;
    l_20.f_0 = 4u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = (uintptr_t)(&arg_at_8);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t23 = ((XI_AT(-44) fn_103121bf((uintptr_t)(&arg_at_8), 1u, 4u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t24 = (uint32_t)(*out_edx);
    t25 = arg_0x8;
    l_2c.f_0 = t25;
    {
        l_28.f_0 = (uintptr_t)(&arg_at_8);
        l_24.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t24;
        t26 = ((struct o_10008020_16 *)(XI_AT(-48) Allocator_Generic(XI_ROOM(t25), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    if (t26 == 0)
    {
        eax = (uintptr_t)t26;
        ecx = t27;
        edx = t28;
        goto L_102490d6;
    }
    eax = (uintptr_t)t26;
    ecx = t27;
    esi = (uintptr_t)t26;
E_10248f7d:;
    l_1c.f_0 = ebx;
    t29 = arg_0x8;
    l_20.f_0 = t29;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)((struct o_10057fb0_v25441 *)esi);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t29;
        ((XI_AT(-44) fn_103121bf((uintptr_t)((struct o_10057fb0_v25441 *)esi), 1u, t29, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = ((uint32_t)((struct o_10057fb0_v25441 *)esi)->f_b) << 8u;
    l_c.f_0 = t30;
    t31 = ((uint32_t)t30 * 0x100u) + (((struct o_10057fb0_v25441 *)esi)->f_a * 0x100u);
    l_c.f_0 = t31;
    t32 = ((uint32_t)t31 * 0x100u) + (((struct o_10057fb0_v25441 *)esi)->f_9 * 0x100u);
    l_c.f_0 = t32;
    t33 = (uint32_t)t32 + ((struct o_10057fb0_v25441 *)esi)->f_8;
    l_c.f_0 = t33;
    t34 = arg1->f_1c;
    arg1->f_10 = t33;
    if (t34 == 0)
    {
        eax = t33;
    E_10248fc8:;
        arg1->f_14 = (uint32_t)((uint32_t)eax + 0x1cu);
    }
E_10248fce:;
    t35 = ((uint32_t)((struct o_10144ca0_0 *)esi)->f_23) << 8u;
    l_c.f_0 = t35;
    t36 = ((uint32_t)t35 * 0x100u) + (((struct o_10144ca0_0 *)esi)->f_22 * 0x100u);
    l_c.f_0 = t36;
    l_1c.f_0 = (uintptr_t)((struct o_10144ca0_0 *)esi);
    t37 = ((uint32_t)t36 * 0x100u) + (((struct o_10144ca0_0 *)esi)->f_21 * 0x100u);
    l_c.f_0 = t37;
    t38 = (uint32_t)t37 + ((struct o_10144ca0_0 *)esi)->f_20;
    l_c.f_0 = t38;
    t39 = ((struct o_10144ca0_0 *)esi)->f_20;
    arg1->f_14 = t38;
    (XI_AT(-32) operator_delete((uintptr_t)((struct o_10144ca0_0 *)esi), &pnx_callee_eax, out_ecx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    ecx = t40;
    edx = t41;
    loc_4 = l_4.f_0;
    goto L_102490b3;
L_1024900f:;
E_1024900f:;
    l_1c.f_0 = ebx;
    l_20.f_0 = 4u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t42 = ((XI_AT(-44) fn_103121bf((uintptr_t)(&l_8), 1u, 4u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_2c.f_0 = ebx;
    l_30.f_0 = 4u;
    l_34.f_0 = 1u;
    l_38.f_0 = (uintptr_t)(&l_c);
    t43 = (uint32_t)l_8.f_0 + 8u;
    l_8.f_0 = t43;
    arg_0x8 = 4u;
    *out_ecx = (uintptr_t)(&l_c);
    {
        l_28.f_0 = (uintptr_t)(&l_8);
        l_24.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t43;
        ((XI_AT(-60) fn_103121bf((uintptr_t)(&l_c), 1u, 4u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t44 = (*out_ecx);
    t45 = (uint32_t)(*out_edx);
    if (l_c.f_0 != 0x45564157u)
    {
        ecx = t44;
        edx = t45;
        goto L_1024905b;
    }
    ecx = t44;
    edx = t45;
E_1024904e:;
    t46 = l_4.f_0 + 1u;
    l_4.f_0 = t46;
    loc_4 = t46;
    goto L_102490b3;
L_10249054:;
E_10249054:;
    if (eax == 0x61746164u)
    {
        goto L_10249084;
    }
L_1024905b:;
E_1024905b:;
    if (l_4.f_0 == 0u)
    {
        eax = l_4.f_0;
        goto L_102490d6;
    }
    eax = l_4.f_0;
E_10249063:;
    l_1c.f_0 = ebx;
    l_20.f_0 = 4u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&arg_at_8);
    *out_ecx = ecx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)(&arg_at_8);
        ((XI_AT(-44) fn_103121bf((uintptr_t)(&arg_at_8), 1u, 4u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t47 = (uint32_t)(*out_ecx);
    t48 = (uint32_t)(*out_edx);
    l_2c.f_0 = 1u;
    t49 = arg_0x8;
    l_30.f_0 = t49;
    l_34.f_0 = ebx;
    *out_ecx = t47;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t48;
        ((XI_AT(-56) fn_10313d30(ebx, t49, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    ecx = t50;
    edx = t51;
    loc_4 = l_4.f_0;
    goto L_102490b3;
L_10249084:;
E_10249084:;
    l_1c.f_0 = ebx;
    l_20.f_0 = 4u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg_at_8);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t52 = ((XI_AT(-44) fn_103121bf((uintptr_t)(&arg_at_8), 1u, 4u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t53 = (uint32_t)(*out_ecx);
    l_2c.f_0 = ebx;
    t54 = arg_0x8;
    arg1->f_18 = t54;
    *out_ecx = t53;
    {
        l_28.f_0 = (uintptr_t)(&arg_at_8);
        l_24.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t54;
        t55 = ((XI_AT(-48) fn_10313de9(ebx, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t56 = (uint32_t)(*out_ecx);
    t57 = (uint32_t)(*out_edx);
    arg1->f_1c = t55;
    l_30.f_0 = 1u;
    t58 = arg_0x8;
    l_34.f_0 = t58;
    l_38.f_0 = ebx;
    *out_ecx = t56;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t57;
        ((XI_AT(-60) fn_10313d30(ebx, t58, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t59 = (*out_ecx);
    t60 = (uint32_t)(*out_edx);
    ecx = t59;
    edx = t60;
    loc_4 = l_4.f_0;
    goto L_102490b3;
L_102490d6:;
E_102490d6:;
    l_8.f_0 = 0u;
    arg1->f_1c = 0u;
    goto L_102490e5;
L_1024913f:;
E_1024913f:;
    if (!(zf || (sf != of)))
    {
    E_10249141:;
        arg1->f_18 = eax;
    }
L_10249144:;
E_10249144:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return esi;
}

#undef arg_at_8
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
#define bgm_stream_open_wave_file_step_fopen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) bgm_stream_open_wave_file_step_fopen(((a0) == 0x10248e6cu ? 1u : (a0) == 0x10248e71u ? 2u : (a0) == 0x10248e7fu ? 3u : (a0) == 0x10248ea0u ? 4u : (a0) == 0x10248ea6u ? 5u : (a0) == 0x10248eb1u ? 6u : (a0) == 0x10248ebcu ? 7u : (a0) == 0x10248ee2u ? 8u : (a0) == 0x10248f57u ? 9u : (a0) == 0x10248f7du ? 10u : (a0) == 0x10248fc8u ? 11u : (a0) == 0x10248fceu ? 12u : (a0) == 0x1024900fu ? 13u : (a0) == 0x1024904eu ? 14u : (a0) == 0x10249054u ? 15u : (a0) == 0x1024905bu ? 16u : (a0) == 0x10249063u ? 17u : (a0) == 0x10249084u ? 18u : (a0) == 0x102490b3u ? 19u : (a0) == 0x102490bbu ? 20u : (a0) == 0x102490d4u ? 21u : (a0) == 0x102490d6u ? 22u : (a0) == 0x102490e5u ? 23u : (a0) == 0x102490f5u ? 24u : (a0) == 0x1024911au ? 25u : (a0) == 0x10249123u ? 26u : (a0) == 0x1024912au ? 27u : (a0) == 0x10249132u ? 28u : (a0) == 0x1024913fu ? 29u : (a0) == 0x10249141u ? 30u : (a0) == 0x10249144u ? 31u : 0u), (struct o_10248c00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10008020_16 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
