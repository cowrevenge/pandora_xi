/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319884 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_write_lk_10319884_10319884.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lseek_lk_1031f155_1031f155.h"

uintptr_t free_write_lk_10319884(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_438 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_n23442 *)(uintptr_t)(xi_my + (-1048)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_438;
    struct o_10005a40_v6732 l_434;
    struct o_10005a40_v6732 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6732 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_10005a40_v6732 l_420;
    struct o_10005a40_v6732 l_41c;
    struct o_n23442 l_418;
    uintptr_t l_10;
    struct o_10005a40_v6146 l_c;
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
    uint32_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_41c;
    uintptr_t loc_420;
    uintptr_t loc_424;
    uintptr_t loc_428;
    uintptr_t loc_8;
    uintptr_t loc_c;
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
    uint32_t t2;
    uintptr_t t20;
    struct o_10002760_0 *t21;
    uintptr_t t22;
    uint32_t t23;
    struct o_10002760_0 *t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    struct o_10002760_0 *t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    struct o_10002760_0 *t32;
    uint32_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1031989d;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_424.f_0;
            in_esi = l_420.f_0;
            in_ebx = l_41c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_41c.f_0;
            *out_edi = l_424.f_0;
            *out_esi = l_420.f_0;
            goto E_103198a4;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_424.f_0;
            in_esi = l_420.f_0;
            in_ebx = l_41c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_41c.f_0;
            *out_edi = l_424.f_0;
            *out_esi = l_420.f_0;
            goto E_103198c6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            goto E_103198d1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_103198d4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_103198e2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103198f4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103198fa;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10319905;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10319912;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10319919;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1031992e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            goto E_10319951;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            goto E_10319955;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_c = l_c.f_0;
            goto E_1031995f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_c = l_c.f_0;
            goto E_1031996a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            loc_c = l_c.f_0;
            goto E_1031996c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            loc_c = l_c.f_0;
            goto E_10319977;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_c = l_c.f_0;
            goto E_1031997c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_c = l_c.f_0;
            goto E_10319984;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10319989;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10319994;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            goto E_10319998;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031999e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_103199a3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_103199b6;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_103199ba;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_103199c5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_103199cb;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_c = l_c.f_0;
            goto E_103199d0;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            goto E_103199d8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            goto E_103199d9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103199de;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103199e7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103199f3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_103199f8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_10319a03;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_c = l_c.f_0;
            goto E_10319a07;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_14 = *((uint32_t *)&l_418.p_404);
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10319a0a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_41c.f_0 = in_ebx;
    l_420.f_0 = in_esi;
    l_424.f_0 = in_edi;
    l_c.f_0 = 0u;
    *((uint32_t *)&l_418.p_404) = 0u;
    if (arg3 != 0)
    {
        goto L_103198a4;
    }
    edx = in_edx;
    loc_4 = in_ebp;
    loc_41c = in_ebx;
    loc_420 = in_esi;
    loc_424 = in_edi;
L_1031989d:;
E_1031989d:;
    eax = 0u;
L_10319a0a:;
E_10319a0a:;
    *out_ebx = loc_41c;
    *out_esi = loc_420;
    *out_edi = loc_424;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_103198a4:;
E_103198a4:;
    if (((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg_0x4) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg_0x4 & 0x1fu)].a_0[0].f_4_1 & 0x20u) == 0u)
    {
        ecx = self;
        edx = in_edx;
        ebx = (uintptr_t)((r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg_0x4) >> 5u))) * XI_BY(4, 8)));
        esi = ((uint32_t)arg_0x4 & 0x1fu) * 0x24u;
        loc_4 = in_ebp;
        loc_41c = in_ebx;
        loc_420 = in_esi;
        loc_424 = in_edi;
        loc_c = 0u;
        loc_14 = 0u;
    }
    else
    {
        eax = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg_0x4) >> 5u))) * XI_BY(4, 8)));
        ebx = (uintptr_t)((r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg_0x4) >> 5u))) * XI_BY(4, 8)));
        esi = ((uint32_t)arg_0x4 & 0x1fu) * 0x24u;
    E_103198c6:;
        l_428.f_0 = 2u;
        l_42c.f_0 = 0u;
        t1 = arg_0x4;
        l_430.f_0 = t1;
        *out_ecx = self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-1076) free_lseek_lk_1031f155(0u, (void *)(*out_ecx), t1, 0u, 2u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
    E_103198d1:;
        loc_4 = l_4.f_0;
        loc_41c = l_41c.f_0;
        loc_420 = l_420.f_0;
        loc_424 = l_424.f_0;
        loc_c = l_c.f_0;
        loc_14 = *((uint32_t *)&l_418.p_404);
    }
E_103198d4:;
    if (((*(uint8_t *)(esi + ((uintptr_t *)ebx)[0] + 4)) & 0x80u) == 0u)
    {
        eax = (uint32_t)esi + (uint32_t)((uintptr_t *)ebx)[0];
        goto L_103199a3;
    }
E_103198e2:;
    l_8 = arg2;
    arg_0x4 = 0u;
    if (arg3 == 0)
    {
        goto L_103199de;
    }
    loc_8 = arg2;
L_103198f4:;
E_103198f4:;
    eax = (uintptr_t)(&l_418);
L_103198fa:;
E_103198fa:;
    if (((uint32_t)loc_8 - (uint32_t)arg2) >= (uint32_t)arg3)
    {
        ecx = (uint32_t)loc_8 - (uint32_t)arg2;
        goto L_1031992e;
    }
E_10319905:;
    l_8 = loc_8 + 1u;
    if ((*((uint8_t *)loc_8)) != 0xau)
    {
        ecx = ((uint32_t)loc_8 & 0xffffff00u) | (*((uint8_t *)loc_8));
        loc_8 = loc_8 + 1u;
    }
    else
    {
        ecx = ((uint32_t)loc_8 & 0xffffff00u) | (*((uint8_t *)loc_8));
        loc_8 = loc_8 + 1u;
    E_10319912:;
        *((uint32_t *)&l_418.p_404) = (uint32_t)(loc_14 + 1u);
        *((uint8_t *)eax) = (uint8_t)0xdu;
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        loc_14 = loc_14 + 1u;
    }
E_10319919:;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)ecx);
    if (((int32_t)((uint32_t)((uintptr_t)(((uint8_t *)eax) + (1)) - (uintptr_t)(&l_418)))) < 1024)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (uintptr_t)(&l_418);
        goto L_103198fa;
    }
    ecx = (uint32_t)((uintptr_t)(((uint8_t *)eax) + (1)) - (uintptr_t)(&l_418));
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uintptr_t)(&l_418);
L_1031992e:;
E_1031992e:;
    l_428.f_0 = 0u;
    l_42c.f_0 = (uintptr_t)(&l_10);
    t4 = (uint32_t)(eax - (uintptr_t)(&l_418));
    l_430.f_0 = t4;
    l_434.f_0 = (uintptr_t)(&l_418);
    t5 = *(uint32_t *)(esi + ((uintptr_t *)ebx)[0]);
    l_438.f_0 = t5;
    *out_eax = ((uintptr_t *)ebx)[0];
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = ((uintptr_t *)ebx)[0];
    t7 = XI_CALL_AT(-1060, (uintptr_t)g_10329240, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t5, (uintptr_t)(&l_418), (uintptr_t)t4, (uintptr_t)(&l_10), (uintptr_t)0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    edi = t4;
E_10319951:;
    if (eax == 0)
    {
        goto L_10319998;
    }
E_10319955:;
    t10 = (uint32_t)l_c.f_0 + (uint32_t)l_10;
    l_c.f_0 = t10;
    if (((int32_t)l_10) < ((int32_t)edi))
    {
        loc_c = t10;
        goto L_1031996a;
    }
    loc_c = t10;
E_1031995f:;
    if (((uint32_t)l_8 - (uint32_t)arg2) < (uint32_t)arg3)
    {
        loc_4 = l_4.f_0;
        loc_41c = l_41c.f_0;
        loc_420 = l_420.f_0;
        loc_424 = l_424.f_0;
        loc_14 = *((uint32_t *)&l_418.p_404);
        loc_8 = l_8;
        goto L_103198f4;
    }
L_1031996a:;
E_1031996a:;
L_1031996c:;
E_1031996c:;
    if (loc_c != 0)
    {
        eax = loc_c;
        goto L_10319a07;
    }
    eax = loc_c;
E_10319977:;
    if (arg_0x4 == 0)
    {
        loc_4 = l_4.f_0;
        loc_41c = l_41c.f_0;
        loc_420 = l_420.f_0;
        loc_424 = l_424.f_0;
        goto L_103199de;
    }
E_1031997c:;
    l_428.f_0 = 5u;
    if (arg_0x4 != 5u)
    {
    E_103199d0:;
        t26 = arg_0x4;
        l_428.f_0 = t26;
        *out_eax = eax;
        {
            *out_ecx = ecx;
            *out_edx = edx;
            t27 = (uint32_t)(XI_AT(-1068) free_dosmaperr_10319c16(t26, (*out_eax), out_ecx, out_edx));
        }
        t28 = (uint32_t)(*out_edx);
        eax = t27;
        edx = t28;
        loc_428 = l_428.f_0;
    E_103199d8:;
    }
    else
    {
    E_10319984:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t21 = ((XI_AT(-1064) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
        }
        t22 = (*out_ecx);
        t23 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t21;
        ecx = t22;
        edx = t23;
    E_10319989:;
        *((uintptr_t *)eax) = 9u;
        *out_eax = (uintptr_t)((uintptr_t *)eax);
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t24 = ((XI_AT(-1064) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
        }
        t25 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t24;
        edx = t25;
    E_10319994:;
        *((uintptr_t *)eax) = 5u;
    }
L_103199d9:;
E_103199d9:;
    eax = 0xffffffffu;
    loc_4 = l_4.f_0;
    loc_41c = l_41c.f_0;
    loc_420 = l_420.f_0;
    loc_424 = l_424.f_0;
    goto L_10319a0a;
L_10319998:;
E_10319998:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = XI_CALL_AT(-1060, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_1031999e:;
    arg_0x4 = eax;
    loc_c = l_c.f_0;
    goto L_1031996a;
L_103199a3:;
E_103199a3:;
    l_428.f_0 = 0u;
    l_42c.f_0 = (uintptr_t)(&l_10);
    l_430.f_0 = arg3;
    l_434.f_0 = arg2;
    l_438.f_0 = *((uintptr_t *)eax);
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = edx;
    t14 = XI_CALL_AT(-1060, (uintptr_t)g_10329240, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)eax)), (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)(&l_10), (uintptr_t)0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_103199b6:;
    if (eax == 0)
    {
    E_103199c5:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t18 = XI_CALL_AT(-1060, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    E_103199cb:;
        arg_0x4 = eax;
        loc_c = l_c.f_0;
    }
    else
    {
    E_103199ba:;
        t17 = l_10;
        arg_0x4 = 0u;
        l_c.f_0 = t17;
        loc_c = t17;
    }
    goto L_1031996c;
L_103199de:;
E_103199de:;
    if (((*(uint8_t *)(esi + ((uintptr_t *)ebx)[0] + 4)) & 0x40u) == 0u)
    {
        eax = ((uintptr_t *)ebx)[0];
        goto L_103199f3;
    }
E_103199e7:;
    if ((*((uint8_t *)arg2)) == 0x1au)
    {
        goto L_1031989d;
    }
    eax = arg2;
L_103199f3:;
E_103199f3:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t29 = ((XI_AT(-1064) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    }
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t29;
    ecx = t30;
    edx = t31;
E_103199f8:;
    *((uintptr_t *)eax) = 0x1cu;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t32 = ((XI_AT(-1064) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    }
    t33 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t32;
    edx = t33;
E_10319a03:;
    *((uintptr_t *)eax) = 0u;
    goto L_103199d9;
L_10319a07:;
E_10319a07:;
    eax = (uint32_t)eax - (*((uint32_t *)&l_418.p_404));
    loc_4 = l_4.f_0;
    loc_41c = l_41c.f_0;
    loc_420 = l_420.f_0;
    loc_424 = l_424.f_0;
    goto L_10319a0a;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_write_lk_10319884(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) free_write_lk_10319884(((a0) == 0x1031989du ? 1u : (a0) == 0x103198a4u ? 2u : (a0) == 0x103198c6u ? 3u : (a0) == 0x103198d1u ? 4u : (a0) == 0x103198d4u ? 5u : (a0) == 0x103198e2u ? 6u : (a0) == 0x103198f4u ? 7u : (a0) == 0x103198fau ? 8u : (a0) == 0x10319905u ? 9u : (a0) == 0x10319912u ? 10u : (a0) == 0x10319919u ? 11u : (a0) == 0x1031992eu ? 12u : (a0) == 0x10319951u ? 13u : (a0) == 0x10319955u ? 14u : (a0) == 0x1031995fu ? 15u : (a0) == 0x1031996au ? 16u : (a0) == 0x1031996cu ? 17u : (a0) == 0x10319977u ? 18u : (a0) == 0x1031997cu ? 19u : (a0) == 0x10319984u ? 20u : (a0) == 0x10319989u ? 21u : (a0) == 0x10319994u ? 22u : (a0) == 0x10319998u ? 23u : (a0) == 0x1031999eu ? 24u : (a0) == 0x103199a3u ? 25u : (a0) == 0x103199b6u ? 26u : (a0) == 0x103199bau ? 27u : (a0) == 0x103199c5u ? 28u : (a0) == 0x103199cbu ? 29u : (a0) == 0x103199d0u ? 30u : (a0) == 0x103199d8u ? 31u : (a0) == 0x103199d9u ? 32u : (a0) == 0x103199deu ? 33u : (a0) == 0x103199e7u ? 34u : (a0) == 0x103199f3u ? 35u : (a0) == 0x103199f8u ? 36u : (a0) == 0x10319a03u ? 37u : (a0) == 0x10319a07u ? 38u : (a0) == 0x10319a0au ? 39u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
