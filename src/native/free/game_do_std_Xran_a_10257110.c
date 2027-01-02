/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257110 */
#define XI_TYPED
#include "game_do_std_Xran_a_10257110.h"
#include "fn_10314a10_10314a10.h"
#include "operator_delete_10311bf0.h"
#include "std_Xran_1032708c.h"
#include "std_do_std_Xran_shared_step_102559c0.h"

uintptr_t game_do_std_Xran_a(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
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
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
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
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10257121;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257128;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257132;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257135;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257139;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10257143;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257148;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257159;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025715f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257187;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025718f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257193;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025719f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571a5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571a9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571b0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571b5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571bb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571c2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571ca;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571cf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571d5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571de;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571ee;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102571f3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025720c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1025721a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257221;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257226;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257247;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10257283;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025728a;
        default:
            break;
    }
    if (arg_0x4 == arg2)
    {
        goto L_1025728a;
    }
    esi = arg_0x4;
E_10257121:;
    ecx = self;
    edx = in_edx;
    ebp = arg3;
    edi = in_edi;
L_10257128:;
E_10257128:;
    t1 = ((struct o_10021680_v65 *)esi)->f_8;
    if ((uint32_t)t1 <= 0xffffffffu)
    {
        eax = t1;
        ebx = t1;
    }
    else
    {
        eax = t1;
        ebx = t1;
    E_10257132:;
        ebx = 0xffffffffu;
    }
E_10257135:;
    if (ebp != esi)
    {
        goto L_1025719f;
    }
E_10257139:;
    if (((struct o_10004a80_1 *)ebp)->f_8 >= (uint32_t)ebx)
    {
        eax = ((struct o_10004a80_1 *)ebp)->f_8;
        goto L_10257148;
    }
    eax = ((struct o_10004a80_1 *)ebp)->f_8;
E_10257143:;
    *out_esi = esi;
    *out_ebp = ebp;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) std_Xran(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_10257148:;
E_10257148:;
    *out_ebx = ebx;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)((struct o_10004a80_1 *)ebp), (uintptr_t)0u, 0u);
    t2 = (*out_edx);
    if ((((struct o_10004a80_1 *)ebp)->f_8 - (uint32_t)ebx) >= 0xffffffffu)
    {
        eax = ((struct o_10004a80_1 *)ebp)->f_8 - (uint32_t)ebx;
        edi = 0xffffffffu;
        goto L_1025715f;
    }
    eax = ((struct o_10004a80_1 *)ebp)->f_8 - (uint32_t)ebx;
    edx = t2;
E_10257159:;
    if (eax == 0)
    {
        edi = eax;
        goto L_10257193;
    }
    edi = eax;
L_1025715f:;
E_1025715f:;
    t3 = ((uint32_t)ebx + (uint32_t)edi) + ((struct o_1009fed0_0 *)ebp)->f_4;
    t4 = (uint32_t)ebx + ((struct o_1009fed0_0 *)ebp)->f_4;
    *out_eax = (uint32_t)eax - (uint32_t)edi;
    *out_edx = t3;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_ebp;
        t5 = fn_10314a10(0u, t4, t3, (uint32_t)eax - (uint32_t)edi, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t6 = (*out_edx);
    t7 = ((struct o_1009fed0_0 *)ebp)->f_8 - (uint32_t)edi;
    *out_ebp = (uintptr_t)((struct o_1009fed0_0 *)ebp);
    t8 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)((struct o_1009fed0_0 *)ebp), (uintptr_t)t6, 2u, (uintptr_t)t7, (uintptr_t)0u);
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
    E_10257187:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (std_do_std_Xran_shared_step((struct o_102559c0_0 *)((struct o_102546a0_5 *)ebp), esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_1025718f:;
    esi = arg_0x4;
L_10257193:;
E_10257193:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)ebp, (uintptr_t)0u, 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
L_10257247:;
E_10257247:;
    t24 = ((struct o_10257110_v314 *)esi)->f_10;
    ((struct o_10257110_v314 *)ebp)->f_10 = (uint16_t)((uint16_t)t24);
    ((struct o_10257110_v314 *)ebp)->f_12 = (uint16_t)((struct o_10257110_v314 *)esi)->f_12;
    t25 = ((struct o_10257110_v314 *)esi)->f_14;
    ((struct o_10257110_v314 *)ebp)->f_14 = (uint16_t)((uint16_t)t25);
    t26 = ((struct o_10257110_v314 *)esi)->f_16;
    ((struct o_10257110_v314 *)ebp)->f_16 = (uint16_t)((uint16_t)t26);
    t27 = ((struct o_10257110_v314 *)esi)->f_18;
    ((struct o_10257110_v314 *)ebp)->f_18 = t27;
    arg_0x4 = (uintptr_t)(&((struct o_10257110_v314 *)esi)->p_1c);
    if ((uintptr_t)(&((struct o_10257110_v314 *)esi)->p_1c) != arg2)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | t25;
        edx = (((uint32_t)edx | t24) & 0xffff0000u) | t26;
        ebp = (uintptr_t)(&((struct o_10257110_v314 *)ebp)->p_1c);
        esi = (uintptr_t)(&((struct o_10257110_v314 *)esi)->p_1c);
        goto L_10257128;
    }
    ebp = (uintptr_t)(&((struct o_10257110_v314 *)ebp)->p_1c);
E_10257283:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebp;
L_1025719f:;
E_1025719f:;
    if (ebx == 0)
    {
        goto L_1025720c;
    }
E_102571a5:;
    if (ebx != eax)
    {
        goto L_1025720c;
    }
E_102571a9:;
    if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)esi)->f_4;
    }
    else
    {
    E_102571b0:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_102571b5:;
    if (((uint8_t *)eax)[-1] >= 0xfeu)
    {
        goto L_1025720c;
    }
E_102571bb:;
    if (((struct o_1000d400_0 *)ebp)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)ebp)->f_4;
    E_102571c2:;
        if (((uint8_t *)eax)[-1] == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)eax)[-1];
            eax = (uintptr_t)(((uint8_t *)eax) + (-1));
            goto L_102571d5;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)eax)[-1];
        eax = (uintptr_t)(((uint8_t *)eax) + (-1));
    E_102571ca:;
        if (((uint8_t)ecx) == 0xffu)
        {
            goto L_102571d5;
        }
    E_102571cf:;
        *((uint8_t *)eax) = (uint8_t)((uint8_t)(((uint8_t)ecx) - 1u));
    }
L_102571de:;
E_102571de:;
    ((struct o_1010c990_v323 *)ebp)->f_4 = 0u;
    ((struct o_1010c990_v323 *)ebp)->f_8 = 0u;
    ((struct o_1010c990_v323 *)ebp)->f_c = 0u;
    if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)esi)->f_4;
    }
    else
    {
    E_102571ee:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_102571f3:;
    ((struct o_10257110_v367 *)ebp)->f_4 = (uintptr_t)((uint8_t *)eax);
    t15 = ((struct o_10257110_v369 *)esi)->f_8;
    ((struct o_10257110_v367 *)ebp)->f_8 = t15;
    t16 = ((struct o_10257110_v369 *)esi)->f_c;
    ((struct o_10257110_v367 *)ebp)->f_c = t16;
    t17 = ((uint8_t *)eax)[-1];
    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(t17 + 1u));
    ecx = (t15 & 0xffffff00u) | ((uint8_t)(t17 + 1u));
    edx = t16;
    edi = 0u;
    goto L_10257247;
L_102571d5:;
E_102571d5:;
    (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
    goto L_102571de;
L_1025720c:;
E_1025720c:;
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
    E_1025721a:;
        if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
        {
            esi = ((struct o_1000d400_0 *)esi)->f_4;
        }
        else
        {
        E_10257221:;
            esi = (uintptr_t)(&g_1033ce70);
        }
    E_10257226:;
        t21 = ((struct o_10257110_v396 *)ebp)->f_4;
        edi = t21;
        ecx = (uint32_t)ebx >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t22 = ((struct o_10257110_v396 *)ebp)->f_4;
        t23 = arg_0x4;
        ((struct o_10257110_v396 *)ebp)->f_8 = ebx;
        ((uint8_t *)t22)[(int32_t)((uint32_t)ebx)] = (uint8_t)0u;
        eax = ebx;
        ecx = t22;
        esi = t23;
    }
    goto L_10257247;
L_1025728a:;
E_1025728a:;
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
#define game_do_std_Xran_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a20) game_do_std_Xran_a(((a0) == 0x10257121u ? 1u : (a0) == 0x10257128u ? 2u : (a0) == 0x10257132u ? 3u : (a0) == 0x10257135u ? 4u : (a0) == 0x10257139u ? 5u : (a0) == 0x10257143u ? 6u : (a0) == 0x10257148u ? 7u : (a0) == 0x10257159u ? 8u : (a0) == 0x1025715fu ? 9u : (a0) == 0x10257187u ? 10u : (a0) == 0x1025718fu ? 11u : (a0) == 0x10257193u ? 12u : (a0) == 0x1025719fu ? 13u : (a0) == 0x102571a5u ? 14u : (a0) == 0x102571a9u ? 15u : (a0) == 0x102571b0u ? 16u : (a0) == 0x102571b5u ? 17u : (a0) == 0x102571bbu ? 18u : (a0) == 0x102571c2u ? 19u : (a0) == 0x102571cau ? 20u : (a0) == 0x102571cfu ? 21u : (a0) == 0x102571d5u ? 22u : (a0) == 0x102571deu ? 23u : (a0) == 0x102571eeu ? 24u : (a0) == 0x102571f3u ? 25u : (a0) == 0x1025720cu ? 26u : (a0) == 0x1025721au ? 27u : (a0) == 0x10257221u ? 28u : (a0) == 0x10257226u ? 29u : (a0) == 0x10257247u ? 30u : (a0) == 0x10257283u ? 31u : (a0) == 0x1025728au ? 32u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t)(uintptr_t)(a29))))
