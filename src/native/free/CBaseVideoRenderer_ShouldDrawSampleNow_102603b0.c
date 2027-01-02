/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102603b0 */
#define XI_TYPED
#include "CBaseVideoRenderer_ShouldDrawSampleNow_102603b0.h"
#include "CBaseVideoRenderer_PreparePerformanceData_1025ff70.h"

uintptr_t CBaseVideoRenderer_ShouldDrawSampleNow(uint32_t pnx_entry, struct o_102603b0_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102603b0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    uint32_t l_14;
    uintptr_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_100746c0_2 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_100035b0_v27 **t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t5;
    uintptr_t t6;
    struct o_100057d0_v234 **t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102603ca;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102603cc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102603d4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102603f5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_1026043e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10260440;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10260448;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10260452;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10260456;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10260458;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10260460;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_1026046a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_1026046e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604bc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604c4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604c6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604ca;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604d6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604dc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604ea;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604f3;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604f7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102604fc;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_10260508;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_10260510;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_1026051a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_1026051e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_10260533;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_10260539;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_1026053d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_10260541;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_10260543;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260583;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260585;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026058d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026059a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102605b1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102605bd;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102605cf;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102605e2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102605e8;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102605f4;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102605f8;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102605fa;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260602;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260625;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026062b;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026062f;
        case 49:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260639;
        case 50:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260656;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260669;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026066e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260676;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026067a;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102606dc;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102606e2;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102606ee;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260711;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260713;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026073c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260758;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026075a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260762;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026076c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260770;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260772;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026077a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260784;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_10260788;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_1026079a;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607ae;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607b2;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607cc;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607ce;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607d5;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607dc;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607e0;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607e2;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607e9;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607f0;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102607f2;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    if (((int32_t)((struct o_102603b0_15 *)arg_0x8)->f_4) < 0)
    {
        ebx = arg_0xc;
        edi = (uintptr_t)((struct o_102603b0_15 *)arg_0x8);
    }
    else
    {
        eax = ((struct o_102603b0_15 *)arg_0x8)->f_4;
        ecx = ((struct o_102603b0_15 *)arg_0x8)->f_0;
        ebx = arg_0xc;
        edi = (uintptr_t)((struct o_102603b0_15 *)arg_0x8);
        zf = ((struct o_102603b0_15 *)arg_0x8)->f_4 == 0;
        sf = ((int32_t)((struct o_102603b0_15 *)arg_0x8)->f_4) < 0;
    E_102603ca:;
        if (!zf && !sf)
        {
            goto L_102603d4;
        }
    E_102603cc:;
        if ((uint32_t)ecx < 0x13880u)
        {
            goto L_102603f5;
        }
    L_102603d4:;
    E_102603d4:;
        ((struct o_102603b0_v798 *)edi)->f_0 = (uint32_t)((uint32_t)ecx - 0x13880u);
        t1 = (uint32_t)eax - ((uint32_t)ecx < 0x13880u);
        ((struct o_102603b0_v798 *)edi)->f_4 = t1;
        t2 = ((struct o_10005a40_v7900 *)ebx)->f_0 - 0x13880u;
        t3 = ((struct o_10005a40_v7900 *)ebx)->f_4;
        t4 = ((struct o_10005a40_v7900 *)ebx)->f_0;
        ((struct o_10005a40_v7900 *)ebx)->f_0 = t2;
        t5 = (t3 + ((t4 - 0x13880u) < t4)) - 1u;
        ((struct o_10005a40_v7900 *)ebx)->f_4 = t5;
    }
L_102603f5:;
E_102603f5:;
    self->f_118 = ((struct o_10088bd0_v731 *)edi)->f_0;
    t6 = ((struct o_10088bd0_v731 *)edi)->f_4;
    t7 = self->f_18;
    self->f_11c = t6;
    l_30.f_0 = (uintptr_t)(&l_10);
    l_34.f_0 = (uintptr_t)t7;
    XI_CALL_AT(-44, (uintptr_t)(*t7)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_10), (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)(&l_10));
    t8 = (uint32_t)l_10 - (uint32_t)self->f_20;
    t9 = ((uint32_t)l_c.f_0 - (uint32_t)self->f_24) - ((uint32_t)l_10 < (uint32_t)self->f_20);
    l_10 = t8;
    l_c.f_0 = t9;
    if (((int32_t)(((uint32_t)t9 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_4) - ((uint32_t)t8 < (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0))) > (-1))
    {
        eax = ((uint32_t)t9 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_4) - ((uint32_t)t8 < (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0);
        ecx = (uint32_t)t8 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0;
        edx = t8;
        ebp = t9;
        loc_10 = t8;
        loc_c = t9;
        goto L_10260452;
    }
    eax = ((uint32_t)t9 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_4) - ((uint32_t)t8 < (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0);
    ecx = (uint32_t)t8 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0;
    edx = t8;
    ebp = t9;
    sf = ((int32_t)((((uint32_t)t9 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_4) - ((uint32_t)t8 < (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0)) + 1u)) < 0;
    of = ((~(((uint32_t)t9 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_4) - ((uint32_t)t8 < (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0))) & ((((uint32_t)t9 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_4) - ((uint32_t)t8 < (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0)) ^ ((((uint32_t)t9 - (uint32_t)((struct o_10088bd0_v731 *)edi)->f_4) - ((uint32_t)t8 < (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0)) + 1u))) >> 0x1fu;
    loc_10 = t8;
    loc_c = t9;
E_1026043e:;
    if (sf != of)
    {
        goto L_10260448;
    }
E_10260440:;
    if ((uint32_t)ecx >= 0xe2329b00u)
    {
        goto L_10260452;
    }
L_10260448:;
E_10260448:;
    arg_0xc = 0xe2329b00u;
L_1026046e:;
E_1026046e:;
    l_30.f_0 = ebp;
    arg_0x8 = (uintptr_t)self->f_0;
    l_34.f_0 = edx;
    t10 = (uint32_t)(((int32_t)arg_0xc) >> 0x1fu);
    l_38.f_0 = t10;
    t11 = arg_0xc;
    l_3c.f_0 = t11;
    *out_eax = (uintptr_t)((struct o_100746c0_2 *)arg_0x8);
    t12 = ((struct o_100746c0_2 *)arg_0x8);
    t13 = XI_CALL_AT(-44, (uintptr_t)t12->f_c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)t10, (uintptr_t)edx, (uintptr_t)ebp);
    t14 = (-(t13 != 0)) + 1u;
    self->f_ec = t14;
    t15 = (*((uint32_t *)ebx)) - (uint32_t)(*((uintptr_t *)edi));
    t16 = self->f_110;
    arg_0x8 = t15;
    if (((int32_t)arg_0x8) > ((int32_t)((uint32_t)t16 + ((uint32_t)(((int32_t)((uint32_t)t16 + (((uint32_t)(((int32_t)t16) >> 0x1fu)) & 0x1fu))) >> 5u)))))
    {
        ecx = t14;
        edx = (uint32_t)t16 + ((uint32_t)(((int32_t)((uint32_t)t16 + (((uint32_t)(((int32_t)t16) >> 0x1fu)) & 0x1fu))) >> 5u));
        goto L_102604c6;
    }
    eax = (uint32_t)(((int32_t)((uint32_t)t16 + (((uint32_t)(((int32_t)t16) >> 0x1fu)) & 0x1fu))) >> 5u);
    ecx = t14;
    edx = (uint32_t)t16 + ((uint32_t)(((int32_t)((uint32_t)t16 + (((uint32_t)(((int32_t)t16) >> 0x1fu)) & 0x1fu))) >> 5u));
    ebx = t16;
    ebp = arg_0x8;
E_102604bc:;
    if (((int32_t)ebp) >= ((int32_t)((uint32_t)ebx - (uint32_t)eax)))
    {
        goto L_102604d6;
    }
    eax = ebp;
E_102604c4:;
L_102604ca:;
E_102604ca:;
    self->f_10c = eax;
    self->f_110 = eax;
L_102604d6:;
E_102604d6:;
    if (ecx == 0)
    {
        goto L_102604ea;
    }
E_102604dc:;
    t17 = ((struct o_100035b0_v27 **)arg_0x4);
    l_30.f_0 = (uintptr_t)t17;
    *out_eax = (uintptr_t)t17;
    t18 = XI_CALL_AT(-44, (uintptr_t)(*t17)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t17), (uintptr_t)0u, 1u, (uintptr_t)t17);
    if (t18 == 0)
    {
        goto L_102604f7;
    }
L_102604ea:;
E_102604ea:;
    if (self->f_e8 == 0xffffffffu)
    {
        goto L_102604f7;
    }
E_102604f3:;
    eax = 0u;
L_102604fc:;
E_102604fc:;
    l_18.f_0 = eax;
    if (((int32_t)arg_0xc) <= 0)
    {
        ecx = arg_0xc;
        loc_18 = eax;
    E_10260510:;
        if (((int32_t)ecx) >= ((int32_t)self->f_100))
        {
            goto L_10260533;
        }
        ebx = self->f_100;
    E_1026051a:;
        if (eax != 0)
        {
            goto L_10260533;
        }
    E_1026051e:;
        t19 = (uint32_t)ebx - ((uint32_t)(((int32_t)((uint32_t)ebx + (((uint32_t)(((int32_t)ebx) >> 0x1fu)) & 7u))) >> 3u));
        self->f_100 = t19;
    }
    else
    {
        ecx = arg_0xc;
        loc_18 = eax;
    E_10260508:;
        self->f_100 = 0u;
    }
L_10260539:;
E_10260539:;
    if (((int32_t)ecx) >= 0)
    {
    E_10260541:;
        ecx = 0u;
    }
    else
    {
    E_1026053d:;
        ecx = -(uint32_t)ecx;
    }
E_10260543:;
    t20 = (uint32_t)self->f_108 * 3u;
    l_14 = t20;
    t21 = ((uint32_t)ecx + t20) + (((uint32_t)(((int32_t)((uint32_t)ecx + t20)) >> 0x1fu)) & 3u);
    t22 = (uint32_t)l_10 - (uint32_t)self->f_138;
    l_1c.f_0 = (uint32_t)((uint32_t)(((int32_t)t21) >> 2u));
    l_8.f_0 = t22;
    if (((int32_t)(((uint32_t)l_c.f_0 - (uint32_t)self->f_13c) - ((uint32_t)l_10 < (uint32_t)self->f_138))) < 0)
    {
        eax = ((uint32_t)l_c.f_0 - (uint32_t)self->f_13c) - ((uint32_t)l_10 < (uint32_t)self->f_138);
        ecx = t22;
        edx = t22;
        ebx = (uint32_t)(((int32_t)t21) >> 2u);
        loc_14 = t20;
        loc_1c = (uint32_t)(((int32_t)t21) >> 2u);
        loc_8 = t22;
    }
    else
    {
        eax = ((uint32_t)l_c.f_0 - (uint32_t)self->f_13c) - ((uint32_t)l_10 < (uint32_t)self->f_138);
        ecx = t22;
        edx = t22;
        ebx = (uint32_t)(((int32_t)t21) >> 2u);
        zf = ((uint32_t)l_c.f_0 - (uint32_t)self->f_13c) == ((uint32_t)l_10 < (uint32_t)self->f_138);
        sf = ((int32_t)(((uint32_t)l_c.f_0 - (uint32_t)self->f_13c) - ((uint32_t)l_10 < (uint32_t)self->f_138))) < 0;
        loc_14 = t20;
        loc_1c = (uint32_t)(((int32_t)t21) >> 2u);
        loc_8 = t22;
    E_10260583:;
        if (!zf && !sf)
        {
            goto L_1026058d;
        }
    E_10260585:;
        if ((uint32_t)edx <= 0x989680u)
        {
            goto L_1026059a;
        }
    L_1026058d:;
    E_1026058d:;
        l_4.f_0 = 0u;
        l_8.f_0 = 0x989680u;
        edx = 0x989680u;
        loc_8 = 0x989680u;
    }
L_1026059a:;
E_1026059a:;
    t23 = self->f_10c;
    arg_0x4 = edx;
    if (((int32_t)((uint32_t)self->f_f4 * 3u)) <= ((int32_t)t23))
    {
        goto L_1026062b;
    }
E_102605b1:;
    if (self->f_ec == 0)
    {
    E_102605cf:;
        ebx = ((int32_t)((uint32_t)arg_0xc * 2u)) < ((int32_t)arg_0x8);
        ebp = arg_0xc;
    }
    else
    {
    E_102605bd:;
        ebx = ((int32_t)arg_0xc) <= ((int32_t)((uint32_t)arg_0x8 << 2u));
        ebp = arg_0xc;
    }
E_102605e2:;
    if (ebx != 0)
    {
        goto L_10260625;
    }
    edx = ebx;
E_102605e8:;
    if (((int32_t)self->f_108) > 80000)
    {
        goto L_10260625;
    }
E_102605f4:;
    if (((int32_t)eax) > 0)
    {
        goto L_10260625;
    }
    sf = ((int32_t)eax) < 0;
E_102605f8:;
    if (sf)
    {
        goto L_10260602;
    }
E_102605fa:;
    if ((uint32_t)ecx > 0x989680u)
    {
        goto L_10260625;
    }
L_10260602:;
E_10260602:;
    self->f_e8 = 0xffffffffu;
    self->f_108 = loc_1c;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = edx;
    return 0x80004005u;
L_10260452:;
E_10260452:;
    if (((int32_t)eax) < 0)
    {
        goto L_1026046a;
    }
    zf = eax == 0;
    sf = ((int32_t)eax) < 0;
E_10260456:;
    if (!zf && !sf)
    {
        goto L_10260460;
    }
E_10260458:;
    if ((uint32_t)ecx <= 0x1dcd6500u)
    {
        goto L_1026046a;
    }
L_10260460:;
E_10260460:;
    arg_0xc = 0x1dcd6500u;
    goto L_1026046e;
L_1026046a:;
E_1026046a:;
    arg_0xc = ecx;
    goto L_1026046e;
L_102604c6:;
E_102604c6:;
    eax = arg_0x8;
    goto L_102604ca;
L_102604f7:;
E_102604f7:;
    eax = 1u;
    goto L_102604fc;
L_10260533:;
E_10260533:;
    self->f_100 = ecx;
    goto L_10260539;
L_10260625:;
E_10260625:;
    ebx = loc_1c;
L_1026062f:;
E_1026062f:;
    if (loc_18 != 0)
    {
        goto L_10260669;
    }
E_10260639:;
    if (((int32_t)self->f_10c) <= ((int32_t)((uint32_t)arg_0x8 + ((uint32_t)(((int32_t)((uint32_t)arg_0x8 + (((uint32_t)(((int32_t)arg_0x8) >> 0x1fu)) & 0xfu))) >> 4u)))))
    {
        ecx = 0u;
        goto L_1026066e;
    }
E_10260656:;
    t24 = arg_0x8;
    if (((int32_t)ebp) <= ((int32_t)(-((uint32_t)t24 * 0xau))))
    {
        ecx = 0u;
        goto L_1026066e;
    }
L_10260669:;
E_10260669:;
    ecx = 1u;
L_1026066e:;
E_1026066e:;
    if (((int32_t)ebp) < (-9000000))
    {
        goto L_102606ee;
    }
E_10260676:;
    if (ecx == 0)
    {
        goto L_102606ee;
    }
E_1026067a:;
    l_30.f_0 = loc_8;
    l_34.f_0 = ebp;
    t25 = (uint32_t)(((int32_t)(loc_14 + (((uint32_t)(((int32_t)loc_14) >> 0x1fu)) & 3u))) >> 2u);
    self->f_108 = t25;
    t26 = self->f_10c;
    self->f_e8 = 0u;
    t27 = (uint32_t)(((int32_t)(((uint32_t)loc_8 + ((uint32_t)t26 * 3u)) + (((uint32_t)(((int32_t)((uint32_t)loc_8 + ((uint32_t)t26 * 3u))) >> 0x1fu)) & 3u))) >> 2u);
    self->f_10c = t27;
    *out_edx = ((uint32_t)(((int32_t)((uint32_t)loc_8 + ((uint32_t)t26 * 3u))) >> 0x1fu)) & 3u;
    CBaseVideoRenderer_PreparePerformanceData((struct o_1025ff70_0 *)self, ebp, loc_8);
    t28 = (uint32_t)(*out_edx);
    t29 = l_10;
    t30 = l_c.f_0;
    self->f_138 = t29;
    t31 = self->f_100;
    self->f_13c = t30;
    if (((int32_t)t31) <= ((int32_t)ebp))
    {
        edx = t28;
    }
    else
    {
        edx = t28;
    E_102606dc:;
        self->f_100 = ebp;
    }
E_102606e2:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = edx;
    return 0u;
L_1026062b:;
E_1026062b:;
    ebp = arg_0xc;
    goto L_1026062f;
L_102606ee:;
E_102606ee:;
    t32 = (uint32_t)self->f_e8 + 1u;
    t33 = self->f_100;
    self->f_e8 = t32;
    t34 = arg_0x8;
    self->f_10c = t34;
    if (((int32_t)t33) >= ((int32_t)(-(uint32_t)t34)))
    {
        eax = t33;
    }
    else
    {
        edx = -(uint32_t)t34;
    E_10260711:;
        eax = edx;
    }
E_10260713:;
    t35 = (uint32_t)eax + (uint32_t)((struct o_102603b0_v798 *)edi)->f_0;
    t36 = ((struct o_102603b0_v798 *)edi)->f_0;
    ((struct o_102603b0_v798 *)edi)->f_0 = t35;
    t37 = (((uint32_t)(((int32_t)eax) >> 0x1fu)) + (uint32_t)((struct o_102603b0_v798 *)edi)->f_4) + (((uint32_t)eax + (uint32_t)t36) < (uint32_t)t36);
    ((struct o_102603b0_v798 *)edi)->f_4 = t37;
    t38 = ((int32_t)(-(uint32_t)ebp)) > 0;
    arg_0x8 = t38;
    self->f_108 = ebx;
    if ((((int32_t)(-(uint32_t)ebp)) > 0) != 1u)
    {
        edx = -(uint32_t)ebp;
    E_1026079a:;
        t41 = l_10;
        t42 = l_c.f_0;
        self->f_138 = t41;
        self->f_13c = t42;
    }
    else
    {
        edx = -(uint32_t)ebp;
    E_1026073c:;
        t39 = ((struct o_10088bd0_v731 *)edi)->f_4;
        if (((int32_t)(((uint32_t)t39 - (uint32_t)self->f_13c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_138))) > (-1))
        {
            eax = ((uint32_t)t39 - (uint32_t)self->f_13c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_138);
            ecx = (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 - (uint32_t)self->f_138;
            ebx = ((struct o_10088bd0_v731 *)edi)->f_0;
            ebp = t39;
            goto L_1026076c;
        }
        eax = ((uint32_t)t39 - (uint32_t)self->f_13c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_138);
        ecx = (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 - (uint32_t)self->f_138;
        ebx = ((struct o_10088bd0_v731 *)edi)->f_0;
        ebp = t39;
        sf = ((int32_t)((((uint32_t)t39 - (uint32_t)self->f_13c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_138)) + 1u)) < 0;
        of = ((~(((uint32_t)t39 - (uint32_t)self->f_13c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_138))) & ((((uint32_t)t39 - (uint32_t)self->f_13c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_138)) ^ ((((uint32_t)t39 - (uint32_t)self->f_13c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_138)) + 1u))) >> 0x1fu;
    E_10260758:;
        if (sf != of)
        {
            goto L_10260762;
        }
    E_1026075a:;
        if ((uint32_t)ecx >= 0xe2329b00u)
        {
            goto L_1026076c;
        }
    L_10260762:;
    E_10260762:;
        arg_0x4 = 0xe2329b00u;
    L_10260788:;
    E_10260788:;
        self->f_13c = ebp;
        t40 = arg_0xc;
        self->f_138 = ebx;
        ebp = t40;
    }
E_102607ae:;
    if (((int32_t)edx) <= 0)
    {
    E_102607f0:;
        eax = ebp;
    }
    else
    {
    E_102607b2:;
        if (((int32_t)(((uint32_t)((struct o_10088bd0_v731 *)edi)->f_4 - (uint32_t)self->f_11c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_118))) > (-1))
        {
            eax = (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 - (uint32_t)self->f_118;
            edi = ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_4 - (uint32_t)self->f_11c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_118);
            goto L_102607dc;
        }
        eax = (uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 - (uint32_t)self->f_118;
        sf = ((int32_t)((((uint32_t)((struct o_10088bd0_v731 *)edi)->f_4 - (uint32_t)self->f_11c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_118)) + 1u)) < 0;
        of = ((~(((uint32_t)((struct o_10088bd0_v731 *)edi)->f_4 - (uint32_t)self->f_11c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_118))) & ((((uint32_t)((struct o_10088bd0_v731 *)edi)->f_4 - (uint32_t)self->f_11c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_118)) ^ ((((uint32_t)((struct o_10088bd0_v731 *)edi)->f_4 - (uint32_t)self->f_11c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_118)) + 1u))) >> 0x1fu;
        edi = ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_4 - (uint32_t)self->f_11c) - ((uint32_t)((struct o_10088bd0_v731 *)edi)->f_0 < (uint32_t)self->f_118);
    E_102607cc:;
        if (sf != of)
        {
            goto L_102607d5;
        }
    E_102607ce:;
        if ((uint32_t)eax >= 0xe2329b00u)
        {
            goto L_102607dc;
        }
    L_102607d5:;
    E_102607d5:;
        eax = 0xe2329b00u;
    }
L_102607f2:;
E_102607f2:;
    t43 = arg_0x4;
    l_30.f_0 = t43;
    l_34.f_0 = eax;
    *out_edx = t43;
    CBaseVideoRenderer_PreparePerformanceData((struct o_1025ff70_0 *)self, eax, t43);
    t44 = (*out_edx);
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = t44;
    return arg_0x8;
L_1026076c:;
E_1026076c:;
    if (((int32_t)eax) < 0)
    {
        goto L_10260784;
    }
    zf = eax == 0;
    sf = ((int32_t)eax) < 0;
E_10260770:;
    if (!zf && !sf)
    {
        goto L_1026077a;
    }
E_10260772:;
    if ((uint32_t)ecx <= 0x1dcd6500u)
    {
        goto L_10260784;
    }
L_1026077a:;
E_1026077a:;
    arg_0x4 = 0x1dcd6500u;
    goto L_10260788;
L_10260784:;
E_10260784:;
    arg_0x4 = ecx;
    goto L_10260788;
L_102607dc:;
E_102607dc:;
    if (((int32_t)edi) >= 0)
    {
        zf = edi == 0;
        sf = ((int32_t)edi) < 0;
    E_102607e0:;
        if (!zf && !sf)
        {
            goto L_102607e9;
        }
    E_102607e2:;
        if ((uint32_t)eax <= 0x1dcd6500u)
        {
            goto L_102607f2;
        }
    L_102607e9:;
    E_102607e9:;
        eax = 0x1dcd6500u;
    }
    goto L_102607f2;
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
#define CBaseVideoRenderer_ShouldDrawSampleNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) CBaseVideoRenderer_ShouldDrawSampleNow(((a0) == 0x102603cau ? 1u : (a0) == 0x102603ccu ? 2u : (a0) == 0x102603d4u ? 3u : (a0) == 0x102603f5u ? 4u : (a0) == 0x1026043eu ? 5u : (a0) == 0x10260440u ? 6u : (a0) == 0x10260448u ? 7u : (a0) == 0x10260452u ? 8u : (a0) == 0x10260456u ? 9u : (a0) == 0x10260458u ? 10u : (a0) == 0x10260460u ? 11u : (a0) == 0x1026046au ? 12u : (a0) == 0x1026046eu ? 13u : (a0) == 0x102604bcu ? 14u : (a0) == 0x102604c4u ? 15u : (a0) == 0x102604c6u ? 16u : (a0) == 0x102604cau ? 17u : (a0) == 0x102604d6u ? 18u : (a0) == 0x102604dcu ? 19u : (a0) == 0x102604eau ? 20u : (a0) == 0x102604f3u ? 21u : (a0) == 0x102604f7u ? 22u : (a0) == 0x102604fcu ? 23u : (a0) == 0x10260508u ? 24u : (a0) == 0x10260510u ? 25u : (a0) == 0x1026051au ? 26u : (a0) == 0x1026051eu ? 27u : (a0) == 0x10260533u ? 28u : (a0) == 0x10260539u ? 29u : (a0) == 0x1026053du ? 30u : (a0) == 0x10260541u ? 31u : (a0) == 0x10260543u ? 32u : (a0) == 0x10260583u ? 33u : (a0) == 0x10260585u ? 34u : (a0) == 0x1026058du ? 35u : (a0) == 0x1026059au ? 36u : (a0) == 0x102605b1u ? 37u : (a0) == 0x102605bdu ? 38u : (a0) == 0x102605cfu ? 39u : (a0) == 0x102605e2u ? 40u : (a0) == 0x102605e8u ? 41u : (a0) == 0x102605f4u ? 42u : (a0) == 0x102605f8u ? 43u : (a0) == 0x102605fau ? 44u : (a0) == 0x10260602u ? 45u : (a0) == 0x10260625u ? 46u : (a0) == 0x1026062bu ? 47u : (a0) == 0x1026062fu ? 48u : (a0) == 0x10260639u ? 49u : (a0) == 0x10260656u ? 50u : (a0) == 0x10260669u ? 51u : (a0) == 0x1026066eu ? 52u : (a0) == 0x10260676u ? 53u : (a0) == 0x1026067au ? 54u : (a0) == 0x102606dcu ? 55u : (a0) == 0x102606e2u ? 56u : (a0) == 0x102606eeu ? 57u : (a0) == 0x10260711u ? 58u : (a0) == 0x10260713u ? 59u : (a0) == 0x1026073cu ? 60u : (a0) == 0x10260758u ? 61u : (a0) == 0x1026075au ? 62u : (a0) == 0x10260762u ? 63u : (a0) == 0x1026076cu ? 64u : (a0) == 0x10260770u ? 65u : (a0) == 0x10260772u ? 66u : (a0) == 0x1026077au ? 67u : (a0) == 0x10260784u ? 68u : (a0) == 0x10260788u ? 69u : (a0) == 0x1026079au ? 70u : (a0) == 0x102607aeu ? 71u : (a0) == 0x102607b2u ? 72u : (a0) == 0x102607ccu ? 73u : (a0) == 0x102607ceu ? 74u : (a0) == 0x102607d5u ? 75u : (a0) == 0x102607dcu ? 76u : (a0) == 0x102607e0u ? 77u : (a0) == 0x102607e2u ? 78u : (a0) == 0x102607e9u ? 79u : (a0) == 0x102607f0u ? 80u : (a0) == 0x102607f2u ? 81u : 0u), (struct o_102603b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_102603b0_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
