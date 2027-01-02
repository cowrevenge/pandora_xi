/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e530 */
#define XI_TYPED
#include "FDtFileParser_do_dtor_thunk_1010ea00_1010e530.h"
#include "FDtHist_free_head_node_1010e370.h"
#include "FDtHist_free_tail_node_1010e730.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_dtor_thunk_1010ea00_1010ea00.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtFileParser_do_dtor_thunk_1010ea00(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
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
    uint32_t t2;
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
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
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
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_1010e542;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_1010e55a;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_1010e561;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_1010e56e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e578;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e588;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e58f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e595;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e598;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5a5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5ac;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5b2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5bb;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5d6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5dd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5e3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5e6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5f3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e5fa;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e600;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e603;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e60a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e611;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e617;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e61a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e628;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e62f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e635;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e638;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1010e63e;
        case 31:
            self = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_1010e648;
        case 32:
            self = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1010e656;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_4;
            goto E_1010e65d;
        case 34:
            self = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1010e661;
        case 35:
            self = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1010e668;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_4;
            goto E_1010e66e;
        case 37:
            self = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1010e675;
        default:
            break;
    }
    if (((struct o_1010b790_v114 *)self)->f_0 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        edi = ((struct o_1010b790_v114 *)self)->f_0;
    E_1010e542:;
        t1 = ((struct o_1010e530_v259 *)edi)->f_20;
        ((struct o_1010e530_v259 *)edi)->f_8 = (uintptr_t)c_10332e88;
        ((struct o_10074e60_v26 *)t1)->f_8 = 0u;
        if (((struct o_1010e530_v259 *)edi)->f_c_1 != 0u)
        {
            eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1010e530_v259 *)edi)->f_c_1;
        }
        else
        {
        E_1010e55a:;
            if (((struct o_10064230_v100 *)edi)->f_18 == 0)
            {
                eax = ((struct o_10064230_v100 *)edi)->f_18;
                goto L_1010e56e;
            }
            eax = ((struct o_10064230_v100 *)edi)->f_18;
        L_1010e561:;
        E_1010e561:;
            ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
            if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
            {
                eax = ((struct o_1010b790_v108 *)eax)->f_8;
                goto L_1010e561;
            }
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
        }
    L_1010e56e:;
    E_1010e56e:;
        if ((*(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24)) == 0u)
        {
            ecx = self;
            edx = in_edx;
            goto L_1010e5bb;
        }
        edx = in_edx;
        esi = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24);
    L_1010e578:;
    E_1010e578:;
        t2 = ((struct o_1010b790_v114 *)esi)->f_8;
        ((struct o_1010b790_v114 *)esi)->f_8 = 0u;
        if (((struct o_1010b790_v114 *)esi)->f_0 == 0u)
        {
            ebx = t2;
            ebp = ((struct o_1010b790_v114 *)esi)->f_0;
        }
        else
        {
            ebx = t2;
            ebp = ((struct o_1010b790_v114 *)esi)->f_0;
        E_1010e588:;
            *out_eax = eax;
            *out_edx = edx;
            {
                *out_ecx = ebp;
                t3 = (XI_AT(-24) GNString_dtor_thunk_1010ea00((*out_eax), out_ecx, out_edx));
            }
            t4 = (*out_ecx);
            t5 = (*out_edx);
            eax = t3;
            ecx = t4;
            edx = t5;
        E_1010e58f:;
            *out_eax = eax;
            t6 = (XI_AT(-28) operator_delete(ebp, &pnx_callee_eax, out_ecx));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        E_1010e595:;
        }
    E_1010e598:;
        t8 = ((struct o_1010b790_v108 *)esi)->f_8;
        ((struct o_1010b790_v108 *)esi)->f_0 = 0xefefefefu;
        if (t8 == 0)
        {
            ecx = t8;
        }
        else
        {
            ecx = t8;
        E_1010e5a5:;
            *out_ebx = ebx;
            *out_ebp = ebp;
            t9 = (XI_AT(-28) FDtHist_free_head_node(0u, (struct o_1010e370_1 *)ecx, 1u, eax, (*out_edi), edx, (*out_esi), (void *)(*out_edi), (struct o_1010e370_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        }
    E_1010e5ac:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XI_AT(-28) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    E_1010e5b2:;
        if (ebx != 0)
        {
            esi = ebx;
            goto L_1010e578;
        }
    L_1010e5bb:;
    E_1010e5bb:;
        ((struct o_1010e530_v347 *)edi)->f_18 = (uintptr_t)(&((struct o_1010e530_v347 *)edi)->f_1c);
        ((struct o_1010e530_v347 *)edi)->f_20 = (uintptr_t)(&((struct o_1010e530_v347 *)edi)->p_10);
        ((struct o_1010e530_v347 *)edi)->f_e = (uint16_t)0u;
        ((struct o_1010e530_v347 *)edi)->f_18 = 0u;
        if (((struct o_1010e530_v347 *)edi)->f_1c == 0u)
        {
            eax = 0u;
            ebx = ((struct o_1010e530_v347 *)edi)->f_1c;
            ebp = (uintptr_t)(&((struct o_1010e530_v347 *)edi)->p_10);
            esi = (uintptr_t)(&((struct o_1010e530_v347 *)edi)->f_1c);
        }
        else
        {
            ebx = ((struct o_1010e530_v347 *)edi)->f_1c;
            ebp = (uintptr_t)(&((struct o_1010e530_v347 *)edi)->p_10);
            esi = (uintptr_t)(&((struct o_1010e530_v347 *)edi)->f_1c);
        E_1010e5d6:;
            *out_eax = 0u;
            *out_edx = edx;
            {
                *out_ecx = ebx;
                t15 = (XI_AT(-24) GNString_dtor_thunk_1010ea00((*out_eax), out_ecx, out_edx));
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        E_1010e5dd:;
            *out_eax = eax;
            t18 = (uint32_t)(XI_AT(-28) operator_delete(ebx, &pnx_callee_eax, out_ecx));
            t19 = (uint32_t)(*out_ecx);
            t20 = (*out_edx);
            eax = t18;
            ecx = t19;
            edx = t20;
        E_1010e5e3:;
        }
    E_1010e5e6:;
        ((struct o_1010b790_v114 *)esi)->f_0 = 0xefefefefu;
        if (((struct o_1010b790_v114 *)esi)->f_8 != 0u)
        {
            esi = ((struct o_1010b790_v114 *)esi)->f_8;
        E_1010e5f3:;
            *out_ebx = ebx;
            *out_ebp = ebp;
            t21 = ((XI_AT(-24) FDtHist_free_tail_node_1010e730(eax, esi, edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            eax = t21;
            ecx = t22;
            edx = t23;
        E_1010e5fa:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t24 = (XI_AT(-28) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t25 = (*out_ecx);
            t26 = (*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
        E_1010e600:;
        }
    E_1010e603:;
        if (((struct o_100013c0_t3 *)ebp)->f_0 != 0u)
        {
            esi = ((struct o_100013c0_t3 *)ebp)->f_0;
        E_1010e60a:;
            *out_eax = eax;
            *out_edx = edx;
            {
                *out_ecx = esi;
                t27 = (XI_AT(-24) GNString_dtor_thunk_1010ea00((*out_eax), out_ecx, out_edx));
            }
            t28 = (*out_ecx);
            t29 = (*out_edx);
            eax = t27;
            ecx = t28;
            edx = t29;
        E_1010e611:;
            *out_eax = eax;
            t30 = (uint32_t)(XI_AT(-28) operator_delete(esi, &pnx_callee_eax, out_ecx));
            t31 = (uint32_t)(*out_ecx);
            t32 = (*out_edx);
            eax = t30;
            ecx = t31;
            edx = t32;
        E_1010e617:;
        }
    E_1010e61a:;
        ((struct o_1010b790_v114 *)ebp)->f_0 = 0xefefefefu;
        if (((struct o_1010b790_v114 *)ebp)->f_8 != 0u)
        {
            ebp = ((struct o_1010b790_v114 *)ebp)->f_8;
        E_1010e628:;
            *out_ebx = ebx;
            *out_ebp = ebp;
            t33 = ((XI_AT(-24) FDtHist_free_tail_node_1010e730(eax, ebp, edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            eax = t33;
            ecx = t34;
            edx = t35;
        E_1010e62f:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t36 = (XI_AT(-28) GNHeap_free_filled(0u, ebp, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t37 = (*out_ecx);
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
        E_1010e635:;
        }
    E_1010e638:;
        (XI_AT(-28) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t39 = (*out_edx);
        edx = t39;
    E_1010e63e:;
    }
E_1010e648:;
    t40 = ((struct o_1010b790_v114 *)self)->f_8;
    ((struct o_1010b790_v114 *)self)->f_0 = 0xefefefefu;
    if (t40 == 0u)
    {
        ecx = t40;
    }
    else
    {
        ecx = t40;
    E_1010e656:;
        *out_ebx = in_ebx;
        *out_ebp = in_ebp;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-12) FDtFileParser_do_dtor_thunk_1010ea00(0u, (uintptr_t)((struct o_10003640_1 *)ecx), 1u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t41 = (*out_ecx);
        t42 = (*out_edx);
        ecx = t41;
        edx = t42;
    E_1010e65d:;
    }
E_1010e661:;
    if (arg1 & 1u)
    {
    E_1010e668:;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-12) GNHeap_free_filled(0u, self, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    E_1010e66e:;
    }
E_1010e675:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return self;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtFileParser_do_dtor_thunk_1010ea00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FDtFileParser_do_dtor_thunk_1010ea00(((a0) == 0x1010e542u ? 1u : (a0) == 0x1010e55au ? 2u : (a0) == 0x1010e561u ? 3u : (a0) == 0x1010e56eu ? 4u : (a0) == 0x1010e578u ? 5u : (a0) == 0x1010e588u ? 6u : (a0) == 0x1010e58fu ? 7u : (a0) == 0x1010e595u ? 8u : (a0) == 0x1010e598u ? 9u : (a0) == 0x1010e5a5u ? 10u : (a0) == 0x1010e5acu ? 11u : (a0) == 0x1010e5b2u ? 12u : (a0) == 0x1010e5bbu ? 13u : (a0) == 0x1010e5d6u ? 14u : (a0) == 0x1010e5ddu ? 15u : (a0) == 0x1010e5e3u ? 16u : (a0) == 0x1010e5e6u ? 17u : (a0) == 0x1010e5f3u ? 18u : (a0) == 0x1010e5fau ? 19u : (a0) == 0x1010e600u ? 20u : (a0) == 0x1010e603u ? 21u : (a0) == 0x1010e60au ? 22u : (a0) == 0x1010e611u ? 23u : (a0) == 0x1010e617u ? 24u : (a0) == 0x1010e61au ? 25u : (a0) == 0x1010e628u ? 26u : (a0) == 0x1010e62fu ? 27u : (a0) == 0x1010e635u ? 28u : (a0) == 0x1010e638u ? 29u : (a0) == 0x1010e63eu ? 30u : (a0) == 0x1010e648u ? 31u : (a0) == 0x1010e656u ? 32u : (a0) == 0x1010e65du ? 33u : (a0) == 0x1010e661u ? 34u : (a0) == 0x1010e668u ? 35u : (a0) == 0x1010e66eu ? 36u : (a0) == 0x1010e675u ? 37u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
