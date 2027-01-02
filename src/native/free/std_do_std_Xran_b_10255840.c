/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255840 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "std_do_std_Xran_b_10255840.h"
#include "fn_10314a10_10314a10.h"
#include "std_Xran_1032708c.h"
#include "std_do_std_Xran_shared_step_102559c0.h"
#include "std_string_Tidy_10255380.h"

uintptr_t std_do_std_Xran_b(uint32_t pnx_entry, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10254760_14 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10255840_18 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    struct o_102546a0_v63 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10255380_v2 *t22;
    struct o_10255380_v2 *t23;
    struct o_102546a0_5 *t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10255851;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255858;
        case 3:
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255862;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025587a;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025587d;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255881;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10255888;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025588d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025589e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558a4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558cc;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558d4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558d8;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558e8;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558ec;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558f0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558f7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102558fc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255902;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255912;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255917;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255930;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025593e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255945;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025594a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025596b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10255991;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102559a7;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102559b0;
        default:
            break;
    }
    if (arg_0x4 == arg2)
    {
        goto L_102559b0;
    }
    esi = arg_0x4;
E_10255851:;
    edx = in_edx;
    ebp = arg3;
    edi = in_edi;
L_10255858:;
E_10255858:;
    if (ebp == 0)
    {
        goto L_10255991;
    }
E_10255862:;
    t1 = ((struct o_10255840_v198 *)esi)->a_0[0].f_0_1;
    ((struct o_10255840_v199 *)ebp)->a_0[0].f_4 = 0u;
    ((struct o_10255840_v199 *)ebp)->a_0[0].f_0_1 = (uint8_t)((uint8_t)t1);
    *(uintptr_t *)((unsigned char *)((struct o_10255840_v199 *)ebp) + XI_BY(0x8, 0x10)) = 0u;
    ((struct o_10255840_v199 *)ebp)->a_0[0].f_c = 0u;
    t2 = *(uintptr_t *)((unsigned char *)((struct o_10255840_v198 *)esi) + XI_BY(0x8, 0x10));
    if ((uint32_t)t2 <= 0xffffffffu)
    {
        eax = t2;
        ebx = t2;
    }
    else
    {
        eax = t2;
        ebx = t2;
    E_1025587a:;
        ebx = 0xffffffffu;
    }
E_1025587d:;
    if (ebp != esi)
    {
        goto L_102558e8;
    }
E_10255881:;
    if (ebx == 0)
    {
        goto L_1025588d;
    }
E_10255888:;
    *out_esi = esi;
    *out_ebp = ebp;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) std_Xran(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_1025588d:;
E_1025588d:;
    *out_ebx = ebx;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)((struct o_10255840_v230 *)ebp), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10))) - (uint32_t)ebx) >= 0xffffffffu)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10))) - (uint32_t)ebx;
        edi = 0xffffffffu;
        goto L_102558a4;
    }
    eax = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10))) - (uint32_t)ebx;
    edx = t3;
E_1025589e:;
    if (eax == 0)
    {
        edi = eax;
        goto L_102558d8;
    }
    edi = eax;
L_102558a4:;
E_102558a4:;
    t4 = (uintptr_t)(((unsigned char *)(((struct o_10255840_v243 *)ebp)->a_0[0].f_4) + ((int32_t)((uint32_t)ebx + (uint32_t)edi)) * XI_BY(1, 5)));
    t5 = (uintptr_t)(((unsigned char *)(((struct o_10255840_v243 *)ebp)->a_0[0].f_4) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    *out_eax = (uint32_t)eax - (uint32_t)edi;
    *out_edx = t4;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_ebp;
        t6 = fn_10314a10(0u, t5, t4, (uint32_t)eax - (uint32_t)edi, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t7 = (*out_edx);
    t8 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v243 *)ebp) + XI_BY(0x8, 0x10))) - (uint32_t)edi;
    *out_ebp = (uintptr_t)((struct o_10255840_v243 *)ebp);
    t9 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)((struct o_10255840_v243 *)ebp), (uintptr_t)t7, 2u, (uintptr_t)t8, (uintptr_t)0u);
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        esi = t8;
    E_102558cc:;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (std_do_std_Xran_shared_step((struct o_102559c0_0 *)((struct o_102546a0_5 *)ebp), esi, &pnx_callee_eax), ((struct o_102546a0_v63 *)pnx_callee_eax));
        t12 = (*out_edx);
        eax = (uintptr_t)t11;
        edx = t12;
    }
E_102558d4:;
    esi = (uintptr_t)((struct o_102546a0_5 *)arg_0x4);
L_102558d8:;
E_102558d8:;
    *out_eax = (uintptr_t)((struct o_102546a0_v63 *)eax);
    *out_edx = edx;
    t13 = XI_CALL_AT(-16, (uintptr_t)c_102559e0, 0x2u, (uintptr_t)0u, (uintptr_t)ebp, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
L_1025596b:;
E_1025596b:;
    t25 = ((struct o_10255840_v297 *)esi)->a_0[0].f_10_2;
    ((struct o_10255840_v297 *)ebp)->a_0[0].f_10_2 = (uint16_t)((uint16_t)t25);
    ((struct o_10255840_v297 *)ebp)->a_0[0].f_12_2 = (uint16_t)((struct o_10255840_v297 *)esi)->a_0[0].f_12_2;
    ((struct o_10255840_v297 *)ebp)->a_0[0].f_14_2 = (uint16_t)((struct o_10255840_v297 *)esi)->a_0[0].f_14_2;
    t26 = ((struct o_10255840_v297 *)esi)->a_0[0].f_16_2;
    ((struct o_10255840_v297 *)ebp)->a_0[0].f_16_2 = (uint16_t)((uint16_t)t26);
    t27 = ((struct o_10255840_v297 *)esi)->a_0[0].f_18;
    ((struct o_10255840_v297 *)ebp)->a_0[0].f_18 = t27;
    edx = (((uint32_t)edx | t25) & 0xffff0000u) | t26;
L_10255991:;
E_10255991:;
    arg_0x4 = (uint32_t)esi + 0x1cu;
    if ((uint32_t)esi + 0x1cu != arg2)
    {
        ebp = (uint32_t)ebp + 0x1cu;
        esi = (uint32_t)esi + 0x1cu;
        goto L_10255858;
    }
    ebp = (uint32_t)ebp + 0x1cu;
E_102559a7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebp;
L_102558e8:;
E_102558e8:;
    if (ebx == 0)
    {
        goto L_10255930;
    }
E_102558ec:;
    if (ebx != eax)
    {
        goto L_10255930;
    }
E_102558f0:;
    if ((*(struct o_10255380_v2 **)((unsigned char *)((struct o_10254760_v174 *)esi) + XI_BY(0x4, 0x8))) != 0)
    {
        eax = (uintptr_t)(*(struct o_10255380_v2 **)((unsigned char *)((struct o_10254760_v174 *)esi) + XI_BY(0x4, 0x8)));
    }
    else
    {
    E_102558f7:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_102558fc:;
    if (((uint8_t *)eax)[-1] >= 0xfeu)
    {
        goto L_10255930;
    }
E_10255902:;
    (XI_AT(-24) std_string_Tidy((uintptr_t)((struct o_102553d0_1 *)ebp), 1u, eax, edx));
    if ((*(void **)((unsigned char *)((struct o_10255840_v333 *)esi) + XI_BY(0x4, 0x8))) != 0)
    {
        eax = (uintptr_t)(*(void **)((unsigned char *)((struct o_10255840_v333 *)esi) + XI_BY(0x4, 0x8)));
    }
    else
    {
    E_10255912:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_10255917:;
    ((struct o_10255840_v335 *)ebp)->a_0[0].f_4 = (uintptr_t)((uint8_t *)eax);
    t16 = *(uintptr_t *)((unsigned char *)((struct o_10255840_v337 *)esi) + XI_BY(0x8, 0x10));
    *(uintptr_t *)((unsigned char *)((struct o_10255840_v335 *)ebp) + XI_BY(0x8, 0x10)) = t16;
    t17 = ((struct o_10255840_v337 *)esi)->a_0[0].f_c;
    ((struct o_10255840_v335 *)ebp)->a_0[0].f_c = t17;
    t18 = ((uint8_t *)eax)[-1];
    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(t18 + 1u));
    ecx = ((uint32_t)t16 & 0xffffff00u) | ((uint8_t)(t18 + 1u));
    edx = t17;
    goto L_1025596b;
L_10255930:;
E_10255930:;
    *out_ebp = ebp;
    *out_eax = (uintptr_t)((struct o_10254760_v229 *)eax);
    t19 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)ebp, (uintptr_t)edx, 2u, (uintptr_t)ebx, (uintptr_t)1u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    else
    {
        edx = t21;
    E_1025593e:;
        if ((*(struct o_10254760_v229 **)((unsigned char *)((struct o_10255840_v361 *)esi) + XI_BY(0x4, 0x8))) != 0)
        {
            esi = (uintptr_t)(*(struct o_10254760_v229 **)((unsigned char *)((struct o_10255840_v361 *)esi) + XI_BY(0x4, 0x8)));
        }
        else
        {
        E_10255945:;
            esi = (uintptr_t)(&g_1033ce70);
        }
    E_1025594a:;
        t22 = *(struct o_10255380_v2 **)((unsigned char *)((struct o_10255840_v363 *)ebp) + XI_BY(0x4, 0x8));
        edi = (uintptr_t)t22;
        ecx = (uint32_t)ebx >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_10255840_v367 *)edi)->f_0 = ((struct o_10255840_v367 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_10255840_v376 *)edi)->f_0_1 = (uint8_t)((struct o_10255840_v376 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t23 = *(struct o_10255380_v2 **)((unsigned char *)((struct o_10255840_v363 *)ebp) + XI_BY(0x4, 0x8));
        t24 = ((struct o_102546a0_5 *)arg_0x4);
        *(uintptr_t *)((unsigned char *)((struct o_10255840_v363 *)ebp) + XI_BY(0x8, 0x10)) = ebx;
        *(uint8_t *)((unsigned char *)t23 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)) = (uint8_t)0u;
        eax = ebx;
        ecx = (uintptr_t)t23;
        esi = (uintptr_t)t24;
    }
    goto L_1025596b;
L_102559b0:;
E_102559b0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg3;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_do_std_Xran_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a19) std_do_std_Xran_b(((a0) == 0x10255851u ? 1u : (a0) == 0x10255858u ? 2u : (a0) == 0x10255862u ? 3u : (a0) == 0x1025587au ? 4u : (a0) == 0x1025587du ? 5u : (a0) == 0x10255881u ? 6u : (a0) == 0x10255888u ? 7u : (a0) == 0x1025588du ? 8u : (a0) == 0x1025589eu ? 9u : (a0) == 0x102558a4u ? 10u : (a0) == 0x102558ccu ? 11u : (a0) == 0x102558d4u ? 12u : (a0) == 0x102558d8u ? 13u : (a0) == 0x102558e8u ? 14u : (a0) == 0x102558ecu ? 15u : (a0) == 0x102558f0u ? 16u : (a0) == 0x102558f7u ? 17u : (a0) == 0x102558fcu ? 18u : (a0) == 0x10255902u ? 19u : (a0) == 0x10255912u ? 20u : (a0) == 0x10255917u ? 21u : (a0) == 0x10255930u ? 22u : (a0) == 0x1025593eu ? 23u : (a0) == 0x10255945u ? 24u : (a0) == 0x1025594au ? 25u : (a0) == 0x1025596bu ? 26u : (a0) == 0x10255991u ? 27u : (a0) == 0x102559a7u ? 28u : (a0) == 0x102559b0u ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10254760_14 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_10255840_18 *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t)(uintptr_t)(a28))))
