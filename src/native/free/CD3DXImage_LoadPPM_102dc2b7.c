/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dc2b7 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_LoadPPM_102dc2b7.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_1031479c_1031479c.h"
#include "fn_103147f1_103147f1.h"

uintptr_t CD3DXImage_LoadPPM(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    uintptr_t *l_10;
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
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t *t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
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
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc2c7;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc2d1;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc2df;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc2e5;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc2ee;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc2f6;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc300;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc304;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc324;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc329;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc333;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc341;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc34d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc352;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc357;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc35c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc362;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc364;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc36a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc378;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc38a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc39d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc3a9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc3b0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc3b3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc3b6;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc3b9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc3c0;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc3e1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc3ed;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc409;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc415;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc42e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc433;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc437;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc452;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc483;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc486;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc48a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc48d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc498;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc49d;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc49e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc4a4;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc4af;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc4b5;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc4ba;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc4be;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc4c4;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc4cc;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc518;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc52c;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102dc533;
        default:
            break;
    }
    if ((uint32_t)arg_0x8 >= 2u)
    {
    E_102dc2d1:;
        if (((struct o_102dc2b7_11 *)arg_0x4)->f_0_1 != 0x50u)
        {
            edx = in_edx;
            goto L_102dc498;
        }
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_102dc2b7_11 *)arg_0x4)->f_0_1;
        edi = (uintptr_t)((struct o_102dc2b7_11 *)arg_0x4);
    E_102dc2df:;
        if (((struct o_102dbe10_v598 *)edi)->f_1_1 != 0x33u)
        {
            goto L_102dc2ee;
        }
    E_102dc2e5:;
        loc_1c = 1u;
    L_102dc304:;
    E_102dc304:;
        arg_0x8 = (uint32_t)arg_0x8 - 2u;
        if (arg_0x8 == 2u)
        {
            edx = in_edx;
            goto L_102dc498;
        }
        ecx = self;
        edx = in_edx;
        loc_10 = (uint32_t)edi + 2u;
        edi = (uint32_t)edi + 2u;
        loc_8 = 0u;
        loc_18 = 0u;
        loc_c = 0xffu;
        loc_14 = l_14.f_0;
    L_102dc324:;
    E_102dc324:;
        if (loc_1c != 0u)
        {
            goto L_102dc333;
        }
    E_102dc329:;
        if (loc_8 == 3u)
        {
            goto L_102dc4a4;
        }
    L_102dc333:;
    E_102dc333:;
        *out_eax = ((struct o_102dbe10_v759 *)edi)->f_0_1;
        *out_edx = edx;
        t9 = ((struct o_102dbe10_v759 *)edi)->f_0_1;
        t10 = (uint32_t)(XI_AT(-48) fn_103147f1((void *)ecx, t9, (*out_edx), out_edx));
        t11 = (*out_edx);
        if (t10 == 0u)
        {
            ecx = t9;
            edx = t11;
            goto L_102dc34d;
        }
        ecx = t9;
        edx = t11;
    L_102dc341:;
    E_102dc341:;
        arg_0x8 = (uint32_t)arg_0x8 - 1u;
        loc_10 = (uint32_t)edi + 1u;
        edi = (uint32_t)edi + 1u;
    L_102dc48d:;
    E_102dc48d:;
        if (arg_0x8 != 0)
        {
            goto L_102dc324;
        }
    L_102dc498:;
    E_102dc498:;
        eax = 0x80004005u;
    L_102dc49d:;
    E_102dc49d:;
    }
    else
    {
    E_102dc2c7:;
        eax = 0x80004005u;
        edx = in_edx;
    }
E_102dc49e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102dc2ee:;
E_102dc2ee:;
    if (((uint8_t)eax) != 0x50u)
    {
        edx = in_edx;
        goto L_102dc498;
    }
E_102dc2f6:;
    if (((struct o_102dbe10_v598 *)edi)->f_1_1 != 0x36u)
    {
        edx = in_edx;
        goto L_102dc498;
    }
E_102dc300:;
    loc_1c = 0u;
    goto L_102dc304;
L_102dc34d:;
E_102dc34d:;
    if (((struct o_102dbe10_v759 *)edi)->f_0_1 != 0x23u)
    {
        goto L_102dc364;
    }
E_102dc352:;
    if (arg_0x8 == 0)
    {
        goto L_102dc341;
    }
L_102dc357:;
E_102dc357:;
    if (((struct o_102dbe10_v759 *)edi)->f_0_1 == 0xau)
    {
        goto L_102dc341;
    }
E_102dc35c:;
    arg_0x8 = (uint32_t)arg_0x8 - 1u;
    if (arg_0x8 != 1u)
    {
        edi = (uint32_t)edi + 1u;
        goto L_102dc357;
    }
    edi = (uint32_t)edi + 1u;
E_102dc362:;
    goto L_102dc341;
L_102dc364:;
E_102dc364:;
    if (arg_0x8 == 0)
    {
        ebx = 0u;
        goto L_102dc39d;
    }
    ebx = 0u;
L_102dc36a:;
E_102dc36a:;
    *out_eax = ((struct o_102dbe10_v759 *)edi)->f_0_1;
    *out_edx = edx;
    t12 = ((struct o_102dbe10_v759 *)edi)->f_0_1;
    t13 = (uint32_t)(XI_AT(-48) fn_103147f1((void *)ecx, t12, (*out_edx), out_edx));
    t14 = (*out_edx);
    if (t13 != 0u)
    {
        ecx = t12;
        edx = t14;
        goto L_102dc39d;
    }
    ecx = t12;
    edx = t14;
E_102dc378:;
    *out_eax = ((struct o_102dbe10_v759 *)edi)->f_0_1;
    *out_edx = edx;
    t15 = ((struct o_102dbe10_v759 *)edi)->f_0_1;
    t16 = (uint32_t)(XI_AT(-48) fn_1031479c((void *)ecx, t15, (*out_edx), out_edx));
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        edx = t17;
        goto L_102dc498;
    }
    edx = t17;
E_102dc38a:;
    t18 = ((struct o_102dbe10_v732 *)edi)->f_0_1;
    arg_0x8 = (uint32_t)arg_0x8 - 1u;
    if (arg_0x8 != 1u)
    {
        ecx = t18;
        ebx = (((uint32_t)ebx * 0xau) + t18) - 0x30u;
        loc_10 = (uintptr_t)(((unsigned char *)&((struct o_102dbe10_v732 *)edi)->a_0_4[0] + 1));
        edi = (uintptr_t)(((unsigned char *)&((struct o_102dbe10_v732 *)edi)->a_0_4[0] + 1));
        goto L_102dc36a;
    }
    ecx = t18;
    ebx = (((uint32_t)ebx * 0xau) + t18) - 0x30u;
    loc_10 = (uintptr_t)(((unsigned char *)&((struct o_102dbe10_v732 *)edi)->a_0_4[0] + 1));
    edi = (uintptr_t)(((unsigned char *)&((struct o_102dbe10_v732 *)edi)->a_0_4[0] + 1));
L_102dc39d:;
E_102dc39d:;
    if (loc_8 == 0)
    {
        goto L_102dc483;
    }
    eax = loc_8;
E_102dc3a9:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dc433;
    }
    eax = (uint32_t)eax - 1u;
E_102dc3b0:;
    if (eax == 1u)
    {
        goto L_102dc42e;
    }
    eax = (uint32_t)eax - 1u;
E_102dc3b3:;
    if (eax == 1u)
    {
        goto L_102dc409;
    }
    eax = (uint32_t)eax - 1u;
E_102dc3b6:;
    if (eax == 1u)
    {
        goto L_102dc3ed;
    }
    eax = (uint32_t)eax - 1u;
E_102dc3b9:;
    if (eax != 1u)
    {
        goto L_102dc48a;
    }
E_102dc3c0:;
    t19 = xi_divu((uint32_t)ebx * 0xffu, (uint32_t)loc_c);
    t20 = xi_modu((uint32_t)ebx * 0xffu, (uint32_t)loc_c);
    t21 = arg_0x4;
    *((uintptr_t *)t21) = (uint32_t)((uint32_t)(*((uintptr_t *)t21)) | t19);
    arg_0x4 = t21 + 4u;
    if (t21 + 4u == loc_14)
    {
        edx = t20;
        goto L_102dc52c;
    }
    ecx = t21 + 4u;
    edx = t20;
E_102dc3e1:;
    loc_8 = 2u;
L_102dc48a:;
E_102dc48a:;
    loc_8 = (uint32_t)loc_8 + 1u;
    goto L_102dc48d;
L_102dc3ed:;
E_102dc3ed:;
    t22 = xi_divu((uint32_t)ebx * 0xffu, (uint32_t)loc_c);
    t23 = xi_modu((uint32_t)ebx * 0xffu, (uint32_t)loc_c);
    *((uintptr_t *)arg_0x4) = (uint32_t)((uint32_t)(*((uintptr_t *)arg_0x4)) | (t22 << 8u));
    ecx = t22 << 8u;
    edx = t23;
    goto L_102dc48a;
L_102dc409:;
E_102dc409:;
    if ((uint32_t)arg_0x4 >= (uint32_t)loc_14)
    {
        goto L_102dc498;
    }
    ecx = arg_0x4;
E_102dc415:;
    t24 = xi_divu((uint32_t)ebx * 0xffu, (uint32_t)loc_c);
    t25 = xi_modu((uint32_t)ebx * 0xffu, (uint32_t)loc_c);
    t26 = (t24 | 0xffffff00u) << 0x10u;
    ((uintptr_t *)ecx)[0] = t26;
    edx = t25;
    goto L_102dc48a;
L_102dc42e:;
E_102dc42e:;
    loc_c = ebx;
L_102dc486:;
E_102dc486:;
    if (ebx == 0)
    {
        goto L_102dc498;
    }
    goto L_102dc48a;
L_102dc433:;
E_102dc433:;
    if (ebx == 0)
    {
        goto L_102dc498;
    }
E_102dc437:;
    t27 = ((uint32_t)ebx * (uint32_t)loc_18) * 4u;
    *out_eax = eax;
    {
        l_28.f_0 = in_edi;
        l_24.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t28 = ((uintptr_t *)(XI_AT(-48) Allocator_Generic(XI_ROOM(t27), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t29 = (*out_edx);
    ((struct o_102dc2b7_1 *)self)->a_0[1] = (uintptr_t)t28;
    if (t28 == 0)
    {
        edx = t29;
        goto L_102dc533;
    }
    eax = (uintptr_t)t28;
    edi = t27;
E_102dc452:;
    arg_0x4 = (uintptr_t)((struct o_102dc2b7_v456 *)eax);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 1u;
    ((struct o_102dc2b7_1 *)self)->a_0[0] = 0x16u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = (uint32_t)((uint32_t)loc_18 << 2u);
    ((struct o_102dc2b7_1 *)self)->a_0[3] = loc_18;
    ((struct o_102dc2b7_1 *)self)->a_0[4] = ebx;
    ((struct o_102dc2b7_1 *)self)->a_0[5] = 1u;
    ecx = 1u;
    edx = (uint32_t)loc_18 << 2u;
    loc_14 = (uintptr_t)(((unsigned char *)((struct o_102dc2b7_v456 *)eax) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
    edi = (uintptr_t)((uintptr_t *)loc_10);
    goto L_102dc48a;
L_102dc483:;
E_102dc483:;
    loc_18 = ebx;
    goto L_102dc486;
L_102dc4a4:;
E_102dc4a4:;
    if ((uint32_t)loc_c > 0xffu)
    {
        goto L_102dc498;
    }
    esi = loc_c;
E_102dc4af:;
    if ((uint32_t)arg_0x8 > 1u)
    {
    E_102dc4b5:;
        if (((struct o_102dbe10_v759 *)edi)->f_0_1 == 0xdu)
        {
        E_102dc4ba:;
            arg_0x8 = (uint32_t)arg_0x8 - 1u;
            edi = (uint32_t)edi + 1u;
        }
    }
E_102dc4be:;
    arg_0x8 = (uint32_t)arg_0x8 - 1u;
    if (arg_0x8 == 1u)
    {
        goto L_102dc518;
    }
    edi = (uint32_t)edi + 1u;
L_102dc4c4:;
E_102dc4c4:;
    if ((uint32_t)arg_0x4 >= (uint32_t)loc_14)
    {
        goto L_102dc518;
    }
    ecx = arg_0x4;
E_102dc4cc:;
    t1 = xi_divu(((struct o_102a6970_v1572 *)edi)->f_0 * 0xffu, (uint32_t)esi);
    t2 = xi_modu(((struct o_102a6970_v1572 *)edi)->f_0 * 0xffu, (uint32_t)esi);
    t3 = xi_divu(((struct o_102a6970_v1572 *)edi)->f_1 * 0xffu, (uint32_t)esi);
    t4 = xi_modu(((struct o_102a6970_v1572 *)edi)->f_1 * 0xffu, (uint32_t)esi);
    t5 = xi_divu(((struct o_102a6970_v1572 *)edi)->f_2 * 0xffu, (uint32_t)esi);
    t6 = xi_modu(((struct o_102a6970_v1572 *)edi)->f_2 * 0xffu, (uint32_t)esi);
    t7 = ((((t1 | 0xffffff00u) << 8u) | t3) << 8u) | t5;
    *((uintptr_t *)ecx) = t7;
    arg_0x8 = (uint32_t)arg_0x8 - 3u;
    t8 = arg_0x8;
    arg_0x4 = (uintptr_t)(((uintptr_t *)ecx) + (1));
    if (t8 != 3u)
    {
        edx = t6;
        edi = (uintptr_t)((((struct o_102a6970_v1572 *)edi) + (1)));
        goto L_102dc4c4;
    }
    edx = t6;
L_102dc518:;
E_102dc518:;
    eax = (-(arg_0x4 != loc_14)) & 0x80004005u;
    goto L_102dc49d;
L_102dc52c:;
E_102dc52c:;
    eax = 0u;
    goto L_102dc49d;
L_102dc533:;
E_102dc533:;
    eax = 0x8007000eu;
    goto L_102dc49d;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_LoadPPM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) CD3DXImage_LoadPPM(((a0) == 0x102dc2c7u ? 1u : (a0) == 0x102dc2d1u ? 2u : (a0) == 0x102dc2dfu ? 3u : (a0) == 0x102dc2e5u ? 4u : (a0) == 0x102dc2eeu ? 5u : (a0) == 0x102dc2f6u ? 6u : (a0) == 0x102dc300u ? 7u : (a0) == 0x102dc304u ? 8u : (a0) == 0x102dc324u ? 9u : (a0) == 0x102dc329u ? 10u : (a0) == 0x102dc333u ? 11u : (a0) == 0x102dc341u ? 12u : (a0) == 0x102dc34du ? 13u : (a0) == 0x102dc352u ? 14u : (a0) == 0x102dc357u ? 15u : (a0) == 0x102dc35cu ? 16u : (a0) == 0x102dc362u ? 17u : (a0) == 0x102dc364u ? 18u : (a0) == 0x102dc36au ? 19u : (a0) == 0x102dc378u ? 20u : (a0) == 0x102dc38au ? 21u : (a0) == 0x102dc39du ? 22u : (a0) == 0x102dc3a9u ? 23u : (a0) == 0x102dc3b0u ? 24u : (a0) == 0x102dc3b3u ? 25u : (a0) == 0x102dc3b6u ? 26u : (a0) == 0x102dc3b9u ? 27u : (a0) == 0x102dc3c0u ? 28u : (a0) == 0x102dc3e1u ? 29u : (a0) == 0x102dc3edu ? 30u : (a0) == 0x102dc409u ? 31u : (a0) == 0x102dc415u ? 32u : (a0) == 0x102dc42eu ? 33u : (a0) == 0x102dc433u ? 34u : (a0) == 0x102dc437u ? 35u : (a0) == 0x102dc452u ? 36u : (a0) == 0x102dc483u ? 37u : (a0) == 0x102dc486u ? 38u : (a0) == 0x102dc48au ? 39u : (a0) == 0x102dc48du ? 40u : (a0) == 0x102dc498u ? 41u : (a0) == 0x102dc49du ? 42u : (a0) == 0x102dc49eu ? 43u : (a0) == 0x102dc4a4u ? 44u : (a0) == 0x102dc4afu ? 45u : (a0) == 0x102dc4b5u ? 46u : (a0) == 0x102dc4bau ? 47u : (a0) == 0x102dc4beu ? 48u : (a0) == 0x102dc4c4u ? 49u : (a0) == 0x102dc4ccu ? 50u : (a0) == 0x102dc518u ? 51u : (a0) == 0x102dc52cu ? 52u : (a0) == 0x102dc533u ? 53u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
