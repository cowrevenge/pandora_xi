/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100743d0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100743d0_100743d0.h"
#include "YmResourceFile_FindFile_10072270.h"

uintptr_t XiSkeletonActor_fn_100743d0(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_100743d0_v300 *t11;
    struct o_100743d0_v291 *t2;
    struct o_100743d0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100743d0_v291 *t7;
    struct o_100743d0_t3 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100743e8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100743f0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100743fe;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074402;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074406;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074408;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074413;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074418;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074425;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007442a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074431;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074438;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007443f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074444;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007444e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074456;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007446b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007447a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007448d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074494;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074498;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007449a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744a5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744ac;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744b0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744b4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744b6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744bd;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744c2;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744cf;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744d4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744db;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744e2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744e9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744ee;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100744f8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074500;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074511;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074520;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074527;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007452b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007452d;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074534;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007453f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074543;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007454d;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074551;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074555;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074557;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007455e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074561;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007456d;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074574;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074578;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007457a;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074581;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007458c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074590;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10074599;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007459e;
        default:
            break;
    }
    if (((struct o_100743d0_1 *)self)->f_0 == 0u)
    {
        eax = ((struct o_100743d0_1 *)self)->f_14;
        goto L_1007453f;
    }
    eax = ((struct o_100743d0_1 *)self)->f_14;
    esi = g_1047d130;
E_100743e8:;
    if (eax == 0)
    {
        edx = self;
        goto L_10074534;
    }
E_100743f0:;
    if (((struct o_100743d0_1 *)self)->f_c == 0u)
    {
        eax = (uintptr_t)((struct o_100743d0_v241 *)eax)->f_8;
        goto L_100744ac;
    }
    eax = (uintptr_t)((struct o_100743d0_v241 *)eax)->f_8;
E_100743fe:;
    if (eax == 0)
    {
    E_10074406:;
        eax = 0u;
    }
    else
    {
    E_10074402:;
        eax = (uintptr_t)(*((struct o_100743d0_v245 **)eax));
    }
E_10074408:;
    ((struct o_100743d0_1 *)self)->f_14 = (uintptr_t)((struct o_100743d0_v245 *)eax);
    if (((struct o_100743d0_v245 *)eax) == 0)
    {
        edx = self;
        goto L_10074534;
    }
E_10074413:;
    edx = self;
L_10074418:;
E_10074418:;
    if ((((struct o_n21969 *)((struct o_100743d0_v247 *)edx)->f_14)->f_24_4 & 0x7fu) != 1u)
    {
        eax = ((struct o_100743d0_v247 *)edx)->f_14;
        goto L_1007444e;
    }
    eax = ((struct o_100743d0_v247 *)edx)->f_14;
    ecx = ((struct o_n21969 *)((struct o_100743d0_v247 *)edx)->f_14)->f_24_4 & 0x7fu;
E_10074425:;
    if (((struct o_100743d0_v251 *)eax)->f_38 != esi)
    {
        goto L_1007443f;
    }
E_1007442a:;
    if (((struct o_100743d0_v253 *)eax)->f_3c == 0)
    {
    E_10074438:;
        ((struct o_100743d0_v247 *)edx)->f_14 = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_100743d0_v253 *)eax)->f_3c;
    E_10074431:;
        ((struct o_100743d0_v247 *)edx)->f_14 = (uintptr_t)(*((struct o_100743d0_v269 **)eax));
    }
L_1007446b:;
E_1007446b:;
    if ((((struct o_n21969 *)((struct o_100743d0_v247 *)edx)->f_14)->f_24_4 & 0x7fu) != ((struct o_100743d0_v247 *)edx)->f_8)
    {
        eax = ((struct o_100743d0_v247 *)edx)->f_14;
        goto L_1007448d;
    }
    eax = ((struct o_100743d0_v247 *)edx)->f_14;
E_1007447a:;
    if ((((struct o_100743d0_v262 *)eax)->f_20 & (uint32_t)((struct o_100743d0_v247 *)edx)->f_10) == ((struct o_100743d0_v247 *)edx)->f_c)
    {
        goto L_1007459e;
    }
L_1007448d:;
E_1007448d:;
    if (((struct o_100743d0_v241 *)eax)->f_8 == 0)
    {
    E_10074498:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_100743d0_v241 *)eax)->f_8;
    E_10074494:;
        eax = (uintptr_t)(*((struct o_100743d0_v245 **)eax));
    }
E_1007449a:;
    ((struct o_100743d0_v247 *)edx)->f_14 = (uintptr_t)((struct o_100743d0_v269 *)eax);
    if (((struct o_100743d0_v269 *)eax) != 0)
    {
        goto L_10074418;
    }
E_100744a5:;
    ((struct o_100743d0_v271 *)edx)->f_14 = eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1007443f:;
E_1007443f:;
    if (ecx == 1u)
    {
    E_10074444:;
        ((struct o_100743d0_v251 *)eax)->f_38 = esi;
        t1 = (uint32_t)((struct o_100743d0_v247 *)edx)->f_18 + 1u;
        ((struct o_100743d0_v247 *)edx)->f_18 = t1;
        eax = t1;
    }
L_1007444e:;
E_1007444e:;
    if ((((struct o_n21969 *)((struct o_100743d0_v247 *)edx)->f_14)->f_24_1 & 0x7fu) != 0u)
    {
        goto L_1007446b;
    }
    ecx = ((struct o_100743d0_v247 *)edx)->f_14;
E_10074456:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_100743d0_t3 *)edx);
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), ((struct o_100743d0_v291 *)pnx_callee_eax));
    }
    t3 = ((struct o_100743d0_t3 *)(*out_edx));
    t2->f_38 = esi;
    t4 = (uint32_t)t3->f_18 - 1u;
    t5 = t3->f_18;
    t3->f_18 = t4;
    if (((int32_t)((uint32_t)t5 - 1u)) < 0)
    {
        eax = t4;
        edx = (uintptr_t)t3;
        goto L_10074534;
    }
    edx = (uintptr_t)t3;
    goto L_1007446b;
L_100744ac:;
E_100744ac:;
    if (eax == 0)
    {
    E_100744b4:;
        eax = 0u;
    }
    else
    {
    E_100744b0:;
        eax = (uintptr_t)(*((struct o_100743d0_v245 **)eax));
    }
E_100744b6:;
    ((struct o_100743d0_1 *)self)->f_14 = (uintptr_t)((struct o_100743d0_v300 *)eax);
    if (((struct o_100743d0_v300 *)eax) == 0)
    {
        edx = self;
        goto L_10074534;
    }
E_100744bd:;
    edx = self;
L_100744c2:;
E_100744c2:;
    if ((((struct o_n21969 *)((struct o_100743d0_v302 *)edx)->f_14)->f_24_4 & 0x7fu) != 1u)
    {
        eax = ((struct o_100743d0_v302 *)edx)->f_14;
        goto L_100744f8;
    }
    eax = ((struct o_100743d0_v302 *)edx)->f_14;
    ecx = ((struct o_n21969 *)((struct o_100743d0_v302 *)edx)->f_14)->f_24_4 & 0x7fu;
E_100744cf:;
    if (((struct o_100743d0_v251 *)eax)->f_38 != esi)
    {
        goto L_100744e9;
    }
E_100744d4:;
    if (((struct o_100743d0_v253 *)eax)->f_3c == 0)
    {
    E_100744e2:;
        ((struct o_100743d0_v302 *)edx)->f_14 = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_100743d0_v253 *)eax)->f_3c;
    E_100744db:;
        ((struct o_100743d0_v302 *)edx)->f_14 = (uintptr_t)(*((struct o_100743d0_v269 **)eax));
    }
L_10074511:;
E_10074511:;
    if ((((struct o_n21969 *)((struct o_100743d0_v302 *)edx)->f_14)->f_24_4 & 0x7fu) == ((struct o_100743d0_v302 *)edx)->f_8)
    {
        eax = ((struct o_100743d0_v302 *)edx)->f_14;
        goto L_1007459e;
    }
    eax = ((struct o_100743d0_v302 *)edx)->f_14;
E_10074520:;
    if (((struct o_100743d0_v241 *)eax)->f_8 == 0)
    {
    E_1007452b:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_100743d0_v241 *)eax)->f_8;
    E_10074527:;
        eax = (uintptr_t)(*((struct o_100743d0_v245 **)eax));
    }
E_1007452d:;
    ((struct o_100743d0_v302 *)edx)->f_14 = (uintptr_t)((struct o_100743d0_v269 *)eax);
    if (((struct o_100743d0_v269 *)eax) != 0)
    {
        goto L_100744c2;
    }
L_10074534:;
E_10074534:;
    ((struct o_100743d0_v271 *)edx)->f_14 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_100744e9:;
E_100744e9:;
    if (ecx == 1u)
    {
    E_100744ee:;
        ((struct o_100743d0_v251 *)eax)->f_38 = esi;
        t6 = (uint32_t)((struct o_100743d0_v302 *)edx)->f_18 + 1u;
        ((struct o_100743d0_v302 *)edx)->f_18 = t6;
        eax = t6;
    }
L_100744f8:;
E_100744f8:;
    if ((((struct o_n21969 *)((struct o_100743d0_v302 *)edx)->f_14)->f_24_1 & 0x7fu) != 0u)
    {
        goto L_10074511;
    }
    ecx = ((struct o_100743d0_v302 *)edx)->f_14;
E_10074500:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_100743d0_t3 *)edx);
    {
        pnx_callee_eax = (*out_eax);
        t7 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), ((struct o_100743d0_v291 *)pnx_callee_eax));
    }
    t8 = ((struct o_100743d0_t3 *)(*out_edx));
    t7->f_38 = esi;
    t9 = (uint32_t)t8->f_18 - 1u;
    t10 = t8->f_18;
    t8->f_18 = t9;
    if (((int32_t)((uint32_t)t10 - 1u)) < 0)
    {
        eax = t9;
        edx = (uintptr_t)t8;
        goto L_10074534;
    }
    edx = (uintptr_t)t8;
    goto L_10074511;
L_1007453f:;
E_1007453f:;
    if (eax == 0)
    {
        edx = self;
        goto L_1007459e;
    }
E_10074543:;
    if (((struct o_100743d0_1 *)self)->f_c == 0u)
    {
        eax = (uintptr_t)((struct o_100743d0_v355 *)eax)->f_10;
        goto L_1007458c;
    }
    eax = (uintptr_t)((struct o_100743d0_v355 *)eax)->f_10;
    esi = ((struct o_100743d0_1 *)self)->f_c;
E_1007454d:;
    if (eax == 0)
    {
    E_10074555:;
        eax = 0u;
    }
    else
    {
    E_10074551:;
        eax = (uintptr_t)(*((struct o_100743d0_v245 **)eax));
    }
E_10074557:;
    ((struct o_100743d0_1 *)self)->f_14 = (uintptr_t)((struct o_100743d0_v300 *)eax);
    if (((struct o_100743d0_v300 *)eax) == 0)
    {
        goto L_10074581;
    }
E_1007455e:;
    ecx = ((struct o_100743d0_1 *)self)->f_10;
L_10074561:;
E_10074561:;
    if (((struct o_n21969 *)((struct o_100743d0_1 *)self)->f_14)->f_20 & (uint32_t)ecx == esi)
    {
        eax = ((struct o_100743d0_1 *)self)->f_14;
        edx = self;
        goto L_1007459e;
    }
    eax = ((struct o_100743d0_1 *)self)->f_14;
E_1007456d:;
    if (((struct o_100743d0_v363 *)eax)->f_10 == 0)
    {
    E_10074578:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_100743d0_v363 *)eax)->f_10;
    E_10074574:;
        eax = (uintptr_t)(*((struct o_100743d0_v245 **)eax));
    }
E_1007457a:;
    ((struct o_100743d0_1 *)self)->f_14 = (uintptr_t)((struct o_100743d0_v300 *)eax);
    if (((struct o_100743d0_v300 *)eax) != 0)
    {
        goto L_10074561;
    }
L_10074581:;
E_10074581:;
    ((struct o_100743d0_1 *)self)->f_14 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = self;
    return eax;
L_1007458c:;
E_1007458c:;
    if (eax == 0)
    {
        goto L_10074599;
    }
E_10074590:;
    t11 = *((struct o_100743d0_v300 **)eax);
    ((struct o_100743d0_1 *)self)->f_14 = (uintptr_t)t11;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = self;
    return (uintptr_t)t11;
L_10074599:;
E_10074599:;
    ((struct o_100743d0_1 *)self)->f_14 = 0u;
    eax = 0u;
    edx = self;
L_1007459e:;
E_1007459e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100743d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) XiSkeletonActor_fn_100743d0(((a0) == 0x100743e8u ? 1u : (a0) == 0x100743f0u ? 2u : (a0) == 0x100743feu ? 3u : (a0) == 0x10074402u ? 4u : (a0) == 0x10074406u ? 5u : (a0) == 0x10074408u ? 6u : (a0) == 0x10074413u ? 7u : (a0) == 0x10074418u ? 8u : (a0) == 0x10074425u ? 9u : (a0) == 0x1007442au ? 10u : (a0) == 0x10074431u ? 11u : (a0) == 0x10074438u ? 12u : (a0) == 0x1007443fu ? 13u : (a0) == 0x10074444u ? 14u : (a0) == 0x1007444eu ? 15u : (a0) == 0x10074456u ? 16u : (a0) == 0x1007446bu ? 17u : (a0) == 0x1007447au ? 18u : (a0) == 0x1007448du ? 19u : (a0) == 0x10074494u ? 20u : (a0) == 0x10074498u ? 21u : (a0) == 0x1007449au ? 22u : (a0) == 0x100744a5u ? 23u : (a0) == 0x100744acu ? 24u : (a0) == 0x100744b0u ? 25u : (a0) == 0x100744b4u ? 26u : (a0) == 0x100744b6u ? 27u : (a0) == 0x100744bdu ? 28u : (a0) == 0x100744c2u ? 29u : (a0) == 0x100744cfu ? 30u : (a0) == 0x100744d4u ? 31u : (a0) == 0x100744dbu ? 32u : (a0) == 0x100744e2u ? 33u : (a0) == 0x100744e9u ? 34u : (a0) == 0x100744eeu ? 35u : (a0) == 0x100744f8u ? 36u : (a0) == 0x10074500u ? 37u : (a0) == 0x10074511u ? 38u : (a0) == 0x10074520u ? 39u : (a0) == 0x10074527u ? 40u : (a0) == 0x1007452bu ? 41u : (a0) == 0x1007452du ? 42u : (a0) == 0x10074534u ? 43u : (a0) == 0x1007453fu ? 44u : (a0) == 0x10074543u ? 45u : (a0) == 0x1007454du ? 46u : (a0) == 0x10074551u ? 47u : (a0) == 0x10074555u ? 48u : (a0) == 0x10074557u ? 49u : (a0) == 0x1007455eu ? 50u : (a0) == 0x10074561u ? 51u : (a0) == 0x1007456du ? 52u : (a0) == 0x10074574u ? 53u : (a0) == 0x10074578u ? 54u : (a0) == 0x1007457au ? 55u : (a0) == 0x10074581u ? 56u : (a0) == 0x1007458cu ? 57u : (a0) == 0x10074590u ? 58u : (a0) == 0x10074599u ? 59u : (a0) == 0x1007459eu ? 60u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
