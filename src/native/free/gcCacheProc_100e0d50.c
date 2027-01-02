/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0d50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcCacheProc_100e0d50.h"
#include "Entry_ResetFields_100e13c0.h"
#include "xiGetTime_100dbe10.h"

uint32_t gcCacheProc(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0d65;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0d7d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0d84;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0d8c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0da8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0daf;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0db8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0dd1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0dde;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0dea;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0dfe;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e0e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e1c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e2b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e44;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e57;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e63;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e72;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e89;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0e91;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0ebf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0ecb;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0ed8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0ef2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0f07;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0f12;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0f19;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0f23;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0f30;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0f72;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0f85;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0fa7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0fb3;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0fc7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0fd7;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0fe5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e0ff0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1000;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1010;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e101a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1029;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1040;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e104f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e105f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e106d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1080;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1094;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e10a5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e10b0;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e10b7;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e10c1;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e10eb;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e10f5;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e10fa;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e110c;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1116;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1123;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1128;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1132;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1136;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e113e;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1140;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1148;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1150;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1167;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1177;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e118f;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1195;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e119f;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e11d2;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e11e4;
        case 72:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e11f8;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e11fe;
        case 74:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e120d;
        case 75:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1240;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e124e;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1252;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e125d;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1264;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e126e;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1290;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e129d;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12a5;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12ab;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12ac;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12b4;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12bd;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12cd;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12da;
        case 90:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12ee;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e12f4;
        case 92:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1303;
        case 93:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1336;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1344;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e134f;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1355;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e135f;
        case 98:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e1397;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e139b;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_100e139b;
    }
E_100e0d65:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-32) xiGetTime(0u, (void *)self, (*out_edx), out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((struct o_100e0d50_2 *)arg1)->f_c > 3u)
    {
        ecx = t2;
        goto L_100e1344;
    }
    eax = ((struct o_100e0d50_2 *)arg1)->f_c;
    ecx = t2;
    edx = t3;
    loc_4 = t1;
E_100e0d7d:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100e0d84;
        case 2:
            goto L_100e0e44;
        case 1:
            goto L_100e0e89;
        case 3:
            goto L_100e1040;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100e0d84:;
E_100e0d84:;
    edx = 0u;
L_100e0d8c:;
E_100e0d8c:;
    if ((*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x1f20, 0x1f98) + ((uint16_t)edx) * XI_BY(2004, 2036))) != 0)
    {
        goto L_100e0dd1;
    }
    eax = ((uint16_t)edx) * 0x1f5u;
E_100e0da8:;
    if (((uint16_t)((uint32_t)edx + 1u)) < 2u)
    {
        edx = (uint32_t)edx + 1u;
        goto L_100e0d8c;
    }
E_100e0daf:;
    if (((struct o_100e0d50_2 *)arg1)->f_1ea0 == 0u)
    {
        goto L_100e139b;
    }
E_100e0db8:;
    ((struct o_100e0d50_2 *)arg1)->f_1ea0 = (uint16_t)0u;
    ((struct o_100e0d50_2 *)arg1)->f_1ea2 = (uint16_t)2u;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e0dd1:;
E_100e0dd1:;
    if (((struct o_100e0d50_2 *)arg1)->a_1ea4[((struct o_100e0d50_2 *)arg1)->f_1ea0] == 0)
    {
        eax = ((struct o_100e0d50_2 *)arg1)->a_1ea4[((struct o_100e0d50_2 *)arg1)->f_1ea0];
        goto L_100e0e1c;
    }
    eax = ((struct o_100e0d50_2 *)arg1)->a_1ea4[((struct o_100e0d50_2 *)arg1)->f_1ea0];
    ecx = ((struct o_100e0d50_2 *)arg1)->f_1ea0;
E_100e0dde:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    *out_edx = edx;
    t33 = XI_CALL_AT(-40, (uintptr_t)((struct o_100e0d50_v510 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t34 = (*out_edx);
    if (((uint8_t)t33) != 0u)
    {
        eax = t33;
        goto L_100e0e1c;
    }
    eax = t33;
    edx = t34;
E_100e0dea:;
    ((struct o_100e0d50_2 *)arg1)->f_1ea0 = (uint16_t)0u;
    ((struct o_100e0d50_2 *)arg1)->f_1ea2 = (uint16_t)2u;
    esi = arg1 + 0x1f0cu;
    edi = 2u;
L_100e0dfe:;
E_100e0dfe:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    t35 = (XI_AT(-32) Entry_ResetFields((struct o_100e13c0_0 *)((struct o_100e0d50_v523 *)esi)));
    t36 = (*out_edx);
    if (edi != 1u)
    {
        eax = t35;
        edx = t36;
        esi = (uintptr_t)(&((struct o_100e0d50_v523 *)esi)->p_7d4);
        edi = (uint32_t)edi - 1u;
        goto L_100e0dfe;
    }
    eax = t35;
E_100e0e0e:;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e0e1c:;
E_100e0e1c:;
    if (((struct o_100e0d50_2 *)arg1)->a_1ea4[((struct o_100e0d50_2 *)arg1)->f_1ea0] != 0)
    {
        goto L_100e139b;
    }
E_100e0e2b:;
    ((struct o_100e0d50_2 *)arg1)->f_1ea0 = (uint16_t)0u;
    ((struct o_100e0d50_2 *)arg1)->f_1ea2 = (uint16_t)2u;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e0e44:;
E_100e0e44:;
    if (((struct o_100e0d50_2 *)arg1)->a_1eec[((struct o_100e0d50_2 *)arg1)->f_1ee8] == 0)
    {
        eax = ((struct o_100e0d50_2 *)arg1)->a_1eec[((struct o_100e0d50_2 *)arg1)->f_1ee8];
        goto L_100e0e63;
    }
    eax = ((struct o_100e0d50_2 *)arg1)->a_1eec[((struct o_100e0d50_2 *)arg1)->f_1ee8];
E_100e0e57:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    t32 = XI_CALL_AT(-40, (uintptr_t)((struct o_100e0d50_v510 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    if (((uint8_t)t32) == 0u)
    {
        eax = t32;
        goto L_100e0e72;
    }
    eax = t32;
L_100e0e63:;
E_100e0e63:;
    if (((struct o_100e0d50_2 *)arg1)->a_1eec[((struct o_100e0d50_2 *)arg1)->f_1ee8] != 0)
    {
        goto L_100e139b;
    }
L_100e0e72:;
E_100e0e72:;
    ((struct o_100e0d50_2 *)arg1)->f_1ee8 = (uint16_t)0u;
    ((struct o_100e0d50_2 *)arg1)->f_1eea = (uint16_t)2u;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e0e89:;
E_100e0e89:;
    loc_c = l_c & 0xffffffu;
    loc_8 = 0u;
L_100e0e91:;
E_100e0e91:;
    if ((*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x1f20, 0x1f98) + ((uint16_t)loc_8) * XI_BY(2004, 2036))) == 0)
    {
        ecx = ((uint16_t)loc_8) * 0x19u;
        goto L_100e0f72;
    }
    eax = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x1f20, 0x1f98) + ((uint16_t)loc_8) * XI_BY(2004, 2036));
    ecx = ((uint16_t)loc_8) * 0x19u;
    edx = ((uint16_t)loc_8) * 0x7du;
    esi = (uintptr_t)(((unsigned char *)arg1 + ((uint16_t)loc_8) * XI_BY(2004, 2008)));
    edi = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x26bc, 0x2740) + ((uint16_t)loc_8) * XI_BY(2004, 2036)));
E_100e0ebf:;
    if ((*((uint16_t *)edi)) == 0u)
    {
        goto L_100e0f72;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)edi));
E_100e0ecb:;
    if (((struct o_100e0d50_v580 *)edi)->a_4[(uint16_t)eax] == 0u)
    {
        goto L_100e0ef2;
    }
    eax = ((struct o_100e0d50_v580 *)edi)->a_4[(uint16_t)eax];
E_100e0ed8:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    *out_edx = edx;
    t21 = XI_CALL_AT(-40, (uintptr_t)((struct o_100e0d50_v510 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)esi + 0x1f0cu), (uintptr_t)0u, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        eax = t21;
        edx = t23;
        goto L_100e0fe5;
    }
    ecx = t22;
L_100e0ef2:;
E_100e0ef2:;
    if ((uint32_t)loc_4 > (((struct o_100e0d50_v595 *)esi)->f_1f0c + 0x1eu))
    {
        eax = loc_4;
        edx = ((struct o_100e0d50_v595 *)esi)->f_1f0c + 0x1eu;
        goto L_100e0fe5;
    }
    edx = ((struct o_100e0d50_v595 *)esi)->f_1f0c + 0x1eu;
E_100e0f07:;
    if (((struct o_100e0d50_v599 *)edi)->a_4[((struct o_100e0d50_v599 *)edi)->f_0] == 0u)
    {
    E_100e0f19:;
        if (((struct o_100e0d50_v601 *)esi)->f_1f20 != 0u)
        {
            eax = ((struct o_100e0d50_v601 *)esi)->f_1f20;
        E_100e0f23:;
            t24 = ((struct o_100e0d50_v603 *)esi)->f_1f24;
            XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 0u);
            t25 = (*out_ecx);
            ecx = t25;
        }
    E_100e0f30:;
        ((struct o_100e0d50_v608 *)esi)->f_1f10 = (uint8_t)0u;
        ((struct o_100e0d50_v608 *)esi)->f_1f0c = 0u;
        ((struct o_100e0d50_v608 *)esi)->f_1f20 = 0u;
        ((struct o_100e0d50_v608 *)esi)->f_1f24 = 0u;
        ((struct o_100e0d50_v608 *)esi)->f_1f28 = (uint16_t)0u;
        ((struct o_100e0d50_v608 *)esi)->f_1f11 = (uint8_t)0u;
        ((struct o_100e0d50_v608 *)esi)->f_1f12 = (uint16_t)0u;
        ((struct o_100e0d50_v608 *)esi)->f_26bc = (uint16_t)0u;
        ((struct o_100e0d50_v608 *)esi)->f_26be = (uint16_t)2u;
        ((struct o_100e0d50_v608 *)esi)->f_26c0 = 0u;
    }
    else
    {
    E_100e0f12:;
        loc_c = (loc_c & 0xffffffu) | 0x1000000u;
    }
L_100e0f72:;
E_100e0f72:;
    if (((uint16_t)(loc_8 + 1u)) < 2u)
    {
        loc_8 = loc_8 + 1u;
        goto L_100e0e91;
    }
E_100e0f85:;
    if ((*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x1ea4, 0x1eac) + (((struct o_100e0d50_2 *)arg1)->f_c) * XI_BY(36, 68) + (*(uint16_t *)((unsigned char *)arg1 + XI_BY(0x1ea0, 0x1ea8) + (((struct o_100e0d50_2 *)arg1)->f_c) * XI_BY(36, 68))) * XI_BY(4, 8))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x1ea4, 0x1eac) + (((struct o_100e0d50_2 *)arg1)->f_c) * XI_BY(36, 68) + (*(uint16_t *)((unsigned char *)arg1 + XI_BY(0x1ea0, 0x1ea8) + (((struct o_100e0d50_2 *)arg1)->f_c) * XI_BY(36, 68))) * XI_BY(4, 8));
        esi = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x1ea0, 0x1ea8) + (((struct o_100e0d50_2 *)arg1)->f_c) * XI_BY(36, 68)));
        goto L_100e1010;
    }
    eax = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x1ea4, 0x1eac) + (((struct o_100e0d50_2 *)arg1)->f_c) * XI_BY(36, 68) + (*(uint16_t *)((unsigned char *)arg1 + XI_BY(0x1ea0, 0x1ea8) + (((struct o_100e0d50_2 *)arg1)->f_c) * XI_BY(36, 68))) * XI_BY(4, 8));
    edx = ((struct o_100e0d50_2 *)arg1)->f_c * 9u;
    esi = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x1ea0, 0x1ea8) + (((struct o_100e0d50_2 *)arg1)->f_c) * XI_BY(36, 68)));
E_100e0fa7:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    *out_edx = edx;
    t28 = XI_CALL_AT(-40, (uintptr_t)((struct o_100e0d50_v510 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t29 = (*out_edx);
    if (((uint8_t)t28) != 0u)
    {
        eax = t28;
        goto L_100e1010;
    }
    eax = t28;
    edx = t29;
E_100e0fb3:;
    ((struct o_100224d0_v747 *)esi)->f_0 = (uint16_t)0u;
    ((struct o_100224d0_v747 *)esi)->f_2 = (uint16_t)2u;
    esi = arg1 + 0x1f0cu;
    edi = 2u;
L_100e0fc7:;
E_100e0fc7:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    t30 = (XI_AT(-32) Entry_ResetFields((struct o_100e13c0_0 *)((struct o_100e0d50_v523 *)esi)));
    t31 = (*out_edx);
    if (edi != 1u)
    {
        eax = t30;
        edx = t31;
        esi = (uintptr_t)(&((struct o_100e0d50_v523 *)esi)->p_7d4);
        edi = (uint32_t)edi - 1u;
        goto L_100e0fc7;
    }
    eax = t30;
E_100e0fd7:;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e0fe5:;
E_100e0fe5:;
    esi = arg1 + 0x1f0cu;
    edi = 2u;
L_100e0ff0:;
E_100e0ff0:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    t26 = (XI_AT(-32) Entry_ResetFields((struct o_100e13c0_0 *)((struct o_100e0d50_v523 *)esi)));
    t27 = (*out_edx);
    if (edi != 1u)
    {
        eax = t26;
        edx = t27;
        esi = (uintptr_t)(&((struct o_100e0d50_v523 *)esi)->p_7d4);
        edi = (uint32_t)edi - 1u;
        goto L_100e0ff0;
    }
    eax = t26;
E_100e1000:;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e1010:;
E_100e1010:;
    if ((loc_c >> 0x18u) != 0u)
    {
        goto L_100e139b;
    }
E_100e101a:;
    if (((struct o_100e0d50_v599 *)esi)->a_4[((struct o_100e0d50_v599 *)esi)->f_0] != 0u)
    {
        goto L_100e139b;
    }
E_100e1029:;
    ((struct o_100224d0_v747 *)esi)->f_0 = (uint16_t)0u;
    ((struct o_100224d0_v747 *)esi)->f_2 = (uint16_t)2u;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e1040:;
E_100e1040:;
    eax = 2u;
    esi = arg1 + 0x1f0cu;
    loc_c = l_c & 0xffffffu;
L_100e104f:;
E_100e104f:;
    if (((struct o_10028cd0_v255 *)esi)->f_14 == 0u)
    {
        loc_8 = (uint32_t)eax - 1u;
        goto L_100e10fa;
    }
    loc_8 = (uint32_t)eax - 1u;
E_100e105f:;
    if (((struct o_100e0d50_v696 *)esi)->f_7b2 != 1u)
    {
        goto L_100e10fa;
    }
E_100e106d:;
    if (((struct o_100e0d50_v697 *)esi)->a_7b4[((struct o_100e0d50_v697 *)esi)->f_7b0] == 0u)
    {
        edx = ((struct o_100e0d50_v697 *)esi)->f_7b0;
        edi = (uintptr_t)(&((struct o_100e0d50_v697 *)esi)->f_7b0);
        goto L_100e1094;
    }
    eax = ((struct o_100e0d50_v697 *)esi)->a_7b4[((struct o_100e0d50_v697 *)esi)->f_7b0];
    edx = ((struct o_100e0d50_v697 *)esi)->f_7b0;
    edi = (uintptr_t)(&((struct o_100e0d50_v697 *)esi)->f_7b0);
E_100e1080:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    *out_edx = edx;
    t5 = XI_CALL_AT(-40, (uintptr_t)((struct o_100e0d50_v510 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        edx = t6;
        goto L_100e11e4;
    }
    edx = t6;
L_100e1094:;
E_100e1094:;
    if ((uint32_t)loc_4 > (((struct o_100013c0_t3 *)esi)->f_0 + 0x1eu))
    {
        goto L_100e11e4;
    }
E_100e10a5:;
    if (((struct o_100e0d50_v599 *)edi)->a_4[((struct o_100e0d50_v599 *)edi)->f_0] != 0u)
    {
        ecx = ((struct o_100e0d50_v599 *)edi)->f_0;
    E_100e10eb:;
        if (((struct o_100e0d50_v696 *)esi)->f_7b2 == 1u)
        {
        E_100e10f5:;
            loc_c = (loc_c & 0xffffffu) | 0x1000000u;
        }
    }
    else
    {
        ecx = ((struct o_100e0d50_v599 *)edi)->f_0;
    E_100e10b0:;
        if (((struct o_10028cd0_v255 *)esi)->f_14 != 0u)
        {
            eax = ((struct o_10028cd0_v255 *)esi)->f_14;
        E_100e10b7:;
            t7 = ((struct o_10064230_v100 *)esi)->f_18;
            *out_edx = t7;
            XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            ecx = t8;
            edx = t9;
        }
    E_100e10c1:;
        ((struct o_100e0d50_v731 *)esi)->f_4 = (uint8_t)0u;
        ((struct o_100e0d50_v731 *)esi)->f_0 = 0u;
        ((struct o_100e0d50_v731 *)esi)->f_14 = 0u;
        ((struct o_100e0d50_v731 *)esi)->f_18 = 0u;
        ((struct o_100e0d50_v731 *)esi)->f_1c = (uint16_t)0u;
        ((struct o_100e0d50_v731 *)esi)->f_5 = (uint8_t)0u;
        ((struct o_100e0d50_v731 *)esi)->f_6 = (uint16_t)0u;
        *((uint16_t *)edi) = (uint16_t)0u;
        ((struct o_100e0d50_v731 *)esi)->f_7b2 = (uint16_t)2u;
        ((struct o_100e0d50_v731 *)esi)->f_7b4 = 0u;
    }
L_100e10fa:;
E_100e10fa:;
    if (((int32_t)loc_8) > 0)
    {
        eax = loc_8;
        esi = (uint32_t)esi + 0x7d4u;
        goto L_100e104f;
    }
E_100e110c:;
    if ((loc_c >> 0x18u) != 0u)
    {
        goto L_100e1290;
    }
E_100e1116:;
    eax = arg1 + 0x1f0cu;
    ecx = 2u;
    esi = 0u;
L_100e1123:;
E_100e1123:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 != 0u)
    {
    E_100e1128:;
        if (((struct o_100e0d50_v696 *)eax)->f_7b2 != 1u)
        {
        E_100e1132:;
            if (((struct o_10005a40_v6146 *)esi) == 0)
            {
                goto L_100e113e;
            }
        E_100e1136:;
            if ((uint32_t)((struct o_10005a40_v6146 *)esi)->f_0 <= (*((uint32_t *)eax)))
            {
                edx = ((struct o_10005a40_v6146 *)esi)->f_0;
                goto L_100e1140;
            }
            edx = ((struct o_10005a40_v6146 *)esi)->f_0;
        L_100e113e:;
        E_100e113e:;
            esi = eax;
        }
    }
L_100e1140:;
E_100e1140:;
    if (ecx != 1u)
    {
        eax = (uint32_t)eax + 0x7d4u;
        ecx = (uint32_t)ecx - 1u;
        goto L_100e1123;
    }
    ecx = (uint32_t)ecx - 1u;
E_100e1148:;
    if (esi == 0)
    {
        goto L_100e1290;
    }
E_100e1150:;
    if (((struct o_100e0d50_v697 *)esi)->a_7b4[((struct o_100e0d50_v697 *)esi)->f_7b0] == 0u)
    {
        edi = (uintptr_t)(&((struct o_100e0d50_v697 *)esi)->f_7b0);
        goto L_100e1252;
    }
    eax = ((struct o_100e0d50_v697 *)esi)->a_7b4[((struct o_100e0d50_v697 *)esi)->f_7b0];
    edi = (uintptr_t)(&((struct o_100e0d50_v697 *)esi)->f_7b0);
E_100e1167:;
    *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
    *out_edx = edx;
    t13 = XI_CALL_AT(-40, (uintptr_t)((struct o_100e0d50_v510 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t14 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        edx = t14;
        goto L_100e124e;
    }
E_100e1177:;
    ((struct o_100224d0_v747 *)edi)->f_0 = (uint16_t)0u;
    ((struct o_100224d0_v747 *)edi)->f_2 = (uint16_t)2u;
    ecx = arg1;
    esi = arg1 + 0x1f20u;
    edi = 2u;
L_100e118f:;
E_100e118f:;
    if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
    {
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    E_100e1195:;
        t15 = ((struct o_1000d400_0 *)esi)->f_4;
        XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t16 = (*out_ecx);
        ecx = t16;
    }
E_100e119f:;
    *(uint8_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 16) = (uint8_t)0u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 20) = 0u;
    ((struct o_10008020_v206 *)esi)->f_0_4 = 0u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 4) = 0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 8) = (uint16_t)0u;
    *(uint8_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 15) = (uint8_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 14) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1948) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1950) = (uint16_t)2u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1952) = 0u;
    if (edi != 1u)
    {
        esi = (uintptr_t)(&((struct o_10008020_v206 *)esi)->p_7d4);
        edi = (uint32_t)edi - 1u;
        goto L_100e118f;
    }
E_100e11d2:;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100e11e4:;
E_100e11e4:;
    ((struct o_100224d0_v747 *)edi)->f_0 = (uint16_t)0u;
    ((struct o_100224d0_v747 *)edi)->f_2 = (uint16_t)2u;
    esi = arg1 + 0x1f20u;
    edi = 2u;
L_100e11f8:;
E_100e11f8:;
    if (((struct o_10005a40_v6146 *)esi)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6146 *)esi)->f_0;
    }
    else
    {
        eax = ((struct o_10005a40_v6146 *)esi)->f_0;
    E_100e11fe:;
        t10 = ((struct o_1000d400_0 *)esi)->f_4;
        *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
        *out_edx = edx;
        t11 = XI_CALL_AT(-36, (uintptr_t)((struct o_100e0d50_v510 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
E_100e120d:;
    *(uint8_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 16) = (uint8_t)0u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 20) = 0u;
    ((struct o_10008020_v206 *)esi)->f_0_4 = 0u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 4) = 0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 8) = (uint16_t)0u;
    *(uint8_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 15) = (uint8_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 14) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1948) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1950) = (uint16_t)2u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1952) = 0u;
    if (edi != 1u)
    {
        esi = (uintptr_t)(&((struct o_10008020_v206 *)esi)->p_7d4);
        edi = (uint32_t)edi - 1u;
        goto L_100e11f8;
    }
E_100e1240:;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e124e:;
E_100e124e:;
L_100e1252:;
E_100e1252:;
    if (((struct o_100e0d50_v599 *)edi)->a_4[((struct o_100e0d50_v599 *)edi)->f_0] != 0u)
    {
        goto L_100e12cd;
    }
    ecx = ((struct o_100e0d50_v599 *)edi)->f_0;
E_100e125d:;
    if (((struct o_10028cd0_v255 *)esi)->f_14 != 0u)
    {
        eax = ((struct o_10028cd0_v255 *)esi)->f_14;
    E_100e1264:;
        t17 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)esi) + 24);
        XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    }
E_100e126e:;
    ((struct o_100e0d50_v843 *)esi)->f_4 = (uint8_t)0u;
    ((struct o_100e0d50_v843 *)esi)->f_0 = 0u;
    ((struct o_100e0d50_v843 *)esi)->f_14 = 0u;
    ((struct o_100e0d50_v843 *)esi)->f_18 = 0u;
    ((struct o_100e0d50_v843 *)esi)->f_1c = (uint16_t)0u;
    ((struct o_100e0d50_v843 *)esi)->f_5 = (uint8_t)0u;
    ((struct o_100e0d50_v843 *)esi)->f_6 = (uint16_t)0u;
    ((struct o_100e0d50_v850 *)edi)->f_0 = (uint16_t)0u;
    ((struct o_100e0d50_v850 *)edi)->f_2 = (uint16_t)2u;
    ((struct o_100e0d50_v850 *)edi)->f_4 = 0u;
L_100e1290:;
E_100e1290:;
    eax = arg1 + 0x26beu;
    ecx = 2u;
    edx = 0u;
L_100e129d:;
E_100e129d:;
    if (((struct o_100013c0_t3 *)((unsigned char *)((void *)eax) - XI_BY(1950, 1962)))->f_0 != 0u)
    {
    E_100e12a5:;
        if ((*((uint16_t *)eax)) != 3u)
        {
        E_100e12ab:;
            edx = (uint32_t)edx + 1u;
        }
    }
E_100e12ac:;
    if (ecx != 1u)
    {
        eax = (uint32_t)eax + 0x7d4u;
        ecx = (uint32_t)ecx - 1u;
        goto L_100e129d;
    }
    eax = (uint32_t)eax + 0x7d4u;
E_100e12b4:;
    if (((uint16_t)edx) != 0u)
    {
        goto L_100e139b;
    }
E_100e12bd:;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e12cd:;
E_100e12cd:;
    if ((uint32_t)loc_4 <= (((struct o_100013c0_t3 *)esi)->f_0 + 0x1eu))
    {
        goto L_100e1290;
    }
E_100e12da:;
    ((struct o_100224d0_v747 *)edi)->f_0 = (uint16_t)0u;
    ((struct o_100224d0_v747 *)edi)->f_2 = (uint16_t)2u;
    esi = arg1 + 0x1f20u;
    edi = 2u;
L_100e12ee:;
E_100e12ee:;
    if (((struct o_10005a40_v6146 *)esi)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6146 *)esi)->f_0;
    }
    else
    {
        eax = ((struct o_10005a40_v6146 *)esi)->f_0;
    E_100e12f4:;
        t18 = ((struct o_1000d400_0 *)esi)->f_4;
        *out_eax = (uintptr_t)((struct o_100e0d50_v510 *)eax);
        *out_edx = edx;
        t19 = XI_CALL_AT(-36, (uintptr_t)((struct o_100e0d50_v510 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 0u);
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
E_100e1303:;
    *(uint8_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 16) = (uint8_t)0u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 20) = 0u;
    ((struct o_10008020_v206 *)esi)->f_0_4 = 0u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 4) = 0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 8) = (uint16_t)0u;
    *(uint8_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 15) = (uint8_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 14) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1948) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1950) = (uint16_t)2u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1952) = 0u;
    if (edi != 1u)
    {
        esi = (uintptr_t)(&((struct o_10008020_v206 *)esi)->p_7d4);
        edi = (uint32_t)edi - 1u;
        goto L_100e12ee;
    }
E_100e1336:;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e1344:;
E_100e1344:;
    esi = arg1 + 0x1f20u;
    edi = 2u;
L_100e134f:;
E_100e134f:;
    if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
    {
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    E_100e1355:;
        t37 = ((struct o_1000d400_0 *)esi)->f_4;
        XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t38 = (*out_ecx);
        ecx = t38;
    }
E_100e135f:;
    *(uint8_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 16) = (uint8_t)0u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 20) = 0u;
    ((struct o_10008020_v206 *)esi)->f_0_4 = 0u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 4) = 0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 8) = (uint16_t)0u;
    *(uint8_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 15) = (uint8_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) - 14) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1948) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1950) = (uint16_t)2u;
    *(uint32_t *)((unsigned char *)((struct o_10008020_v206 *)esi) + 1952) = 0u;
    if (edi != 1u)
    {
        esi = (uintptr_t)(&((struct o_10008020_v206 *)esi)->p_7d4);
        edi = (uint32_t)edi - 1u;
        goto L_100e134f;
    }
E_100e1397:;
    ((struct o_100e0d50_2 *)arg1)->f_c = (uint16_t)2u;
    eax = 2u;
L_100e139b:;
E_100e139b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) gcCacheProc(((a0) == 0x100e0d65u ? 1u : (a0) == 0x100e0d7du ? 2u : (a0) == 0x100e0d84u ? 3u : (a0) == 0x100e0d8cu ? 4u : (a0) == 0x100e0da8u ? 5u : (a0) == 0x100e0dafu ? 6u : (a0) == 0x100e0db8u ? 7u : (a0) == 0x100e0dd1u ? 8u : (a0) == 0x100e0ddeu ? 9u : (a0) == 0x100e0deau ? 10u : (a0) == 0x100e0dfeu ? 11u : (a0) == 0x100e0e0eu ? 12u : (a0) == 0x100e0e1cu ? 13u : (a0) == 0x100e0e2bu ? 14u : (a0) == 0x100e0e44u ? 15u : (a0) == 0x100e0e57u ? 16u : (a0) == 0x100e0e63u ? 17u : (a0) == 0x100e0e72u ? 18u : (a0) == 0x100e0e89u ? 19u : (a0) == 0x100e0e91u ? 20u : (a0) == 0x100e0ebfu ? 21u : (a0) == 0x100e0ecbu ? 22u : (a0) == 0x100e0ed8u ? 23u : (a0) == 0x100e0ef2u ? 24u : (a0) == 0x100e0f07u ? 25u : (a0) == 0x100e0f12u ? 26u : (a0) == 0x100e0f19u ? 27u : (a0) == 0x100e0f23u ? 28u : (a0) == 0x100e0f30u ? 29u : (a0) == 0x100e0f72u ? 30u : (a0) == 0x100e0f85u ? 31u : (a0) == 0x100e0fa7u ? 32u : (a0) == 0x100e0fb3u ? 33u : (a0) == 0x100e0fc7u ? 34u : (a0) == 0x100e0fd7u ? 35u : (a0) == 0x100e0fe5u ? 36u : (a0) == 0x100e0ff0u ? 37u : (a0) == 0x100e1000u ? 38u : (a0) == 0x100e1010u ? 39u : (a0) == 0x100e101au ? 40u : (a0) == 0x100e1029u ? 41u : (a0) == 0x100e1040u ? 42u : (a0) == 0x100e104fu ? 43u : (a0) == 0x100e105fu ? 44u : (a0) == 0x100e106du ? 45u : (a0) == 0x100e1080u ? 46u : (a0) == 0x100e1094u ? 47u : (a0) == 0x100e10a5u ? 48u : (a0) == 0x100e10b0u ? 49u : (a0) == 0x100e10b7u ? 50u : (a0) == 0x100e10c1u ? 51u : (a0) == 0x100e10ebu ? 52u : (a0) == 0x100e10f5u ? 53u : (a0) == 0x100e10fau ? 54u : (a0) == 0x100e110cu ? 55u : (a0) == 0x100e1116u ? 56u : (a0) == 0x100e1123u ? 57u : (a0) == 0x100e1128u ? 58u : (a0) == 0x100e1132u ? 59u : (a0) == 0x100e1136u ? 60u : (a0) == 0x100e113eu ? 61u : (a0) == 0x100e1140u ? 62u : (a0) == 0x100e1148u ? 63u : (a0) == 0x100e1150u ? 64u : (a0) == 0x100e1167u ? 65u : (a0) == 0x100e1177u ? 66u : (a0) == 0x100e118fu ? 67u : (a0) == 0x100e1195u ? 68u : (a0) == 0x100e119fu ? 69u : (a0) == 0x100e11d2u ? 70u : (a0) == 0x100e11e4u ? 71u : (a0) == 0x100e11f8u ? 72u : (a0) == 0x100e11feu ? 73u : (a0) == 0x100e120du ? 74u : (a0) == 0x100e1240u ? 75u : (a0) == 0x100e124eu ? 76u : (a0) == 0x100e1252u ? 77u : (a0) == 0x100e125du ? 78u : (a0) == 0x100e1264u ? 79u : (a0) == 0x100e126eu ? 80u : (a0) == 0x100e1290u ? 81u : (a0) == 0x100e129du ? 82u : (a0) == 0x100e12a5u ? 83u : (a0) == 0x100e12abu ? 84u : (a0) == 0x100e12acu ? 85u : (a0) == 0x100e12b4u ? 86u : (a0) == 0x100e12bdu ? 87u : (a0) == 0x100e12cdu ? 88u : (a0) == 0x100e12dau ? 89u : (a0) == 0x100e12eeu ? 90u : (a0) == 0x100e12f4u ? 91u : (a0) == 0x100e1303u ? 92u : (a0) == 0x100e1336u ? 93u : (a0) == 0x100e1344u ? 94u : (a0) == 0x100e134fu ? 95u : (a0) == 0x100e1355u ? 96u : (a0) == 0x100e135fu ? 97u : (a0) == 0x100e1397u ? 98u : (a0) == 0x100e139bu ? 99u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
