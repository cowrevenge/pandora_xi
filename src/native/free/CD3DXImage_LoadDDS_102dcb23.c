/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dcb23 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_LoadDDS_102dcb23.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "D3DXGetFormatInfo_102d2626.h"

uintptr_t CD3DXImage_LoadDDS(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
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
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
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
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            goto E_102dcb36;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            goto E_102dcb41;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            goto E_102dcb4e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            goto E_102dcb58;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcb7a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcb7f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcb81;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcb88;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcb8b;
        case 10:
            eax = (*out_eax);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcb99;
        case 11:
            eax = (*out_eax);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcba2;
        case 12:
            eax = (*out_eax);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcbaa;
        case 13:
            eax = (*out_eax);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcbad;
        case 14:
            eax = (*out_eax);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcbb7;
        case 15:
            eax = (*out_eax);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcbba;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcbcc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcbd6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcbde;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc10;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc18;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc1c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc24;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc28;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc30;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc36;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc3e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc44;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc4c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc50;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc58;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc5b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc67;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc69;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc6c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc79;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc89;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcc92;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcca2;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcca8;
        case 40:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dccb6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dccc4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dccc8;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dccd6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dccdb;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dccde;
        case 46:
            self = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dccf6;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd02;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd0b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd0d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd15;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd1b;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd2c;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd32;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd37;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd43;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd4c;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd4e;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd56;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd5b;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd65;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd6c;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd73;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd7a;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd81;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd88;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd8f;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcd9d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcda5;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcdac;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcdb7;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcdc0;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dcdc9;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce02;
        case 74:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce0f;
        case 75:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce13;
        case 76:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce15;
        case 77:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce19;
        case 78:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce1d;
        case 79:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce1f;
        case 80:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce27;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce2c;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce2f;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce3e;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce4d;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce51;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce58;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dce5d;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            goto E_102dce5e;
        default:
            break;
    }
    if ((uint32_t)arg_0x8 < 4u)
    {
        goto L_102dcb4e;
    }
E_102dcb36:;
    if (((uintptr_t *)arg_0x4)[0] != 0x20534444u)
    {
        goto L_102dcb4e;
    }
    eax = (uintptr_t)((uintptr_t *)arg_0x4);
E_102dcb41:;
    arg_0x8 = (uint32_t)arg_0x8 - 4u;
    if ((uint32_t)arg_0x8 >= 0x7cu)
    {
        eax = (uint32_t)eax + 4u;
        goto L_102dcb58;
    }
L_102dcb4e:;
E_102dcb4e:;
    eax = 0x80004005u;
    edx = in_edx;
L_102dce5e:;
E_102dce5e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102dcb58:;
E_102dcb58:;
    arg_0x8 = (uint32_t)arg_0x8 - 0x7cu;
    t1 = ((struct o_102dcb23_v516 *)eax)->f_c;
    ((struct o_102dcb23_1 *)self)->a_0[3] = t1;
    t2 = ((struct o_102dcb23_v516 *)eax)->f_8;
    ((struct o_102dcb23_1 *)self)->a_0[4] = t2;
    if ((((struct o_102dcb23_v516 *)eax)->f_6 & 0x80u) == 0u)
    {
        esi = (uintptr_t)((struct o_102dcb23_v516 *)eax);
        loc_8 = (uintptr_t)(&((struct o_102dcb23_v516 *)eax)->p_7c);
    E_102dcb7f:;
        eax = 1u;
    }
    else
    {
        esi = (uintptr_t)((struct o_102dcb23_v516 *)eax);
        loc_8 = (uintptr_t)(&((struct o_102dcb23_v516 *)eax)->p_7c);
    E_102dcb7a:;
        eax = ((struct o_100446a0_v234 *)esi)->f_14;
    }
E_102dcb81:;
    ((struct o_102dcb23_1 *)self)->a_0[5] = eax;
    if (eax == 0)
    {
    E_102dcb88:;
        ((struct o_102dcb23_1 *)self)->a_0[5] = 1u;
    }
E_102dcb8b:;
    if ((((struct o_102489c0_v191 *)esi)->f_6c & 0xfc00u) != 0xfc00u)
    {
        eax = ((struct o_102489c0_v191 *)esi)->f_6c & 0xfc00u;
        goto L_102dcba2;
    }
E_102dcb99:;
    loc_18 = 6u;
L_102dcbad:;
E_102dcbad:;
    t3 = ((struct o_10064230_v100 *)esi)->f_18;
    if (((struct o_10064230_v100 *)esi)->f_18 != 0)
    {
        eax = t3;
        loc_24 = t3;
    }
    else
    {
        eax = t3;
    E_102dcbb7:;
        loc_24 = 1u;
    }
E_102dcbba:;
    if (g_103cc680.a_0[0].f_0 == 0u)
    {
        ecx = 0xfc00u;
        edx = 1u;
        edi = (uintptr_t)(&g_103cc680);
        loc_2c = l_2c.f_0;
        goto L_102dcc6c;
    }
    ecx = 0xfc00u;
    edx = 1u;
    edi = (uintptr_t)(&g_103cc680);
    loc_2c = l_2c.f_0;
L_102dcbcc:;
E_102dcbcc:;
    if (((struct o_102dcb23_v532 *)esi)->f_48 != 0x20u)
    {
        goto L_102dcc5b;
    }
E_102dcbd6:;
    if (((struct o_102dcb23_v532 *)esi)->f_4c != ((struct o_10021680_v65 *)edi)->f_8)
    {
        eax = ((struct o_10021680_v65 *)edi)->f_8;
        goto L_102dcc5b;
    }
    eax = ((struct o_10021680_v65 *)edi)->f_8;
E_102dcbde:;
    arg_0x4 = (uint32_t)eax & 0xc4440u;
    if (((uint32_t)eax & 4u) == 0u)
    {
        ecx = (uint32_t)eax & 0xc4462u;
        edx = (uint32_t)eax & 0xe4040u;
        ebx = (uint32_t)eax & 0x80003u;
        loc_2c = (uint32_t)eax & 0xc4040u;
        goto L_102dcc18;
    }
    ecx = (uint32_t)eax & 0xc4462u;
    edx = (uint32_t)eax & 0xe4040u;
    ebx = (uint32_t)eax & 0x80003u;
    loc_2c = (uint32_t)eax & 0xc4040u;
E_102dcc10:;
    if (((struct o_102dcb23_v532 *)esi)->f_50 != ((struct o_100057d0_v234 *)edi)->f_c)
    {
        eax = ((struct o_102dcb23_v532 *)esi)->f_50;
        goto L_102dcc58;
    }
    eax = ((struct o_102dcb23_v532 *)esi)->f_50;
L_102dcc18:;
E_102dcc18:;
    if (ecx == 0)
    {
        goto L_102dcc24;
    }
E_102dcc1c:;
    if (((struct o_102dcb23_v532 *)esi)->f_54 != ((struct o_100083d0_v160 *)edi)->f_10)
    {
        eax = ((struct o_102dcb23_v532 *)esi)->f_54;
        goto L_102dcc58;
    }
    eax = ((struct o_102dcb23_v532 *)esi)->f_54;
L_102dcc24:;
E_102dcc24:;
    if (edx == 0)
    {
        goto L_102dcc30;
    }
E_102dcc28:;
    if (((struct o_102dcb23_v532 *)esi)->f_58 != ((struct o_10028cd0_v255 *)edi)->f_14)
    {
        eax = ((struct o_102dcb23_v532 *)esi)->f_58;
        goto L_102dcc58;
    }
    eax = ((struct o_102dcb23_v532 *)esi)->f_58;
L_102dcc30:;
E_102dcc30:;
    if (arg_0x4 == 0)
    {
        goto L_102dcc3e;
    }
E_102dcc36:;
    if (((struct o_102dcb23_v532 *)esi)->f_5c != *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24))
    {
        eax = ((struct o_102dcb23_v532 *)esi)->f_5c;
        goto L_102dcc58;
    }
    eax = ((struct o_102dcb23_v532 *)esi)->f_5c;
L_102dcc3e:;
E_102dcc3e:;
    if (((uint32_t)loc_2c) == 0u)
    {
        goto L_102dcc4c;
    }
E_102dcc44:;
    if (((struct o_102dcb23_v532 *)esi)->f_60 != ((struct o_100446a0_v319 *)edi)->f_1c)
    {
        eax = ((struct o_102dcb23_v532 *)esi)->f_60;
        goto L_102dcc58;
    }
    eax = ((struct o_102dcb23_v532 *)esi)->f_60;
L_102dcc4c:;
E_102dcc4c:;
    if (ebx == 0)
    {
        goto L_102dcc69;
    }
E_102dcc50:;
    if (((struct o_102dcb23_v532 *)esi)->f_64 == ((struct o_10005a40_v6463 *)edi)->f_20)
    {
        eax = ((struct o_102dcb23_v532 *)esi)->f_64;
        goto L_102dcc69;
    }
    eax = ((struct o_102dcb23_v532 *)esi)->f_64;
L_102dcc58:;
E_102dcc58:;
L_102dcc5b:;
E_102dcc5b:;
    if (((struct o_1002a3b0_v505 *)edi)->f_24 != 0u)
    {
        edi = (uintptr_t)(&((struct o_1002a3b0_v505 *)edi)->f_24);
        goto L_102dcbcc;
    }
    edi = (uintptr_t)(&((struct o_1002a3b0_v505 *)edi)->f_24);
E_102dcc67:;
L_102dcc6c:;
E_102dcc6c:;
    if (((struct o_10005a40_v6146 *)edi)->f_0 == 0)
    {
        goto L_102dce58;
    }
    loc_28 = ((struct o_10005a40_v6146 *)edi)->f_0;
    edi = ((struct o_10005a40_v6146 *)edi)->f_0;
E_102dcc79:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uintptr_t)D3DXGetFormatInfo(edi, (*out_edx), out_edx);
    t5 = (*out_edx);
    if ((((struct o_1002a380_v6 *)esi)->f_6 & 0x80u) == 0u)
    {
        eax = t4;
        edx = t5;
        loc_30 = t4;
    E_102dcc92:;
        t6 = ((loc_18 == 6u) * 2u) + 3u;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x44, 0x88)) = t6;
    }
    else
    {
        eax = t4;
        edx = t5;
        loc_30 = t4;
    E_102dcc89:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x44, 0x88)) = 4u;
    }
E_102dcca2:;
    if (((struct o_10005a40_v6916 *)eax)->f_4 != 1u)
    {
        goto L_102dccc4;
    }
E_102dcca8:;
    if ((uint32_t)arg_0x8 < 0x400u)
    {
        goto L_102dce58;
    }
E_102dccb6:;
    arg_0x8 = (uint32_t)arg_0x8 - 0x400u;
    loc_2c = loc_8;
    loc_8 = (uint32_t)loc_8 + 0x400u;
L_102dccc8:;
E_102dccc8:;
    if (loc_18 == 0u)
    {
        goto L_102dce4d;
    }
E_102dccd6:;
    esi = arg_0x8;
    loc_14 = 0u;
    loc_10 = l_10.f_0;
    loc_1c = l_1c.f_0;
L_102dccde:;
E_102dccde:;
    t7 = ((struct o_102dcb23_1 *)self)->a_0[4];
    t8 = ((struct o_102dcb23_1 *)self)->a_0[5];
    t9 = ((struct o_102dcb23_1 *)self)->a_0[3];
    arg_0x4 = t8;
    if (loc_14 == 0u)
    {
        eax = self;
        ecx = t8;
        ebx = t7;
        edi = t9;
        loc_20 = t7;
        goto L_102dcd1b;
    }
    ecx = t8;
    ebx = t7;
    edi = t9;
    loc_20 = t7;
E_102dccf6:;
    *out_eax = self;
    {
        l_3c.f_0 = in_esi;
        l_38.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t10 = (uint32_t)(XI_AT(-68) Allocator_Generic(XI_ROOM(0x54u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        edx = t11;
    E_102dcd0b:;
        eax = 0u;
    }
    else
    {
        eax = t10;
        edx = t11;
    E_102dcd02:;
        *out_eax = eax;
        *out_edx = edx;
        t12 = CD3DXImage_ctor((struct o_102daff3_0 *)eax);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_102dcd0d:;
    if (eax == 0)
    {
        goto L_102dce51;
    }
E_102dcd15:;
    ((struct o_102dcb23_v630 *)loc_1c)->f_50 = eax;
    ecx = (uintptr_t)((struct o_102dcb23_v630 *)loc_1c);
L_102dcd1b:;
E_102dcd1b:;
    if (loc_24 == 0)
    {
        loc_10 = 0u;
        loc_1c = eax;
        goto L_102dce3e;
    }
    loc_10 = 0u;
    loc_1c = eax;
L_102dcd2c:;
E_102dcd2c:;
    if (loc_10 != 0u)
    {
        goto L_102dcd37;
    }
E_102dcd32:;
    esi = loc_1c;
L_102dcd5b:;
E_102dcd5b:;
    if (loc_28 == 0x31545844u)
    {
        goto L_102dcdb7;
    }
    eax = loc_28;
E_102dcd65:;
    if (eax == 0x32545844u)
    {
        goto L_102dcdac;
    }
E_102dcd6c:;
    if (eax == 0x32595559u)
    {
        goto L_102dcd9d;
    }
E_102dcd73:;
    if (eax == 0x33545844u)
    {
        goto L_102dcdac;
    }
E_102dcd7a:;
    if (eax == 0x34545844u)
    {
        goto L_102dcdac;
    }
E_102dcd81:;
    if (eax == 0x35545844u)
    {
        goto L_102dcdac;
    }
E_102dcd88:;
    if (eax == 0x59565955u)
    {
        goto L_102dcd9d;
    }
E_102dcd8f:;
    eax = (((struct o_10004a80_1 *)loc_30)->f_8 >> 3u) * (uint32_t)edi;
L_102dcda5:;
E_102dcda5:;
    ecx = (uint32_t)eax * (uint32_t)ebx;
L_102dcdc9:;
E_102dcdc9:;
    ((struct o_102dcb23_v650 *)esi)->f_38 = 0u;
    ((struct o_102dcb23_v650 *)esi)->f_3c = 0u;
    t18 = arg_0x4;
    t19 = arg_0x8;
    ((struct o_102dcb23_v650 *)esi)->f_0 = loc_28;
    ((struct o_102dcb23_v650 *)esi)->f_30 = eax;
    t20 = arg_0x4;
    ((struct o_102dcb23_v650 *)esi)->f_4 = loc_8;
    ((struct o_102dcb23_v650 *)esi)->f_14 = t20;
    ((struct o_102dcb23_v650 *)esi)->f_34 = ecx;
    ((struct o_102dcb23_v650 *)esi)->f_c = edi;
    ((struct o_102dcb23_v650 *)esi)->f_10 = loc_20;
    ((struct o_102dcb23_v650 *)esi)->f_8 = loc_2c;
    if ((uint32_t)t19 < ((uint32_t)ecx * (uint32_t)t18))
    {
        edx = (uint32_t)ecx * (uint32_t)t18;
        goto L_102dce58;
    }
    edx = (uint32_t)ecx * (uint32_t)t18;
    ebx = loc_20;
E_102dce02:;
    arg_0x8 = (uint32_t)arg_0x8 - (uint32_t)edx;
    if (edi != 1u)
    {
        loc_8 = (uint32_t)edx + (uint32_t)loc_8;
    E_102dce13:;
        edi = (uint32_t)edi >> 1u;
    }
    else
    {
        loc_8 = (uint32_t)edx + (uint32_t)loc_8;
    E_102dce0f:;
        edi = 1u;
    }
E_102dce15:;
    if (ebx != 1u)
    {
    E_102dce1d:;
        ebx = (uint32_t)ebx >> 1u;
    }
    else
    {
    E_102dce19:;
        ebx = 1u;
    }
E_102dce1f:;
    if (arg_0x4 != 1u)
    {
        loc_20 = ebx;
    E_102dce2c:;
        arg_0x4 = (uint32_t)arg_0x4 >> 1u;
    }
    else
    {
        loc_20 = ebx;
    E_102dce27:;
        arg_0x4 = 1u;
    }
E_102dce2f:;
    if ((loc_10 + 1u) < (uint32_t)loc_24)
    {
        eax = loc_10 + 1u;
        loc_10 = loc_10 + 1u;
        goto L_102dcd2c;
    }
    loc_10 = loc_10 + 1u;
L_102dce3e:;
E_102dce3e:;
    if ((loc_14 + 1u) < loc_18)
    {
        loc_14 = loc_14 + 1u;
        goto L_102dccdb;
    }
L_102dce4d:;
E_102dce4d:;
    eax = 0u;
L_102dce5d:;
E_102dce5d:;
    goto L_102dce5e;
L_102dcba2:;
E_102dcba2:;
    if (eax != 0)
    {
        edx = 1u;
        goto L_102dce58;
    }
E_102dcbaa:;
    loc_18 = 1u;
    goto L_102dcbad;
L_102dcc69:;
E_102dcc69:;
    goto L_102dcc6c;
L_102dccc4:;
E_102dccc4:;
    loc_2c = 0u;
    goto L_102dccc8;
L_102dccdb:;
E_102dccdb:;
    goto L_102dccde;
L_102dcd37:;
E_102dcd37:;
    *out_eax = eax;
    {
        l_3c.f_0 = in_esi;
        l_38.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t14 = (uint32_t)(XI_AT(-68) Allocator_Generic(XI_ROOM(0x54u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        edx = t15;
    E_102dcd4c:;
        eax = 0u;
    }
    else
    {
        eax = t14;
        edx = t15;
    E_102dcd43:;
        *out_eax = eax;
        *out_edx = edx;
        t16 = CD3DXImage_ctor((struct o_102daff3_0 *)eax);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_102dcd4e:;
    if (eax == 0)
    {
        goto L_102dce51;
    }
E_102dcd56:;
    ((struct o_101e3730_v374 *)esi)->f_4c = eax;
    esi = eax;
    goto L_102dcd5b;
L_102dcd9d:;
E_102dcd9d:;
    eax = (((uint32_t)edi + 1u) >> 1u) << 2u;
    goto L_102dcda5;
L_102dcdac:;
E_102dcdac:;
    eax = (((uint32_t)edi + 3u) >> 2u) << 4u;
L_102dcdc0:;
E_102dcdc0:;
    ecx = (((uint32_t)ebx + 3u) >> 2u) * (uint32_t)eax;
    goto L_102dcdc9;
L_102dcdb7:;
E_102dcdb7:;
    eax = (((uint32_t)edi + 3u) >> 2u) << 3u;
    goto L_102dcdc0;
L_102dce51:;
E_102dce51:;
    eax = 0x8007000eu;
    goto L_102dce5d;
L_102dce58:;
E_102dce58:;
    eax = 0x80004005u;
    goto L_102dce5d;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_LoadDDS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXImage_LoadDDS(((a0) == 0x102dcb36u ? 1u : (a0) == 0x102dcb41u ? 2u : (a0) == 0x102dcb4eu ? 3u : (a0) == 0x102dcb58u ? 4u : (a0) == 0x102dcb7au ? 5u : (a0) == 0x102dcb7fu ? 6u : (a0) == 0x102dcb81u ? 7u : (a0) == 0x102dcb88u ? 8u : (a0) == 0x102dcb8bu ? 9u : (a0) == 0x102dcb99u ? 10u : (a0) == 0x102dcba2u ? 11u : (a0) == 0x102dcbaau ? 12u : (a0) == 0x102dcbadu ? 13u : (a0) == 0x102dcbb7u ? 14u : (a0) == 0x102dcbbau ? 15u : (a0) == 0x102dcbccu ? 16u : (a0) == 0x102dcbd6u ? 17u : (a0) == 0x102dcbdeu ? 18u : (a0) == 0x102dcc10u ? 19u : (a0) == 0x102dcc18u ? 20u : (a0) == 0x102dcc1cu ? 21u : (a0) == 0x102dcc24u ? 22u : (a0) == 0x102dcc28u ? 23u : (a0) == 0x102dcc30u ? 24u : (a0) == 0x102dcc36u ? 25u : (a0) == 0x102dcc3eu ? 26u : (a0) == 0x102dcc44u ? 27u : (a0) == 0x102dcc4cu ? 28u : (a0) == 0x102dcc50u ? 29u : (a0) == 0x102dcc58u ? 30u : (a0) == 0x102dcc5bu ? 31u : (a0) == 0x102dcc67u ? 32u : (a0) == 0x102dcc69u ? 33u : (a0) == 0x102dcc6cu ? 34u : (a0) == 0x102dcc79u ? 35u : (a0) == 0x102dcc89u ? 36u : (a0) == 0x102dcc92u ? 37u : (a0) == 0x102dcca2u ? 38u : (a0) == 0x102dcca8u ? 39u : (a0) == 0x102dccb6u ? 40u : (a0) == 0x102dccc4u ? 41u : (a0) == 0x102dccc8u ? 42u : (a0) == 0x102dccd6u ? 43u : (a0) == 0x102dccdbu ? 44u : (a0) == 0x102dccdeu ? 45u : (a0) == 0x102dccf6u ? 46u : (a0) == 0x102dcd02u ? 47u : (a0) == 0x102dcd0bu ? 48u : (a0) == 0x102dcd0du ? 49u : (a0) == 0x102dcd15u ? 50u : (a0) == 0x102dcd1bu ? 51u : (a0) == 0x102dcd2cu ? 52u : (a0) == 0x102dcd32u ? 53u : (a0) == 0x102dcd37u ? 54u : (a0) == 0x102dcd43u ? 55u : (a0) == 0x102dcd4cu ? 56u : (a0) == 0x102dcd4eu ? 57u : (a0) == 0x102dcd56u ? 58u : (a0) == 0x102dcd5bu ? 59u : (a0) == 0x102dcd65u ? 60u : (a0) == 0x102dcd6cu ? 61u : (a0) == 0x102dcd73u ? 62u : (a0) == 0x102dcd7au ? 63u : (a0) == 0x102dcd81u ? 64u : (a0) == 0x102dcd88u ? 65u : (a0) == 0x102dcd8fu ? 66u : (a0) == 0x102dcd9du ? 67u : (a0) == 0x102dcda5u ? 68u : (a0) == 0x102dcdacu ? 69u : (a0) == 0x102dcdb7u ? 70u : (a0) == 0x102dcdc0u ? 71u : (a0) == 0x102dcdc9u ? 72u : (a0) == 0x102dce02u ? 73u : (a0) == 0x102dce0fu ? 74u : (a0) == 0x102dce13u ? 75u : (a0) == 0x102dce15u ? 76u : (a0) == 0x102dce19u ? 77u : (a0) == 0x102dce1du ? 78u : (a0) == 0x102dce1fu ? 79u : (a0) == 0x102dce27u ? 80u : (a0) == 0x102dce2cu ? 81u : (a0) == 0x102dce2fu ? 82u : (a0) == 0x102dce3eu ? 83u : (a0) == 0x102dce4du ? 84u : (a0) == 0x102dce51u ? 85u : (a0) == 0x102dce58u ? 86u : (a0) == 0x102dce5du ? 87u : (a0) == 0x102dce5eu ? 88u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
