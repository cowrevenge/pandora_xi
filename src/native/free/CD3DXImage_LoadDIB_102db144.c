/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102db144 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_LoadDIB_102db144.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t CD3DXImage_LoadDIB(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_30;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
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
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_24.f_0;
            goto E_102db156;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_24.f_0;
            goto E_102db160;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db16c;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db176;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db183;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db185;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db195;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db199;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db19e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1a9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1b0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1b7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1be;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1c3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1cf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1d8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1dd;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1ee;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db1fd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db20d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db216;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db21f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db227;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db233;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db23e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db248;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db255;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db261;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db269;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db275;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db280;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db28d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db299;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2a1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2ad;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2b8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2c1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2cd;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2d9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2e5;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2f0;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db2fa;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db306;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db30f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db317;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db31f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db32c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db338;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db33d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db345;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db350;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db35a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db366;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db372;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db37d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db387;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db394;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3a0;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3a5;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3b1;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3bc;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3c5;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3d1;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3da;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3e3;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3ee;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db3fb;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db404;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db40e;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db417;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db420;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db425;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db42a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db42f;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db438;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db441;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db44a;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db453;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db45a;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db464;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db46e;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db478;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db481;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db492;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db49a;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db4a4;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db4b0;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db4e8;
        case 89:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db4f3;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db51c;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db528;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db52d;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db538;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db53f;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db545;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db54a;
        case 97:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db57b;
        case 98:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db580;
        case 99:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db587;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db592;
        case 101:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db599;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db5aa;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db5bb;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db5ca;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db5d1;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db5e1;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db5ff;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db603;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db609;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db614;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db617;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db61a;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db620;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db62e;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db633;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db636;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db642;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db645;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db655;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db66b;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db673;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db67e;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db684;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db689;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db693;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db69a;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6a5;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6a8;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6ad;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6b8;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6bd;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6c6;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6ce;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6d4;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6df;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6e2;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db6e5;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db706;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db71c;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db724;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db72f;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db75a;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db75d;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db76b;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db770;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db77a;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db784;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db78c;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db795;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db79c;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7a9;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7ae;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7b7;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7c1;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7e6;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7e9;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7ef;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7f3;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7f8;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db7fb;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db804;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db813;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db818;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db820;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db829;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db849;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_1c = l_1c;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db84e;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_102db853;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_30 = l_30.f_0;
            in_esi = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_24.f_0;
            goto E_102db855;
        default:
            break;
    }
    if ((uint32_t)arg_0x8 >= 0x28u)
    {
    E_102db160:;
        if ((uint32_t)((uintptr_t *)arg_0x4)[0] >= 0x28u)
        {
            ebx = ((uintptr_t *)arg_0x4)[0];
            edi = (uintptr_t)((uintptr_t *)arg_0x4);
            goto L_102db176;
        }
        edx = in_edx;
    L_102db16c:;
    E_102db16c:;
        eax = 0x80004005u;
    L_102db853:;
    E_102db853:;
    }
    else
    {
    E_102db156:;
        eax = 0x80004005u;
        edx = in_edx;
    }
E_102db855:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102db176:;
E_102db176:;
    t1 = ((struct o_1000c0b0_3 *)edi)->f_4;
    if (((int32_t)((struct o_1000c0b0_3 *)edi)->f_8) > 0)
    {
        eax = ((struct o_1000c0b0_3 *)edi)->f_8;
        loc_8 = t1;
    }
    else
    {
        eax = ((struct o_1000c0b0_3 *)edi)->f_8;
        loc_8 = t1;
    E_102db183:;
        eax = -(uint32_t)eax;
    }
E_102db185:;
    if (((struct o_102db144_v1019 *)edi)->f_e > 8u)
    {
        edx = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_102db144_v1019 *)edi)->f_e;
        loc_c = eax;
        eax = ((struct o_102db144_v1019 *)edi)->f_20;
    }
    else
    {
        edx = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_102db144_v1019 *)edi)->f_e;
        loc_c = eax;
        eax = ((struct o_102db144_v1019 *)edi)->f_20;
    E_102db195:;
        if (eax == 0)
        {
        E_102db199:;
            eax = ((uint32_t)eax + 1u) << ((uint32_t)edx & 0x1fu);
        }
    }
E_102db19e:;
    t2 = ((uint32_t)eax * 4u) + (uint32_t)ebx;
    if ((((uint32_t)eax * 4u) + (uint32_t)ebx) > (uint32_t)arg_0x8)
    {
        goto L_102db16c;
    }
    loc_1c = t2;
E_102db1a9:;
    if (((struct o_100dc0e0_v17 *)edi)->f_c != 1u)
    {
        goto L_102db16c;
    }
E_102db1b0:;
    if (((int32_t)((struct o_10004a80_1 *)edi)->f_8) >= 0)
    {
        goto L_102db1c3;
    }
E_102db1b7:;
    if (((struct o_10062900_v318 *)edi)->f_10 == 0)
    {
        goto L_102db1c3;
    }
    eax = ((struct o_10062900_v318 *)edi)->f_10;
E_102db1be:;
    if (eax != 3u)
    {
        goto L_102db16c;
    }
L_102db1c3:;
E_102db1c3:;
    if ((uint32_t)((struct o_10062900_v318 *)edi)->f_10 <= 2u)
    {
        eax = ((struct o_10062900_v318 *)edi)->f_10;
        goto L_102db417;
    }
    eax = ((struct o_10062900_v318 *)edi)->f_10;
E_102db1cf:;
    if (eax != 3u)
    {
        goto L_102db84e;
    }
E_102db1d8:;
    if ((uint32_t)ebx >= 0x6cu)
    {
    E_102db1ee:;
        t3 = ((struct o_102db144_v1047 *)edi)->f_34;
        t4 = ((struct o_102db144_v1047 *)edi)->f_28;
        t5 = ((struct o_102db144_v1047 *)edi)->f_2c;
        t6 = ((struct o_102db144_v1047 *)edi)->f_30;
        arg_0x8 = t3;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
    E_102db1dd:;
        arg_0x8 = 0u;
        eax = *(uintptr_t *)(ebx + edi);
        ecx = *(uintptr_t *)(ebx + edi + 4);
        edx = *(uintptr_t *)(ebx + edi + 8);
    }
E_102db1fd:;
    t7 = ((struct o_10057fb0_v31784 *)edi)->f_e;
    t8 = ((struct o_10057fb0_v31784 *)edi)->f_e;
    arg_0x4 = t7;
    if (t8 == 0x10u)
    {
        goto L_102db306;
    }
    ebx = t7;
E_102db20d:;
    if (ebx == 0x18u)
    {
        goto L_102db2cd;
    }
E_102db216:;
    if (ebx != 0x20u)
    {
        goto L_102db16c;
    }
E_102db21f:;
    if (edx != 0xffu)
    {
        goto L_102db261;
    }
E_102db227:;
    if (ecx != 0xff00u)
    {
        goto L_102db16c;
    }
E_102db233:;
    if (eax != 0xff0000u)
    {
        goto L_102db16c;
    }
E_102db23e:;
    if (arg_0x8 == 0)
    {
        goto L_102db441;
    }
E_102db248:;
    if (arg_0x8 != 0xff000000u)
    {
        goto L_102db16c;
    }
E_102db255:;
    arg_0x8 = 0x15u;
L_102db45a:;
E_102db45a:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x40, 0x80))) == 0)
    {
        goto L_102db51c;
    }
E_102db464:;
    if (arg_0x8 != 0x29u)
    {
        goto L_102db51c;
    }
E_102db46e:;
    t9 = ((struct o_10047ce0_v479 *)edi)->f_20;
    if (((struct o_10047ce0_v479 *)edi)->f_20 != 0)
    {
        ebx = t9;
        loc_20 = t9;
    }
    else
    {
        ebx = t9;
    E_102db478:;
        t10 = ((uint32_t)ebx + 1u) << ((uint32_t)arg_0x4 & 0x1fu);
        ecx = arg_0x4;
        ebx = t10;
        loc_20 = t10;
    }
E_102db481:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x3c, 0x78)) = 1u;
    *out_eax = eax;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t11 = (uint32_t)(XI_AT(-52) Allocator_Generic(XI_ROOM(0x400u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102db492:;
    ((struct o_102db144_1 *)self)->f_8 = (struct o_n23412 *)eax;
    if (eax != 0)
    {
        goto L_102db4a4;
    }
L_102db49a:;
E_102db49a:;
    eax = 0x8007000eu;
    goto L_102db853;
L_102db261:;
E_102db261:;
    if (edx != 0x3ff00000u)
    {
        goto L_102db299;
    }
E_102db269:;
    if (ecx != 0xffc00u)
    {
        goto L_102db16c;
    }
E_102db275:;
    if (eax != 0x3ffu)
    {
        goto L_102db16c;
    }
E_102db280:;
    if (arg_0x8 != 0xc0000000u)
    {
        goto L_102db16c;
    }
E_102db28d:;
    arg_0x8 = 0x1fu;
    goto L_102db45a;
L_102db299:;
E_102db299:;
    if (edx != 0)
    {
        goto L_102db16c;
    }
E_102db2a1:;
    if (ecx != 0xffff0000u)
    {
        goto L_102db16c;
    }
E_102db2ad:;
    if (eax != 0xffffu)
    {
        goto L_102db16c;
    }
E_102db2b8:;
    if (arg_0x8 != edx)
    {
        goto L_102db16c;
    }
E_102db2c1:;
    arg_0x8 = 0x22u;
    goto L_102db45a;
L_102db2cd:;
E_102db2cd:;
    if (edx != 0xffu)
    {
        goto L_102db16c;
    }
E_102db2d9:;
    if (ecx != 0xff00u)
    {
        goto L_102db16c;
    }
E_102db2e5:;
    if (eax != 0xff0000u)
    {
        goto L_102db16c;
    }
E_102db2f0:;
    if (arg_0x8 != 0)
    {
        goto L_102db16c;
    }
L_102db2fa:;
E_102db2fa:;
    arg_0x8 = 0x14u;
    goto L_102db45a;
L_102db306:;
E_102db306:;
    if (edx != 0xffu)
    {
        goto L_102db338;
    }
E_102db30f:;
    if (ecx != 0xffu)
    {
        goto L_102db16c;
    }
E_102db317:;
    if (eax != 0xffu)
    {
        goto L_102db16c;
    }
E_102db31f:;
    if (arg_0x8 != 0xff00u)
    {
        goto L_102db16c;
    }
E_102db32c:;
    arg_0x8 = 0x33u;
    goto L_102db45a;
L_102db338:;
E_102db338:;
    if (edx != 0x1fu)
    {
        goto L_102db3a0;
    }
E_102db33d:;
    if (ecx != 0x7e0u)
    {
        goto L_102db366;
    }
E_102db345:;
    if (eax != 0xf800u)
    {
        goto L_102db16c;
    }
E_102db350:;
    if (arg_0x8 != 0)
    {
        goto L_102db16c;
    }
E_102db35a:;
    arg_0x8 = 0x17u;
    goto L_102db45a;
L_102db366:;
E_102db366:;
    if (ecx != 0x3e0u)
    {
        goto L_102db16c;
    }
E_102db372:;
    if (eax != 0x7c00u)
    {
        goto L_102db16c;
    }
E_102db37d:;
    if (arg_0x8 == 0)
    {
        goto L_102db44a;
    }
E_102db387:;
    if (arg_0x8 != 0x8000u)
    {
        goto L_102db16c;
    }
E_102db394:;
    arg_0x8 = 0x19u;
    goto L_102db45a;
L_102db3a0:;
E_102db3a0:;
    if (edx != 0xfu)
    {
        goto L_102db3d1;
    }
E_102db3a5:;
    if (ecx != 0xf0u)
    {
        goto L_102db16c;
    }
E_102db3b1:;
    if (eax != 0xf00u)
    {
        goto L_102db16c;
    }
E_102db3bc:;
    if (arg_0x8 != 0xf000u)
    {
        goto L_102db404;
    }
E_102db3c5:;
    arg_0x8 = 0x1au;
    goto L_102db45a;
L_102db3d1:;
E_102db3d1:;
    if (edx != 3u)
    {
        goto L_102db16c;
    }
E_102db3da:;
    if (ecx != 0x1cu)
    {
        goto L_102db16c;
    }
E_102db3e3:;
    if (eax != 0xe0u)
    {
        goto L_102db16c;
    }
E_102db3ee:;
    if (arg_0x8 != 0xff00u)
    {
        goto L_102db16c;
    }
E_102db3fb:;
    arg_0x8 = 0x1du;
    goto L_102db45a;
L_102db404:;
E_102db404:;
    if (arg_0x8 != 0)
    {
        goto L_102db16c;
    }
E_102db40e:;
    arg_0x8 = 0x1eu;
    goto L_102db45a;
L_102db417:;
E_102db417:;
    arg_0x4 = (uint16_t)edx;
    if (((uint16_t)edx) == 1u)
    {
        ecx = ((uint16_t)edx) - 1u;
        goto L_102db453;
    }
    ecx = ((uint16_t)edx) - 1u;
E_102db420:;
    if (ecx == 3u)
    {
        ecx = (uint32_t)ecx - 3u;
        goto L_102db453;
    }
    ecx = (uint32_t)ecx - 3u;
E_102db425:;
    if (ecx == 4u)
    {
        ecx = (uint32_t)ecx - 4u;
        goto L_102db453;
    }
    ecx = (uint32_t)ecx - 4u;
E_102db42a:;
    if (ecx == 8u)
    {
        ecx = (uint32_t)ecx - 8u;
        goto L_102db44a;
    }
    ecx = (uint32_t)ecx - 8u;
E_102db42f:;
    if (ecx == 8u)
    {
        ecx = (uint32_t)ecx - 8u;
        goto L_102db2fa;
    }
    ecx = (uint32_t)ecx - 8u;
E_102db438:;
    if (ecx != 8u)
    {
        goto L_102db16c;
    }
    ecx = (uint32_t)ecx - 8u;
L_102db441:;
E_102db441:;
    arg_0x8 = 0x16u;
    goto L_102db45a;
L_102db44a:;
E_102db44a:;
    arg_0x8 = 0x18u;
    goto L_102db45a;
L_102db453:;
E_102db453:;
    arg_0x8 = 0x29u;
    goto L_102db45a;
L_102db4a4:;
E_102db4a4:;
    t13 = ((struct o_10056ac0_0 *)edi)->f_0_4;
    arg_0x4 = 0u;
    if (ebx == 0)
    {
        goto L_102db4e8;
    }
    eax = (uintptr_t)(&((struct o_10056ac0_0 *)edi)->a_0_1[(int32_t)t13]);
L_102db4b0:;
E_102db4b0:;
    t14 = arg_0x4;
    t15 = ((struct o_102db144_v1150 *)eax)->f_2;
    *(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + ((int32_t)((uint32_t)t14)) * XI_BY(4, 8)) = (uint8_t)((uint8_t)t15);
    t16 = ((struct o_102db144_v1150 *)eax)->f_1;
    *(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 1 + ((int32_t)((uint32_t)t14)) * XI_BY(4, 8)) = (uint8_t)((uint8_t)t16);
    *(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 2 + ((int32_t)((uint32_t)t14)) * XI_BY(4, 8)) = (uint8_t)((struct o_102db144_v1150 *)eax)->f_0;
    *(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 3 + ((int32_t)((uint32_t)t14)) * XI_BY(4, 8)) = (uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 3 + ((int32_t)((uint32_t)t14)) * XI_BY(4, 8))) | 0xffu);
    arg_0x4 = (uint32_t)arg_0x4 + 1u;
    if ((uint32_t)arg_0x4 < (uint32_t)loc_20)
    {
        eax = (uintptr_t)(&((struct o_102db144_v1150 *)eax)->p_4);
        ebx = loc_20;
        goto L_102db4b0;
    }
    ebx = loc_20;
L_102db4e8:;
E_102db4e8:;
    if ((uint32_t)ebx >= 0x100u)
    {
        goto L_102db51c;
    }
    edx = ebx;
L_102db4f3:;
E_102db4f3:;
    *(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8)) = (uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) | 0xffu);
    *(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 1 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8)) = (uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 1 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) | 0xffu);
    *(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 2 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8)) = (uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 2 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) | 0xffu);
    *(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 3 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8)) = (uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_102db144_1 *)self)->f_8) + 3 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) | 0xffu);
    if (((uint32_t)edx + 1u) < 0x100u)
    {
        edx = (uint32_t)edx + 1u;
        goto L_102db4f3;
    }
L_102db51c:;
E_102db51c:;
    t17 = ((struct o_10057fb0_v31784 *)edi)->f_e;
    if (t17 == 1u)
    {
        edx = loc_8;
        goto L_102db53f;
    }
    eax = t17;
    ecx = (uint32_t)t17 - 1u;
    edx = loc_8;
E_102db528:;
    if (ecx == 3u)
    {
        goto L_102db538;
    }
E_102db52d:;
    ecx = (((uint32_t)eax >> 3u) * (uint32_t)edx) + 3u;
    eax = ((uint32_t)eax >> 3u) * (uint32_t)edx;
L_102db54a:;
E_102db54a:;
    t18 = arg_0x8;
    ((struct o_102db144_1 *)self)->a_0[0] = t18;
    t19 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x40, 0x80));
    ((struct o_102db144_1 *)self)->f_c = edx;
    t20 = ((uint32_t)eax + 3u) & 0xfffffffcu;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = t20;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68)) = 0u;
    ((struct o_102db144_1 *)self)->f_10 = loc_c;
    ((struct o_102db144_1 *)self)->f_14 = 1u;
    if (t19 == 0)
    {
        edx = loc_c;
        goto L_102db592;
    }
    edx = loc_c;
    loc_20 = eax;
    eax = t20;
    loc_10 = (uint32_t)ecx & 0xfffffffcu;
E_102db57b:;
    if (((int32_t)((struct o_10004a80_1 *)edi)->f_8) >= 0)
    {
        goto L_102db599;
    }
E_102db580:;
    if (((struct o_10057fb0_v31784 *)edi)->f_e < 8u)
    {
        goto L_102db599;
    }
E_102db587:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 0u;
    ((struct o_102db144_1 *)self)->a_0[1] = (uint32_t)((uint32_t)edi + ((uint32_t)loc_1c));
L_102db592:;
E_102db592:;
    eax = 0u;
    goto L_102db853;
L_102db538:;
E_102db538:;
    ecx = ((uint32_t)edx + 1u) >> 1u;
L_102db545:;
E_102db545:;
    eax = edx;
    ecx = (uint32_t)ecx + 3u;
    goto L_102db54a;
L_102db53f:;
E_102db53f:;
    ecx = ((uint32_t)edx + 7u) >> 3u;
    goto L_102db545;
L_102db599:;
E_102db599:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 1u;
    *out_eax = (uint32_t)eax * (uint32_t)loc_c;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_ebx;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t21 = (XI_AT(-52) Allocator_Generic(XI_ROOM((uint32_t)eax * (uint32_t)loc_c), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (*out_edx);
    edx = t22;
    loc_30 = (uint32_t)eax * (uint32_t)loc_c;
    eax = t21;
E_102db5aa:;
    arg_0x8 = eax;
    ((struct o_102db144_1 *)self)->a_0[1] = eax;
    if (eax == 0)
    {
        goto L_102db49a;
    }
    ecx = eax;
E_102db5bb:;
    if (((int32_t)((struct o_102db144_v1226 *)edi)->f_8) >= 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
        edx = (uintptr_t)(&((struct o_102db144_v1226 *)edi)->a_0[(int32_t)((uint32_t)loc_1c)]);
    E_102db5d1:;
        ebx = (uint32_t)ecx + (((uint32_t)loc_c - 1u) * (uint32_t)eax);
        loc_1c = -(uint32_t)eax;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
        edx = (uintptr_t)(&((struct o_102db144_v1226 *)edi)->a_0[(int32_t)((uint32_t)loc_1c)]);
    E_102db5ca:;
        ebx = ecx;
        loc_1c = eax;
    }
E_102db5e1:;
    t23 = ((uint32_t)eax * (uint32_t)loc_c) + (uint32_t)arg_0x8;
    t24 = ((struct o_10062900_v318 *)edi)->f_10;
    t25 = arg_0x8;
    arg_0x4 = ebx;
    if (t24 != 2u)
    {
        eax = t24;
        ecx = t25;
        loc_c = t23;
        loc_14 = ebx;
    E_102db6bd:;
        if (eax != 1u)
        {
        E_102db770:;
            if (((struct o_10057fb0_v31784 *)edi)->f_e == 1u)
            {
                goto L_102db7ef;
            }
            edi = ((uint32_t)edi & 0xffff0000u) | ((struct o_10057fb0_v31784 *)edi)->f_e;
        E_102db77a:;
            if (((uint16_t)edi) != 4u)
            {
            E_102db818:;
                if ((uint32_t)ebx < (uint32_t)ecx)
                {
                    goto L_102db592;
                }
            L_102db820:;
            E_102db820:;
                if ((uint32_t)ebx >= (uint32_t)loc_c)
                {
                    goto L_102db592;
                }
            E_102db829:;
                esi = edx;
                edi = ebx;
                ecx = (uint32_t)loc_20 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                t33 = arg_0x8;
                ecx = (uint32_t)loc_20 & 3u;
                while ((uint32_t)ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                if (((uint32_t)ebx + (uint32_t)loc_1c) >= (uint32_t)t33)
                {
                    edx = (uint32_t)edx + loc_10;
                    ebx = (uint32_t)ebx + (uint32_t)loc_1c;
                    goto L_102db820;
                }
                edx = (uint32_t)edx + loc_10;
            E_102db849:;
            }
            else
            {
            E_102db784:;
                if ((uint32_t)ebx < (uint32_t)ecx)
                {
                    goto L_102db592;
                }
            L_102db78c:;
            E_102db78c:;
                if ((uint32_t)ebx >= (uint32_t)loc_c)
                {
                    goto L_102db592;
                }
            E_102db795:;
                if (loc_8 == 0)
                {
                    goto L_102db804;
                }
                ecx = 0u;
            L_102db79c:;
            E_102db79c:;
                if (!((uint32_t)ecx & 1u))
                {
                    eax = ((uint8_t *)edx)[(int32_t)((uint32_t)ecx >> 1u)];
                E_102db7f8:;
                    eax = (uint32_t)eax >> 4u;
                }
                else
                {
                    eax = ((uint8_t *)edx)[(int32_t)((uint32_t)ecx >> 1u)];
                E_102db7a9:;
                    eax = (uint32_t)eax & 0xfu;
                }
            E_102db7fb:;
                *(uint8_t *)(ebx + ecx) = (uint8_t)((uint8_t)eax);
                if (((uint32_t)ecx + 1u) < (uint32_t)loc_8)
                {
                    ecx = (uint32_t)ecx + 1u;
                    goto L_102db79c;
                }
            L_102db804:;
            E_102db804:;
                if (((uint32_t)ebx + (uint32_t)loc_1c) >= (uint32_t)arg_0x8)
                {
                    edx = (uint32_t)edx + loc_10;
                    ebx = (uint32_t)ebx + (uint32_t)loc_1c;
                    goto L_102db78c;
                }
                edx = (uint32_t)edx + loc_10;
            E_102db813:;
            }
        }
        else
        {
        E_102db6c6:;
            if ((uint32_t)ebx < (uint32_t)ecx)
            {
                goto L_102db592;
            }
        L_102db6ce:;
        E_102db6ce:;
            if ((*((uint8_t *)edx)) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
                goto L_102db72f;
            }
        E_102db6d4:;
            t28 = ((struct o_1005e290_0 *)edx)->f_1;
            if (t28 == 0)
            {
                eax = t28;
                goto L_102db724;
            }
            eax = t28;
            ecx = t28;
        E_102db6df:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
                goto L_102db71c;
            }
            eax = (uint32_t)eax - 1u;
        E_102db6e2:;
            if (eax == 1u)
            {
                goto L_102db706;
            }
        E_102db6e5:;
            esi = (uintptr_t)(&((struct o_102db144_v1328 *)edx)->p_2);
            edi = ebx;
            ecx = (uint32_t)ecx >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = ((uint32_t)ecx) & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            eax = (((struct o_102db144_v1328 *)edx)->a_0[1].f_0 + 1u) & 0xfffffffeu;
            ebx = (uint32_t)ebx + ((struct o_102db144_v1328 *)edx)->a_0[1].f_0;
            edx = (uintptr_t)(&((struct o_102db144_v1328 *)edx)->a_0[(int32_t)((((struct o_102db144_v1328 *)edx)->a_0[1].f_0 + 1u) & 0xfffffffeu)]);
        L_102db75a:;
        E_102db75a:;
        L_102db75d:;
        E_102db75d:;
            t32 = arg_0x8;
            arg_0x4 = ebx;
            if ((uint32_t)ebx >= (uint32_t)t32)
            {
                edx = (uint32_t)edx + 2u;
                goto L_102db6ce;
            }
            edx = (uint32_t)edx + 2u;
        E_102db76b:;
        }
    }
    else
    {
        eax = t24;
        ecx = t25;
        loc_14 = ebx;
    E_102db5ff:;
        if ((uint32_t)ebx < (uint32_t)ecx)
        {
            goto L_102db592;
        }
    L_102db603:;
    E_102db603:;
        if ((*((uint8_t *)edx)) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
        E_102db67e:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_102db6a8;
            }
            ecx = 0u;
        L_102db684:;
        E_102db684:;
            if (!((uint32_t)ecx & 1u))
            {
            E_102db693:;
                eax = ((struct o_1000de20_2 *)edx)->f_1 >> 4u;
            }
            else
            {
            E_102db689:;
                eax = ((struct o_1000de20_2 *)edx)->f_1 & 0xfu;
            }
        E_102db69a:;
            *(uint8_t *)(ebx + ecx) = (uint8_t)((uint8_t)eax);
            if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_1000de20_2 *)edx)->f_0))
            {
                ecx = (uint32_t)ecx + 1u;
                goto L_102db684;
            }
        E_102db6a5:;
        L_102db6a8:;
        E_102db6a8:;
            eax = *((uint8_t *)edx);
            ebx = (uint32_t)ebx + (*((uint8_t *)edx));
        }
        else
        {
        E_102db609:;
            t26 = ((struct o_1005e290_0 *)edx)->f_1;
            if (t26 == 0)
            {
                eax = t26;
            E_102db673:;
                t27 = (uint32_t)loc_14 - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)));
                ebx = t27;
                loc_14 = t27;
            }
            else
            {
                eax = t26;
                ecx = t26;
            E_102db614:;
                if (ecx == 1u)
                {
                E_102db66b:;
                    ebx = (uint32_t)arg_0x8 - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)));
                }
                else
                {
                    ecx = (uint32_t)ecx - 1u;
                E_102db617:;
                    if (ecx == 1u)
                    {
                    E_102db655:;
                        eax = (uintptr_t)(&((struct o_102db144_v1391 *)edx)->f_2);
                        ebx = ((uint32_t)ebx + ((struct o_102db144_v1391 *)edx)->f_2) - (((struct o_102db144_v1391 *)edx)->f_3 * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))));
                        edx = (uintptr_t)(&((struct o_102db144_v1391 *)edx)->f_2);
                    }
                    else
                    {
                    E_102db61a:;
                        if (((int32_t)eax) <= 0)
                        {
                            goto L_102db645;
                        }
                        ecx = 0u;
                    L_102db620:;
                    E_102db620:;
                        if (!((uint32_t)ecx & 1u))
                        {
                            eax = ((struct o_102db144_v1398 *)edx)->a_2[(int32_t)((uint32_t)(((int32_t)ecx) >> 1u))];
                        E_102db633:;
                            eax = (uint32_t)eax >> 4u;
                        }
                        else
                        {
                            eax = ((struct o_102db144_v1398 *)edx)->a_2[(int32_t)((uint32_t)(((int32_t)ecx) >> 1u))];
                        E_102db62e:;
                            eax = (uint32_t)eax & 0xfu;
                        }
                    E_102db636:;
                        *(uint8_t *)(ebx + ecx) = (uint8_t)((uint8_t)eax);
                        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_102db144_v1398 *)edx)->f_1))
                        {
                            ecx = (uint32_t)ecx + 1u;
                            goto L_102db620;
                        }
                    E_102db642:;
                    L_102db645:;
                    E_102db645:;
                        eax = ((((struct o_102db144_v1328 *)edx)->a_0[1].f_0 >> 1u) + 1u) & 0xfffffffeu;
                        ebx = (uint32_t)ebx + ((struct o_102db144_v1328 *)edx)->a_0[1].f_0;
                        edx = (uintptr_t)(&((struct o_102db144_v1328 *)edx)->a_0[(int32_t)(((((struct o_102db144_v1328 *)edx)->a_0[1].f_0 >> 1u) + 1u) & 0xfffffffeu)]);
                    }
                }
            }
        }
    E_102db6ad:;
        if ((uint32_t)ebx >= (uint32_t)arg_0x8)
        {
            edx = (uint32_t)edx + 2u;
            goto L_102db603;
        }
        edx = (uint32_t)edx + 2u;
    E_102db6b8:;
    }
    goto L_102db592;
L_102db706:;
E_102db706:;
    eax = (uintptr_t)(&((struct o_102db144_v1391 *)edx)->f_2);
    ebx = ((uint32_t)ebx + ((struct o_102db144_v1391 *)edx)->f_2) - (((struct o_102db144_v1391 *)edx)->f_3 * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))));
    edx = (uintptr_t)(&((struct o_102db144_v1391 *)edx)->f_2);
    goto L_102db75d;
L_102db71c:;
E_102db71c:;
    ebx = (uint32_t)arg_0x8 - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)));
    goto L_102db75d;
L_102db724:;
E_102db724:;
    t29 = (uint32_t)loc_14 - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)));
    ebx = t29;
    loc_14 = t29;
    goto L_102db75d;
L_102db72f:;
E_102db72f:;
    t30 = ((((uint32_t)ebx & 0xffffff00u) | ((struct o_1000de20_2 *)edx)->f_1) & 0xffff00ffu) | (((uint32_t)((struct o_1000de20_2 *)edx)->f_1) << 8u);
    t31 = arg_0x4;
    edi = ebx;
    eax = (t30 << 0x10u) | ((uint16_t)t30);
    ecx = ((uint8_t)((uint32_t)eax)) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)eax) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    eax = ((struct o_1000de20_2 *)edx)->f_0;
    ebx = (uint32_t)t31 + ((struct o_1000de20_2 *)edx)->f_0;
    goto L_102db75a;
L_102db7ae:;
E_102db7ae:;
    if ((uint32_t)ebx >= (uint32_t)loc_c)
    {
        goto L_102db592;
    }
E_102db7b7:;
    arg_0x4 = 0u;
    if (loc_8 == 0)
    {
        goto L_102db7e9;
    }
L_102db7c1:;
E_102db7c1:;
    t34 = arg_0x4;
    t35 = (uint8_t)arg_0x4;
    t36 = ((uint8_t *)edx)[(int32_t)((uint32_t)arg_0x4 >> 3u)];
    *(uint8_t *)(ebx + t34) = (uint8_t)(((((7u - (t35 & 7u)) & 0x1fu) != 0u) ? (t36 >> ((7u - (t35 & 7u)) & 0x1fu)) : t36) & 1u);
    arg_0x4 = (uint32_t)t34 + 1u;
    if (((uint32_t)t34 + 1u) < (uint32_t)loc_8)
    {
        eax = (((uint32_t)t34 >> 3u) & 0xffffff00u) | (((((7u - (t35 & 7u)) & 0x1fu) != 0u) ? (t36 >> ((7u - (t35 & 7u)) & 0x1fu)) : t36) & 1u);
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(7u - (t35 & 7u)));
        goto L_102db7c1;
    }
    eax = (((uint32_t)t34 >> 3u) & 0xffffff00u) | (((((7u - (t35 & 7u)) & 0x1fu) != 0u) ? (t36 >> ((7u - (t35 & 7u)) & 0x1fu)) : t36) & 1u);
E_102db7e6:;
    ecx = arg_0x8;
L_102db7e9:;
E_102db7e9:;
    edx = (uint32_t)edx + loc_10;
    ebx = (uint32_t)ebx + (uint32_t)loc_1c;
L_102db7ef:;
E_102db7ef:;
    if ((uint32_t)ebx >= (uint32_t)ecx)
    {
        goto L_102db7ae;
    }
E_102db7f3:;
    goto L_102db592;
L_102db84e:;
E_102db84e:;
    eax = 0x80004001u;
    goto L_102db853;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_LoadDIB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) CD3DXImage_LoadDIB(((a0) == 0x102db156u ? 1u : (a0) == 0x102db160u ? 2u : (a0) == 0x102db16cu ? 3u : (a0) == 0x102db176u ? 4u : (a0) == 0x102db183u ? 5u : (a0) == 0x102db185u ? 6u : (a0) == 0x102db195u ? 7u : (a0) == 0x102db199u ? 8u : (a0) == 0x102db19eu ? 9u : (a0) == 0x102db1a9u ? 10u : (a0) == 0x102db1b0u ? 11u : (a0) == 0x102db1b7u ? 12u : (a0) == 0x102db1beu ? 13u : (a0) == 0x102db1c3u ? 14u : (a0) == 0x102db1cfu ? 15u : (a0) == 0x102db1d8u ? 16u : (a0) == 0x102db1ddu ? 17u : (a0) == 0x102db1eeu ? 18u : (a0) == 0x102db1fdu ? 19u : (a0) == 0x102db20du ? 20u : (a0) == 0x102db216u ? 21u : (a0) == 0x102db21fu ? 22u : (a0) == 0x102db227u ? 23u : (a0) == 0x102db233u ? 24u : (a0) == 0x102db23eu ? 25u : (a0) == 0x102db248u ? 26u : (a0) == 0x102db255u ? 27u : (a0) == 0x102db261u ? 28u : (a0) == 0x102db269u ? 29u : (a0) == 0x102db275u ? 30u : (a0) == 0x102db280u ? 31u : (a0) == 0x102db28du ? 32u : (a0) == 0x102db299u ? 33u : (a0) == 0x102db2a1u ? 34u : (a0) == 0x102db2adu ? 35u : (a0) == 0x102db2b8u ? 36u : (a0) == 0x102db2c1u ? 37u : (a0) == 0x102db2cdu ? 38u : (a0) == 0x102db2d9u ? 39u : (a0) == 0x102db2e5u ? 40u : (a0) == 0x102db2f0u ? 41u : (a0) == 0x102db2fau ? 42u : (a0) == 0x102db306u ? 43u : (a0) == 0x102db30fu ? 44u : (a0) == 0x102db317u ? 45u : (a0) == 0x102db31fu ? 46u : (a0) == 0x102db32cu ? 47u : (a0) == 0x102db338u ? 48u : (a0) == 0x102db33du ? 49u : (a0) == 0x102db345u ? 50u : (a0) == 0x102db350u ? 51u : (a0) == 0x102db35au ? 52u : (a0) == 0x102db366u ? 53u : (a0) == 0x102db372u ? 54u : (a0) == 0x102db37du ? 55u : (a0) == 0x102db387u ? 56u : (a0) == 0x102db394u ? 57u : (a0) == 0x102db3a0u ? 58u : (a0) == 0x102db3a5u ? 59u : (a0) == 0x102db3b1u ? 60u : (a0) == 0x102db3bcu ? 61u : (a0) == 0x102db3c5u ? 62u : (a0) == 0x102db3d1u ? 63u : (a0) == 0x102db3dau ? 64u : (a0) == 0x102db3e3u ? 65u : (a0) == 0x102db3eeu ? 66u : (a0) == 0x102db3fbu ? 67u : (a0) == 0x102db404u ? 68u : (a0) == 0x102db40eu ? 69u : (a0) == 0x102db417u ? 70u : (a0) == 0x102db420u ? 71u : (a0) == 0x102db425u ? 72u : (a0) == 0x102db42au ? 73u : (a0) == 0x102db42fu ? 74u : (a0) == 0x102db438u ? 75u : (a0) == 0x102db441u ? 76u : (a0) == 0x102db44au ? 77u : (a0) == 0x102db453u ? 78u : (a0) == 0x102db45au ? 79u : (a0) == 0x102db464u ? 80u : (a0) == 0x102db46eu ? 81u : (a0) == 0x102db478u ? 82u : (a0) == 0x102db481u ? 83u : (a0) == 0x102db492u ? 84u : (a0) == 0x102db49au ? 85u : (a0) == 0x102db4a4u ? 86u : (a0) == 0x102db4b0u ? 87u : (a0) == 0x102db4e8u ? 88u : (a0) == 0x102db4f3u ? 89u : (a0) == 0x102db51cu ? 90u : (a0) == 0x102db528u ? 91u : (a0) == 0x102db52du ? 92u : (a0) == 0x102db538u ? 93u : (a0) == 0x102db53fu ? 94u : (a0) == 0x102db545u ? 95u : (a0) == 0x102db54au ? 96u : (a0) == 0x102db57bu ? 97u : (a0) == 0x102db580u ? 98u : (a0) == 0x102db587u ? 99u : (a0) == 0x102db592u ? 100u : (a0) == 0x102db599u ? 101u : (a0) == 0x102db5aau ? 102u : (a0) == 0x102db5bbu ? 103u : (a0) == 0x102db5cau ? 104u : (a0) == 0x102db5d1u ? 105u : (a0) == 0x102db5e1u ? 106u : (a0) == 0x102db5ffu ? 107u : (a0) == 0x102db603u ? 108u : (a0) == 0x102db609u ? 109u : (a0) == 0x102db614u ? 110u : (a0) == 0x102db617u ? 111u : (a0) == 0x102db61au ? 112u : (a0) == 0x102db620u ? 113u : (a0) == 0x102db62eu ? 114u : (a0) == 0x102db633u ? 115u : (a0) == 0x102db636u ? 116u : (a0) == 0x102db642u ? 117u : (a0) == 0x102db645u ? 118u : (a0) == 0x102db655u ? 119u : (a0) == 0x102db66bu ? 120u : (a0) == 0x102db673u ? 121u : (a0) == 0x102db67eu ? 122u : (a0) == 0x102db684u ? 123u : (a0) == 0x102db689u ? 124u : (a0) == 0x102db693u ? 125u : (a0) == 0x102db69au ? 126u : (a0) == 0x102db6a5u ? 127u : (a0) == 0x102db6a8u ? 128u : (a0) == 0x102db6adu ? 129u : (a0) == 0x102db6b8u ? 130u : (a0) == 0x102db6bdu ? 131u : (a0) == 0x102db6c6u ? 132u : (a0) == 0x102db6ceu ? 133u : (a0) == 0x102db6d4u ? 134u : (a0) == 0x102db6dfu ? 135u : (a0) == 0x102db6e2u ? 136u : (a0) == 0x102db6e5u ? 137u : (a0) == 0x102db706u ? 138u : (a0) == 0x102db71cu ? 139u : (a0) == 0x102db724u ? 140u : (a0) == 0x102db72fu ? 141u : (a0) == 0x102db75au ? 142u : (a0) == 0x102db75du ? 143u : (a0) == 0x102db76bu ? 144u : (a0) == 0x102db770u ? 145u : (a0) == 0x102db77au ? 146u : (a0) == 0x102db784u ? 147u : (a0) == 0x102db78cu ? 148u : (a0) == 0x102db795u ? 149u : (a0) == 0x102db79cu ? 150u : (a0) == 0x102db7a9u ? 151u : (a0) == 0x102db7aeu ? 152u : (a0) == 0x102db7b7u ? 153u : (a0) == 0x102db7c1u ? 154u : (a0) == 0x102db7e6u ? 155u : (a0) == 0x102db7e9u ? 156u : (a0) == 0x102db7efu ? 157u : (a0) == 0x102db7f3u ? 158u : (a0) == 0x102db7f8u ? 159u : (a0) == 0x102db7fbu ? 160u : (a0) == 0x102db804u ? 161u : (a0) == 0x102db813u ? 162u : (a0) == 0x102db818u ? 163u : (a0) == 0x102db820u ? 164u : (a0) == 0x102db829u ? 165u : (a0) == 0x102db849u ? 166u : (a0) == 0x102db84eu ? 167u : (a0) == 0x102db853u ? 168u : (a0) == 0x102db855u ? 169u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
