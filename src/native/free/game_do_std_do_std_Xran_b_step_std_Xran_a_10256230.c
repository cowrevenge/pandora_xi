/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10256230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_std_do_std_Xran_b_step_std_Xran_a_10256230.h"
#include "fn_10314a10_10314a10.h"
#include "operator_delete_10311bf0.h"
#include "std_Xran_1032708c.h"
#include "std_do_std_Xran_shared_step_102559c0.h"

void game_do_std_do_std_Xran_b_step_std_Xran_a(uint32_t pnx_entry, uintptr_t self, struct o_102546a0_16 *arg1, uintptr_t arg2, struct o_10256230_4 *arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_102546a0_16 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10254760_v229 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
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
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10256241;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256244;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256252;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256255;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256259;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_10256263;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256268;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256279;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025627f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562a7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562af;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562b3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562bf;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562c5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562c9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562d0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562d5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562db;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562e2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562ea;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562ef;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562f5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102562fe;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025630e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256313;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025632c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025633a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256341;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256346;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256367;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025639c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1025639f;
        default:
            break;
    }
    if ((uintptr_t)arg1 == arg2)
    {
        goto L_1025639f;
    }
E_10256241:;
    ecx = self;
    edx = in_edx;
    ebp = (uintptr_t)arg1;
    edi = in_edi;
L_10256244:;
E_10256244:;
    t1 = arg3->f_8;
    if ((uint32_t)t1 <= 0xffffffffu)
    {
        eax = t1;
        ebx = t1;
    }
    else
    {
        eax = t1;
        ebx = t1;
    E_10256252:;
        ebx = 0xffffffffu;
    }
E_10256255:;
    if (ebp != (uintptr_t)arg3)
    {
        goto L_102562bf;
    }
E_10256259:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10))) >= (uint32_t)ebx)
    {
        eax = *(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10));
        goto L_10256268;
    }
    eax = *(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10));
E_10256263:;
    *out_esi = (uintptr_t)arg3;
    *out_ebp = ebp;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) std_Xran(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
L_10256268:;
E_10256268:;
    *out_ebx = ebx;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)((struct o_10255840_v230 *)ebp), (uintptr_t)0u, 0u);
    t2 = (*out_edx);
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10))) - (uint32_t)ebx) >= 0xffffffffu)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10))) - (uint32_t)ebx;
        edi = 0xffffffffu;
        goto L_1025627f;
    }
    eax = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v230 *)ebp) + XI_BY(0x8, 0x10))) - (uint32_t)ebx;
    edx = t2;
E_10256279:;
    if (eax == 0)
    {
        edi = eax;
        goto L_102562b3;
    }
    edi = eax;
L_1025627f:;
E_1025627f:;
    t3 = (uintptr_t)(((unsigned char *)(((struct o_10255840_v243 *)ebp)->a_0[0].f_4) + ((int32_t)((uint32_t)ebx + (uint32_t)edi)) * XI_BY(1, 5)));
    t4 = (uintptr_t)(((unsigned char *)(((struct o_10255840_v243 *)ebp)->a_0[0].f_4) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    *out_eax = (uint32_t)eax - (uint32_t)edi;
    *out_edx = t3;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t5 = fn_10314a10(0u, t4, t3, (uint32_t)eax - (uint32_t)edi, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t6 = (*out_edx);
    t7 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10255840_v243 *)ebp) + XI_BY(0x8, 0x10))) - (uint32_t)edi;
    *out_ebp = (uintptr_t)((struct o_10255840_v243 *)ebp);
    t8 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)((struct o_10255840_v243 *)ebp), (uintptr_t)t6, 2u, (uintptr_t)t7, (uintptr_t)0u);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        edx = t9;
        ebx = t4;
    }
    else
    {
        eax = t8;
        edx = t9;
        ebx = t4;
        esi = t7;
    E_102562a7:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (std_do_std_Xran_shared_step((struct o_102559c0_0 *)((struct o_10256230_v272 *)ebp), esi, &pnx_callee_eax), pnx_callee_eax);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_102562af:;
L_102562b3:;
E_102562b3:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)ebp, (uintptr_t)0u, 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
L_10256367:;
E_10256367:;
    t23 = arg3->f_10;
    ((struct o_102546a0_v62 *)ebp)->f_10_2 = (uint16_t)((uint16_t)t23);
    ((struct o_102546a0_v62 *)ebp)->f_12_2 = (uint16_t)arg3->f_12;
    t24 = arg3->f_14;
    ((struct o_102546a0_v62 *)ebp)->f_14_2 = (uint16_t)((uint16_t)t24);
    t25 = arg3->f_16;
    ((struct o_102546a0_v62 *)ebp)->f_16_2 = (uint16_t)((uint16_t)t25);
    t26 = arg3->f_18;
    ((struct o_102546a0_v62 *)ebp)->f_18 = t26;
    if ((uintptr_t)((((struct o_102546a0_v62 *)ebp) + (1))) != arg2)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | t24;
        edx = (((uint32_t)edx | t23) & 0xffff0000u) | t25;
        ebp = (uintptr_t)((((struct o_102546a0_v62 *)ebp) + (1)));
        goto L_10256244;
    }
E_1025639c:;
L_1025639f:;
E_1025639f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102562bf:;
E_102562bf:;
    if (ebx == 0)
    {
        goto L_1025632c;
    }
E_102562c5:;
    if (ebx != eax)
    {
        goto L_1025632c;
    }
E_102562c9:;
    if (arg3->f_4 != 0)
    {
        eax = (uintptr_t)arg3->f_4;
    }
    else
    {
    E_102562d0:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_102562d5:;
    if (((uint8_t *)eax)[-1] >= 0xfeu)
    {
        goto L_1025632c;
    }
E_102562db:;
    if ((*(struct o_10255380_v2 **)((unsigned char *)((struct o_10256230_v320 *)ebp) + XI_BY(0x4, 0x8))) != 0)
    {
        eax = (uintptr_t)(*(struct o_10255380_v2 **)((unsigned char *)((struct o_10256230_v320 *)ebp) + XI_BY(0x4, 0x8)));
    E_102562e2:;
        if (((struct o_10256230_v322 *)((unsigned char *)((struct o_10256230_v322 *)eax) - 1))->f_0_1 == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10256230_v322 *)((unsigned char *)((struct o_10256230_v322 *)eax) - 1))->f_0_1;
            eax = (uintptr_t)(((struct o_10256230_v322 *)((unsigned char *)((struct o_10256230_v322 *)eax) - 1)));
            goto L_102562f5;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10256230_v322 *)((unsigned char *)((struct o_10256230_v322 *)eax) - 1))->f_0_1;
        eax = (uintptr_t)(((struct o_10256230_v322 *)((unsigned char *)((struct o_10256230_v322 *)eax) - 1)));
    E_102562ea:;
        if (((uint8_t)ecx) == 0xffu)
        {
            goto L_102562f5;
        }
    E_102562ef:;
        ((struct o_10255840_v376 *)eax)->f_0_1 = (uint8_t)((uint8_t)(((uint8_t)ecx) - 1u));
    }
L_102562fe:;
E_102562fe:;
    ((struct o_10255840_v335 *)ebp)->a_0[0].f_4 = 0u;
    *(uintptr_t *)((unsigned char *)((struct o_10255840_v335 *)ebp) + XI_BY(0x8, 0x10)) = 0u;
    ((struct o_10255840_v335 *)ebp)->a_0[0].f_c = 0u;
    if (arg3->f_4 != 0)
    {
        eax = (uintptr_t)arg3->f_4;
    }
    else
    {
    E_1025630e:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_10256313:;
    ((struct o_10255840_v335 *)ebp)->a_0[0].f_4 = (uintptr_t)((uint8_t *)eax);
    t15 = arg3->f_8;
    *(uintptr_t *)((unsigned char *)((struct o_10255840_v335 *)ebp) + XI_BY(0x8, 0x10)) = t15;
    t16 = arg3->f_c;
    ((struct o_10255840_v335 *)ebp)->a_0[0].f_c = t16;
    t17 = ((uint8_t *)eax)[-1];
    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(t17 + 1u));
    ecx = ((uint32_t)t15 & 0xffffff00u) | ((uint8_t)(t17 + 1u));
    edx = t16;
    edi = 0u;
    goto L_10256367;
L_102562f5:;
E_102562f5:;
    (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
    goto L_102562fe;
L_1025632c:;
E_1025632c:;
    *out_ebp = ebp;
    *out_eax = eax;
    t18 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)ebp, (uintptr_t)edx, 2u, (uintptr_t)ebx, (uintptr_t)1u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        edi = 0u;
    }
    else
    {
        edx = t20;
    E_1025633a:;
        if (arg3->f_4 != 0)
        {
            esi = (uintptr_t)arg3->f_4;
        }
        else
        {
        E_10256341:;
            esi = (uintptr_t)(&g_1033ce70);
        }
    E_10256346:;
        t21 = ((struct o_10256230_v366 *)ebp)->a_0[0].f_4;
        edi = t21;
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
        t22 = ((struct o_10256230_v366 *)ebp)->a_0[0].f_4;
        *(uintptr_t *)((unsigned char *)((struct o_10256230_v366 *)ebp) + XI_BY(0x8, 0x10)) = ebx;
        *(uint8_t *)((unsigned char *)t22 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)) = (uint8_t)0u;
        eax = ebx;
        ecx = t22;
    }
    goto L_10256367;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_Xran_b_step_std_Xran_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a21) game_do_std_do_std_Xran_b_step_std_Xran_a(((a0) == 0x10256241u ? 1u : (a0) == 0x10256244u ? 2u : (a0) == 0x10256252u ? 3u : (a0) == 0x10256255u ? 4u : (a0) == 0x10256259u ? 5u : (a0) == 0x10256263u ? 6u : (a0) == 0x10256268u ? 7u : (a0) == 0x10256279u ? 8u : (a0) == 0x1025627fu ? 9u : (a0) == 0x102562a7u ? 10u : (a0) == 0x102562afu ? 11u : (a0) == 0x102562b3u ? 12u : (a0) == 0x102562bfu ? 13u : (a0) == 0x102562c5u ? 14u : (a0) == 0x102562c9u ? 15u : (a0) == 0x102562d0u ? 16u : (a0) == 0x102562d5u ? 17u : (a0) == 0x102562dbu ? 18u : (a0) == 0x102562e2u ? 19u : (a0) == 0x102562eau ? 20u : (a0) == 0x102562efu ? 21u : (a0) == 0x102562f5u ? 22u : (a0) == 0x102562feu ? 23u : (a0) == 0x1025630eu ? 24u : (a0) == 0x10256313u ? 25u : (a0) == 0x1025632cu ? 26u : (a0) == 0x1025633au ? 27u : (a0) == 0x10256341u ? 28u : (a0) == 0x10256346u ? 29u : (a0) == 0x10256367u ? 30u : (a0) == 0x1025639cu ? 31u : (a0) == 0x1025639fu ? 32u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102546a0_16 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10256230_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (struct o_102546a0_16 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (struct o_10254760_v229 *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t)(uintptr_t)(a29)))
