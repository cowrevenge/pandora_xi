/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266610 */
#define XI_TYPED
#include "Int64x32Div32_10266610.h"
#include "free_allmul_10315c20_10315c20.h"

uint32_t Int64x32Div32(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10266623;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10266625;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10266629;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1026662f;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1026663a;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10266641;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10266646;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1026664d;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10266654;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10266656;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1026665d;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1026665f;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10266663;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1026666a;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1026666c;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10266686;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266692;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1026669e;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_102666ad;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_102666af;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_102666ba;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_102666c4;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_102666db;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_102666e9;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266713;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266739;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266740;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266742;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266744;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_1026674b;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266758;
        case 32:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_1026675f;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266766;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266776;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_10266787;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10266796;
        case 37:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10266798;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_1026679c;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102667b2;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102667b4;
        case 41:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102667bf;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102667c1;
        case 43:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102667dc;
        case 44:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102667de;
        case 45:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102667eb;
        case 46:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102667f2;
        default:
            break;
    }
E_10266610:;
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if (((int32_t)arg_0x8) < 0)
    {
        edx = arg_0x8;
        esi = arg_0x4;
        goto L_1026662f;
    }
    edx = arg_0x8;
    esi = arg_0x4;
    zf = arg_0x8 == 0u;
    sf = ((int32_t)arg_0x8) < 0;
E_10266623:;
    if (!zf && !sf)
    {
        goto L_10266629;
    }
E_10266625:;
    if (0u)
    {
        goto L_1026662f;
    }
L_10266629:;
E_10266629:;
    eax = esi;
    ebx = edx;
L_1026663a:;
E_1026663a:;
    if (((int32_t)arg_0xc) < 0)
    {
        edi = arg_0xc;
    E_10266646:;
        arg_0x8 = (uint32_t)(-edi);
    }
    else
    {
        edi = arg_0xc;
    E_10266641:;
        arg_0x8 = edi;
    }
E_1026664d:;
    if (((int32_t)arg_0x10) >= 0)
    {
        ecx = arg_0x10;
    }
    else
    {
        ecx = arg_0x10;
    E_10266654:;
        ecx = -(uint32_t)ecx;
    }
E_10266656:;
    l_8.f_0 = ecx;
    if (((int32_t)edx) > 0)
    {
        loc_8 = ecx;
        goto L_1026666a;
    }
    sf = ((int32_t)edx) < 0;
    loc_8 = ecx;
E_1026665d:;
    if (sf)
    {
        goto L_10266663;
    }
E_1026665f:;
    if (1u)
    {
        goto L_1026666a;
    }
L_10266663:;
E_10266663:;
    esi = 1u;
L_1026666c:;
E_1026666c:;
    l_24.f_0 = 0u;
    t1 = arg_0x8;
    l_28.f_0 = t1;
    l_2c.f_0 = 0u;
    l_30.f_0 = eax;
    t2 = (((int32_t)edi) < 0) ^ esi;
    arg_0xc = t2;
    *out_eax = eax;
    *out_ecx = t2;
    *out_edx = t1;
    t3 = (uint32_t)free_allmul_10315c20(0u, eax, 0u, t1, out_edx);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10266686:;
    l_14 = (uint32_t)eax;
    l_10 = edx;
    if (ebx == 0)
    {
        esi = edx;
        loc_14 = (uint32_t)eax;
        loc_10 = edx;
    E_102666ad:;
        ebx = 0u;
    }
    else
    {
        esi = edx;
        loc_14 = (uint32_t)eax;
    E_10266692:;
        l_24.f_0 = 0u;
        t6 = arg_0x8;
        l_28.f_0 = t6;
        l_2c.f_0 = 0u;
        l_30.f_0 = ebx;
        *out_eax = t6;
        *out_edx = edx;
        t7 = (uint32_t)free_allmul_10315c20(0u, ebx, 0u, t6, out_edx);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    E_1026669e:;
        l_10 = (uint32_t)(((uint32_t)eax) + esi);
        t9 = edx + ((((uint32_t)eax) + esi) < ((uint32_t)eax));
        ebx = t9;
        loc_10 = ((uint32_t)eax) + esi;
        esi = ((uint32_t)eax) + esi;
        loc_14 = l_14;
    }
E_102666af:;
    if (((uint32_t)arg_0x14) != 0u)
    {
        edi = (uint32_t)arg_0x14;
    E_102666ba:;
        if (arg_0xc == 0u)
        {
            eax = edi;
            edx = (uint32_t)(((int32_t)edi) >> 0x1fu);
        E_102666db:;
            arg_0x4 = (uint32_t)eax;
            t11 = (((int32_t)edi) >= 0) - 1u;
            arg_0x14 = t11;
        }
        else
        {
            eax = edi;
            edx = (uint32_t)(((int32_t)edi) >> 0x1fu);
        E_102666c4:;
            arg_0x4 = (uint32_t)(-((uint32_t)eax));
            t10 = (((int32_t)edi) <= 0) - 1u;
            arg_0x14 = t10;
            edx = -(edx + (((uint32_t)eax) != 0u));
        }
    E_102666e9:;
        t12 = arg_0x4;
        arg_0x8 = 0u;
        l_14 = (uint32_t)(loc_14 + t12);
        t13 = (edx + esi) + ((loc_14 + t12) < loc_14);
        l_10 = t13;
        if (((int32_t)((((uint32_t)ebx + ((uint32_t)arg_0x14)) + ((edx + esi) < edx)) + (((edx + esi) + ((loc_14 + t12) < loc_14)) < ((loc_14 + t12) < loc_14)))) >= 0)
        {
            ebx = (((uint32_t)ebx + ((uint32_t)arg_0x14)) + ((edx + esi) < edx)) + (((edx + esi) + ((loc_14 + t12) < loc_14)) < ((loc_14 + t12) < loc_14));
            esi = t13;
            loc_10 = t13;
            loc_14 = loc_14 + t12;
        }
        else
        {
            ebx = (((uint32_t)ebx + ((uint32_t)arg_0x14)) + ((edx + esi) < edx)) + (((edx + esi) + ((loc_14 + t12) < loc_14)) < ((loc_14 + t12) < loc_14));
            esi = t13;
            loc_14 = loc_14 + t12;
        E_10266713:;
            t14 = arg_0xc == 0u;
            arg_0xc = t14;
            t15 = (~loc_14) + 1u;
            l_14 = t15;
            t16 = (~esi) + (((~loc_14) + 1u) < (~loc_14));
            l_10 = t16;
            if ((t15 | ((~esi) + (((~loc_14) + 1u) < (~loc_14)))) != 0u)
            {
                ebx = ~(uint32_t)ebx;
                esi = t16;
                loc_10 = t16;
                loc_14 = t15;
            E_10266740:;
                eax = 0u;
            }
            else
            {
                ebx = ~(uint32_t)ebx;
                esi = t16;
                loc_10 = t16;
                loc_14 = t15;
            E_10266739:;
                eax = 1u;
            }
        E_10266742:;
            ebx = ((uint32_t)eax) + (uint32_t)ebx;
        }
    }
E_10266744:;
    if (((int32_t)arg_0x10) < 0)
    {
    E_1026674b:;
        t17 = arg_0xc == 0u;
        arg_0xc = t17;
    }
E_10266758:;
    if ((uint32_t)l_8.f_0 > (uint32_t)ebx)
    {
        ecx = l_8.f_0;
        goto L_10266787;
    }
E_1026675f:;
    if (arg_0xc == 0u)
    {
        eax = arg_0xc;
        goto L_10266776;
    }
E_10266766:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = 0x80000000u;
    return 0u;
L_1026662f:;
E_1026662f:;
    eax = -esi;
    ebx = -(edx + (esi != 0u));
    goto L_1026663a;
L_1026666a:;
E_1026666a:;
    esi = 0u;
    goto L_1026666c;
L_10266776:;
E_10266776:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = 0x7fffffffu;
    return 0xffffffffu;
L_10266787:;
E_10266787:;
    arg_0x10 = ecx;
    l_8.f_0 = ebx;
    l_c = esi;
    if (0u)
    {
        goto L_102667bf;
    }
    zf = ebx == 0;
    loc_8 = ebx;
    loc_c = esi;
E_10266796:;
    if (!zf)
    {
        goto L_1026679c;
    }
E_10266798:;
    if (esi < (uint32_t)ecx)
    {
        goto L_102667bf;
    }
L_1026679c:;
E_1026679c:;
    arg_0x14 = (uintptr_t)(&l_10);
    t18 = xi_divu64((uint32_t)loc_8, loc_c, (uint32_t)arg_0x10);
    t19 = xi_modu64((uint32_t)loc_8, loc_c, (uint32_t)arg_0x10);
    if (((uint32_t *)arg_0x14) == 0)
    {
        eax = t18;
    }
    else
    {
        eax = t18;
        ecx = (uintptr_t)((uint32_t *)arg_0x14);
        edx = t19;
    E_102667b2:;
        ((struct o_100013c0_t3 *)ecx)->f_0 = edx;
        loc_10 = l_10;
        loc_14 = l_14;
    }
E_102667b4:;
    arg_0x8 = (uint32_t)eax;
    esi = loc_10;
    edi = arg_0x8;
L_102667c1:;
E_102667c1:;
    arg_0x8 = esi;
    arg_0x4 = loc_14;
    t20 = xi_divu64(arg_0x8, arg_0x4, (uint32_t)arg_0x10);
    t21 = xi_modu64(arg_0x8, arg_0x4, (uint32_t)arg_0x10);
    if (1u)
    {
        eax = t20;
    }
    else
    {
        eax = t20;
        edx = t21;
    E_102667dc:;
        *(uint32_t *)XI_NARROW(0 + 0) = edx;
    }
E_102667de:;
    arg_0x14 = (uint32_t)eax;
    if (arg_0xc == 0u)
    {
        eax = (uint32_t)arg_0x14;
    }
    else
    {
        eax = (uint32_t)arg_0x14;
    E_102667eb:;
        edi = -(edi + (((uint32_t)eax) != 0u));
        eax = -((uint32_t)eax);
    }
E_102667f2:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edi;
    return (uint32_t)eax;
L_102667bf:;
E_102667bf:;
    edi = 0u;
    goto L_102667c1;
    return (uint32_t)eax;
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
#define Int64x32Div32(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a10) Int64x32Div32(((a0) == 0x10266623u ? 1u : (a0) == 0x10266625u ? 2u : (a0) == 0x10266629u ? 3u : (a0) == 0x1026662fu ? 4u : (a0) == 0x1026663au ? 5u : (a0) == 0x10266641u ? 6u : (a0) == 0x10266646u ? 7u : (a0) == 0x1026664du ? 8u : (a0) == 0x10266654u ? 9u : (a0) == 0x10266656u ? 10u : (a0) == 0x1026665du ? 11u : (a0) == 0x1026665fu ? 12u : (a0) == 0x10266663u ? 13u : (a0) == 0x1026666au ? 14u : (a0) == 0x1026666cu ? 15u : (a0) == 0x10266686u ? 16u : (a0) == 0x10266692u ? 17u : (a0) == 0x1026669eu ? 18u : (a0) == 0x102666adu ? 19u : (a0) == 0x102666afu ? 20u : (a0) == 0x102666bau ? 21u : (a0) == 0x102666c4u ? 22u : (a0) == 0x102666dbu ? 23u : (a0) == 0x102666e9u ? 24u : (a0) == 0x10266713u ? 25u : (a0) == 0x10266739u ? 26u : (a0) == 0x10266740u ? 27u : (a0) == 0x10266742u ? 28u : (a0) == 0x10266744u ? 29u : (a0) == 0x1026674bu ? 30u : (a0) == 0x10266758u ? 31u : (a0) == 0x1026675fu ? 32u : (a0) == 0x10266766u ? 33u : (a0) == 0x10266776u ? 34u : (a0) == 0x10266787u ? 35u : (a0) == 0x10266796u ? 36u : (a0) == 0x10266798u ? 37u : (a0) == 0x1026679cu ? 38u : (a0) == 0x102667b2u ? 39u : (a0) == 0x102667b4u ? 40u : (a0) == 0x102667bfu ? 41u : (a0) == 0x102667c1u ? 42u : (a0) == 0x102667dcu ? 43u : (a0) == 0x102667deu ? 44u : (a0) == 0x102667ebu ? 45u : (a0) == 0x102667f2u ? 46u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
