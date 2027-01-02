/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102555e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_std_do_std_Xran_b_shared_step_102555e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

void game_do_std_do_std_Xran_b_shared_step(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, struct o_10025330_1 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_102555e0_13 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255604;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025560b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255616;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255618;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025561c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255620;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255625;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025562f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255631;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255652;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255656;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255660;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025566a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255670;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255676;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025567a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255688;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025568e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025569f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102556a7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102556ab;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102556b5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102556bf;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102556e4;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102556fb;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255718;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025572b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255739;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025573d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255741;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025574f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255759;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025576b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025576f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255779;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025577f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255788;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255799;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557ab;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557af;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557bc;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557c0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557ca;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557d4;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557df;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557f4;
        case 47:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102557fd;
        case 48:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255801;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255812;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255815;
        default:
            break;
    }
    if (((uint32_t)(((int32_t)((uint32_t)((struct o_102555e0_1 *)self)->f_c - (uint32_t)((struct o_102555e0_1 *)self)->f_8)) >> 3u)) >= (uint32_t)arg_0x8)
    {
        eax = ((struct o_102555e0_1 *)self)->f_8;
        ebp = arg_0x8;
        goto L_10255718;
    }
    eax = ((struct o_102555e0_1 *)self)->f_8;
    ebp = arg_0x8;
E_10255604:;
    if (((struct o_102555e0_1 *)self)->f_4 == 0)
    {
        edx = ((struct o_102555e0_1 *)self)->f_4;
        goto L_10255616;
    }
    edx = ((struct o_102555e0_1 *)self)->f_4;
E_1025560b:;
    if ((uint32_t)ebp < ((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 3u)))
    {
        ecx = (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 3u);
        goto L_10255618;
    }
L_10255616:;
E_10255616:;
    ecx = ebp;
L_10255618:;
E_10255618:;
    if (edx != 0)
    {
    E_10255620:;
        eax = (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 3u);
    }
    else
    {
    E_1025561c:;
        eax = 0u;
    }
E_10255625:;
    if (((int32_t)((uint32_t)eax + (uint32_t)ecx)) >= 0)
    {
        loc_4 = (uint32_t)eax + (uint32_t)ecx;
        eax = (uint32_t)eax + (uint32_t)ecx;
    }
    else
    {
        loc_4 = (uint32_t)eax + (uint32_t)ecx;
    E_1025562f:;
        eax = 0u;
    }
E_10255631:;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)eax * 8u;
        t1 = (XI_AT(-32) Allocator_Generic(XI_ROOM((uint32_t)eax * 8u), &pnx_callee_eax, out_ecx, out_edx));
    }
    arg_0x8 = t1;
    if (((struct o_102555e0_1 *)self)->f_4 == arg1)
    {
        ecx = t1;
        goto L_1025566a;
    }
    eax = ((struct o_102555e0_1 *)self)->f_4;
    ecx = t1;
L_10255652:;
E_10255652:;
    if (ecx != 0)
    {
    E_10255656:;
        ((struct o_102555e0_v343 *)ecx)->a_0[0].a_0[0].f_0 = ((struct o_102555e0_v344 *)eax)->a_0[0].f_0;
        t2 = ((struct o_102555e0_v344 *)eax)->a_0[0].f_4;
        ((struct o_102555e0_v343 *)ecx)->a_0[0].a_0[0].f_4 = t2;
    }
E_10255660:;
    if ((uint32_t)eax + 8u != arg1)
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uint32_t)ecx + 8u;
        goto L_10255652;
    }
    ecx = (uint32_t)ecx + 8u;
L_1025566a:;
E_1025566a:;
    if (ebp == 0)
    {
        eax = (uintptr_t)((struct o_102546a0_v119 *)ecx);
    }
    else
    {
        eax = (uintptr_t)((struct o_102546a0_v119 *)ecx);
    E_10255670:;
        edx = ebp;
    L_10255676:;
    E_10255676:;
        if (eax != 0)
        {
        E_1025567a:;
            ((struct o_102555e0_v344 *)eax)->a_0[0].f_0 = arg3->f_0;
            t3 = arg3->f_4;
            ((struct o_102555e0_v344 *)eax)->a_0[0].f_4 = t3;
        }
    E_10255688:;
        if (edx != 1u)
        {
            eax = (uint32_t)eax + 8u;
            edx = (uint32_t)edx - 1u;
            goto L_10255676;
        }
        eax = (uint32_t)eax + 8u;
    }
E_1025568e:;
    if (arg1 != ((struct o_102555e0_1 *)self)->f_8)
    {
        edx = ((uint32_t)ebp * 8u) + (uint32_t)ecx;
        esi = (uint32_t)ebp * 8u;
        edi = ((struct o_102555e0_1 *)self)->f_8;
    E_1025569f:;
        eax = ((uint32_t)(((uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) - ecx) / XI_BY(1, 1) * XI_BY(1, 1))) - (uint32_t)esi;
    L_102556a7:;
    E_102556a7:;
        if (edx != 0)
        {
        E_102556ab:;
            ((struct o_102555e0_v343 *)edx)->a_0[0].a_0[0].f_0 = ((struct o_102555e0_v344 *)eax)->a_0[0].f_0;
            t4 = ((struct o_102555e0_v344 *)eax)->a_0[0].f_4;
            ((struct o_102555e0_v343 *)edx)->a_0[0].a_0[0].f_4 = t4;
            ecx = t4;
        }
    E_102556b5:;
        if ((uint32_t)eax + 8u != edi)
        {
            eax = (uint32_t)eax + 8u;
            edx = (uint32_t)edx + 8u;
            goto L_102556a7;
        }
        eax = (uint32_t)eax + 8u;
    }
E_102556bf:;
    t5 = ((struct o_102555e0_1 *)self)->f_4;
    (XI_AT(-32) operator_delete(t5, &pnx_callee_eax, out_ecx));
    t6 = (uintptr_t)(&((struct o_102555e0_13 *)arg_0x8)->a_0[(int32_t)loc_4]);
    t7 = ((struct o_102555e0_13 *)arg_0x8);
    ((struct o_102555e0_1 *)self)->f_c = t6;
    if (((struct o_102555e0_1 *)self)->f_4 != 0)
    {
        ecx = ((struct o_102555e0_1 *)self)->f_4;
        edx = (uintptr_t)t7;
        goto L_102556fb;
    }
    edx = (uintptr_t)t7;
E_102556e4:;
    ((struct o_102555e0_1 *)self)->f_4 = (uintptr_t)((struct o_102555e0_13 *)edx);
    t8 = (uintptr_t)(&((struct o_102555e0_13 *)edx)->a_0[(int32_t)((uint32_t)ebp)]);
    ((struct o_102555e0_1 *)self)->f_8 = t8;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102556fb:;
E_102556fb:;
    t9 = ((struct o_102555e0_1 *)self)->f_8;
    ((struct o_102555e0_1 *)self)->f_4 = (uintptr_t)((struct o_102555e0_13 *)edx);
    t10 = (uintptr_t)(&((struct o_102555e0_13 *)edx)->a_0[((int32_t)((uint32_t)ebp) + (int32_t)((uint32_t)(((int32_t)((uint32_t)t9 - (uint32_t)ecx)) >> 3u)))]);
    ((struct o_102555e0_1 *)self)->f_8 = t10;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10255718:;
E_10255718:;
    if (((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)arg1)) >> 3u)) >= (uint32_t)ebp)
    {
        goto L_102557ab;
    }
E_1025572b:;
    if (arg1 == eax)
    {
        ebx = (uint32_t)ebp * 8u;
    }
    else
    {
        edx = (uintptr_t)(&((struct o_102555e0_2 *)arg1)->a_0[(int32_t)((uint32_t)ebp)]);
        ebx = (uint32_t)ebp * 8u;
    E_10255739:;
        ecx = (uint32_t)edx - (uint32_t)ebx;
    L_1025573d:;
    E_1025573d:;
        if (edx != 0)
        {
        E_10255741:;
            ((struct o_102555e0_v343 *)edx)->a_0[0].a_0[0].f_0 = ((struct o_102555e0_v343 *)ecx)->a_0[0].a_0[0].f_0;
            t11 = ((struct o_102555e0_v343 *)ecx)->a_0[0].a_0[0].f_4;
            ((struct o_102555e0_v343 *)edx)->a_0[0].a_0[0].f_4 = t11;
        }
    E_1025574f:;
        if ((uint32_t)ecx + 8u != eax)
        {
            ecx = (uint32_t)ecx + 8u;
            edx = (uint32_t)edx + 8u;
            goto L_1025573d;
        }
    }
E_10255759:;
    t12 = ((struct o_102555e0_1 *)self)->f_8;
    if (ebp == (uint32_t)(((int32_t)((uint32_t)t12 - (uint32_t)arg1)) >> 3u))
    {
        goto L_1025577f;
    }
    eax = t12;
    ebp = (uint32_t)ebp - ((uint32_t)(((int32_t)((uint32_t)t12 - (uint32_t)arg1)) >> 3u));
L_1025576b:;
E_1025576b:;
    if (eax != 0)
    {
    E_1025576f:;
        ((struct o_102555e0_v344 *)eax)->a_0[0].f_0 = arg3->f_0;
        t13 = arg3->f_4;
        ((struct o_102555e0_v344 *)eax)->a_0[0].f_4 = t13;
    }
E_10255779:;
    if (ebp != 1u)
    {
        eax = (uint32_t)eax + 8u;
        ebp = (uint32_t)ebp - 1u;
        goto L_1025576b;
    }
L_1025577f:;
E_1025577f:;
    if (arg1 == ((struct o_102555e0_1 *)self)->f_8)
    {
        goto L_10255799;
    }
    eax = arg1;
    ecx = ((struct o_102555e0_1 *)self)->f_8;
L_10255788:;
E_10255788:;
    ((struct o_102546a0_v123 *)eax)->f_0 = arg3->f_0;
    t14 = arg3->f_4;
    ((struct o_102546a0_v123 *)eax)->f_4 = t14;
    if ((uintptr_t)((((struct o_102546a0_v123 *)eax) + (1))) != ecx)
    {
        eax = (uintptr_t)((((struct o_102546a0_v123 *)eax) + (1)));
        goto L_10255788;
    }
L_10255799:;
E_10255799:;
    t15 = (uintptr_t)(((unsigned char *)(((struct o_102555e0_1 *)self)->f_8) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    ((struct o_102555e0_1 *)self)->f_8 = t15;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102557ab:;
E_102557ab:;
    if (ebp != 0)
    {
    E_102557af:;
        if ((uint32_t)eax - ((uint32_t)ebp << 3u) == eax)
        {
            ebp = (uint32_t)ebp << 3u;
            goto L_102557d4;
        }
        ecx = (uint32_t)eax - ((uint32_t)ebp << 3u);
        edx = eax;
        ebp = (uint32_t)ebp << 3u;
    L_102557bc:;
    E_102557bc:;
        if (edx != 0)
        {
        E_102557c0:;
            ((struct o_102555e0_v343 *)edx)->a_0[0].a_0[0].f_0 = ((struct o_102555e0_v343 *)ecx)->a_0[0].a_0[0].f_0;
            t16 = ((struct o_102555e0_v343 *)ecx)->a_0[0].a_0[0].f_4;
            ((struct o_102555e0_v343 *)edx)->a_0[0].a_0[0].f_4 = t16;
        }
    E_102557ca:;
        if ((uint32_t)ecx + 8u != eax)
        {
            ecx = (uint32_t)ecx + 8u;
            edx = (uint32_t)edx + 8u;
            goto L_102557bc;
        }
    L_102557d4:;
    E_102557d4:;
        t17 = ((struct o_102555e0_1 *)self)->f_8;
        if (arg1 == (uint32_t)t17 - (uint32_t)ebp)
        {
            goto L_102557f4;
        }
        eax = (uint32_t)t17 - (uint32_t)ebp;
        ecx = t17;
    L_102557df:;
    E_102557df:;
        t18 = ((uint32_t *)eax)[-2];
        ((uint32_t *)ecx)[-2] = t18;
        t19 = ((uint32_t *)eax)[-1];
        ((uint32_t *)ecx)[-1] = t19;
        if ((uintptr_t)(((uint32_t *)eax) + (-2)) != arg1)
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (-2));
            ecx = (uintptr_t)(((uint32_t *)ecx) + (-2));
            goto L_102557df;
        }
    L_102557f4:;
    E_102557f4:;
        if (arg1 != (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5))))
        {
            edx = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
        E_102557fd:;
            eax = arg1;
        L_10255801:;
        E_10255801:;
            ((struct o_102546a0_v123 *)eax)->f_0 = arg3->f_0;
            t20 = arg3->f_4;
            ((struct o_102546a0_v123 *)eax)->f_4 = t20;
            if ((uintptr_t)((((struct o_102546a0_v123 *)eax) + (1))) != edx)
            {
                eax = (uintptr_t)((((struct o_102546a0_v123 *)eax) + (1)));
                goto L_10255801;
            }
        }
    E_10255812:;
        ((struct o_102555e0_1 *)self)->f_8 = (uintptr_t)(((unsigned char *)(((struct o_102555e0_1 *)self)->f_8) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    }
E_10255815:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_Xran_b_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) game_do_std_do_std_Xran_b_shared_step(((a0) == 0x10255604u ? 1u : (a0) == 0x1025560bu ? 2u : (a0) == 0x10255616u ? 3u : (a0) == 0x10255618u ? 4u : (a0) == 0x1025561cu ? 5u : (a0) == 0x10255620u ? 6u : (a0) == 0x10255625u ? 7u : (a0) == 0x1025562fu ? 8u : (a0) == 0x10255631u ? 9u : (a0) == 0x10255652u ? 10u : (a0) == 0x10255656u ? 11u : (a0) == 0x10255660u ? 12u : (a0) == 0x1025566au ? 13u : (a0) == 0x10255670u ? 14u : (a0) == 0x10255676u ? 15u : (a0) == 0x1025567au ? 16u : (a0) == 0x10255688u ? 17u : (a0) == 0x1025568eu ? 18u : (a0) == 0x1025569fu ? 19u : (a0) == 0x102556a7u ? 20u : (a0) == 0x102556abu ? 21u : (a0) == 0x102556b5u ? 22u : (a0) == 0x102556bfu ? 23u : (a0) == 0x102556e4u ? 24u : (a0) == 0x102556fbu ? 25u : (a0) == 0x10255718u ? 26u : (a0) == 0x1025572bu ? 27u : (a0) == 0x10255739u ? 28u : (a0) == 0x1025573du ? 29u : (a0) == 0x10255741u ? 30u : (a0) == 0x1025574fu ? 31u : (a0) == 0x10255759u ? 32u : (a0) == 0x1025576bu ? 33u : (a0) == 0x1025576fu ? 34u : (a0) == 0x10255779u ? 35u : (a0) == 0x1025577fu ? 36u : (a0) == 0x10255788u ? 37u : (a0) == 0x10255799u ? 38u : (a0) == 0x102557abu ? 39u : (a0) == 0x102557afu ? 40u : (a0) == 0x102557bcu ? 41u : (a0) == 0x102557c0u ? 42u : (a0) == 0x102557cau ? 43u : (a0) == 0x102557d4u ? 44u : (a0) == 0x102557dfu ? 45u : (a0) == 0x102557f4u ? 46u : (a0) == 0x102557fdu ? 47u : (a0) == 0x10255801u ? 48u : (a0) == 0x10255812u ? 49u : (a0) == 0x10255815u ? 50u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10025330_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
