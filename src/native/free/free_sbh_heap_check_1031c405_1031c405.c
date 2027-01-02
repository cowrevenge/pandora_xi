/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031c405 */
#define XI_TYPED
#include "free_sbh_heap_check_1031c405_1031c405.h"

uintptr_t free_sbh_heap_check_1031c405(uint32_t pnx_entry, void *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1031b7ed_v2 *machine_ebx, struct o_1031c405_14 *machine_edi, struct o_1031c405_15 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-324)))
#define l_140 ((uint32_t *)(uintptr_t)(xi_my + (-320)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_154;
    struct o_100013c0_t3 l_150;
    struct o_100013c0_t3 l_14c;
    struct o_100013c0_t3 l_148;
    struct o_100013c0_t3 l_144;
    uint32_t l_140[64];
    uintptr_t l_40;
    uintptr_t l_3c;
    struct o_10005a40_v6732 l_38;
    uint32_t l_34;
    uint32_t l_30;
    uintptr_t l_2c;
    uint32_t l_28;
    struct o_100013c0_t3 l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_144;
    uint32_t loc_148;
    uint32_t loc_14c;
    uint32_t loc_150;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uint32_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14c.f_0;
            in_esi = l_148.f_0;
            in_ebx = l_144.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_144.f_0;
            *out_edi = l_14c.f_0;
            *out_esi = l_148.f_0;
            goto E_1031c42d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14c.f_0;
            in_esi = l_148.f_0;
            in_ebx = l_144.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_144.f_0;
            *out_edi = l_14c.f_0;
            *out_esi = l_148.f_0;
            goto E_1031c435;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14c.f_0;
            in_esi = l_148.f_0;
            in_ebx = l_144.f_0;
            loc_3c = l_3c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_144.f_0;
            *out_edi = l_14c.f_0;
            *out_esi = l_148.f_0;
            goto E_1031c44f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c451;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_14c = l_14c.f_0;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1031c453;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            goto E_1031c46a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c493;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c495;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1031c4b4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            goto E_1031c4ca;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c4d5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c4e8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c4f1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c4fa;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c507;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c50c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c517;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c51a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c528;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c531;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c53a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c546;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c553;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c559;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c55f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c56f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c57d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c58a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5a1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5ab;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5b6;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5c4;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5dc;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5e0;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5eb;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5f3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c5fe;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c601;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c60a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c616;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c629;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c62f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c637;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c646;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c656;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c65f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c66d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c675;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c688;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c68e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c69a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c6a5;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c6c9;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c6d0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c6d8;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_14c = l_14c.f_0;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1031c6f0;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_14c = l_14c.f_0;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1031c6f2;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            goto E_1031c6f7;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            goto E_1031c6fb;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c6ff;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c703;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c707;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c70b;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_8 = l_8;
            goto E_1031c70f;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c713;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c717;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c71b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c71f;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c723;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c727;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c72b;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c72f;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_150 = l_150.f_0;
            loc_40 = l_40;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_1031c731;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_144.f_0 = in_ebx;
    l_148.f_0 = in_esi;
    l_14c.f_0 = in_edi;
    t1 = (uint32_t)g_109f83f8 * 0x14u;
    l_150.f_0 = t1;
    l_154.f_0 = g_109f83fc;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-332, (uintptr_t)g_103290b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)g_109f83fc, (uintptr_t)t1);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_1031c435:;
        l_3c = g_109f83fc;
        l_24.f_0 = 0u;
        if (((int32_t)g_109f83f8) <= 0)
        {
            loc_4 = in_ebp;
            loc_144 = in_ebx;
            loc_148 = in_esi;
            loc_14c = in_edi;
            goto L_1031c6f0;
        }
        ebx = g_109f83fc;
        loc_3c = g_109f83fc;
    E_1031c44f:;
        loc_4 = in_ebp;
        loc_144 = in_ebx;
        loc_148 = in_esi;
        loc_14c = in_edi;
        loc_24 = 0u;
        loc_c = l_c.f_0;
        loc_14 = l_14;
    L_1031c453:;
    E_1031c453:;
        l_150.f_0 = 0x41c4u;
        t5 = ((struct o_1031c405_v820 *)ebx)->f_10;
        l_154.f_0 = t5;
        *out_eax = eax;
        *out_edx = edx;
        t6 = XI_CALL_AT(-332, (uintptr_t)g_103290b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)0x41c4u);
        t7 = (*out_edx);
        if (t6 != 0)
        {
            edx = t7;
            goto L_1031c6f7;
        }
        edx = t7;
        esi = t5;
    E_1031c46a:;
        l_30 = 0u;
        t8 = ((struct o_1031c405_v830 *)ebx)->f_c;
        l_10.f_0 = t8;
        l_2c = (uint32_t)((uint32_t)esi + 0x144u);
        t9 = ((struct o_1031c405_v830 *)ebx)->f_8;
        l_18 = t9;
        l_1c = 0u;
        l_34 = 0u;
        l_40 = (uint32_t)((uint32_t)esi + 0xc4u);
        loc_30 = 0u;
        loc_10 = t8;
        loc_2c = (uint32_t)esi + 0x144u;
        loc_18 = t9;
        loc_1c = 0u;
        loc_34 = 0u;
        loc_40 = (uint32_t)esi + 0xc4u;
        esi = (uint32_t)esi + 0xc4u;
        loc_c = l_c.f_0;
        loc_14 = l_14;
    L_1031c495:;
    E_1031c495:;
        l_150.f_0 = 0x40u;
        l_28 = 0u;
        l_20 = 0u;
        l_8 = 0u;
        edi = (uintptr_t)(l_140);
        eax = 0u;
        ecx = 0x40u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((int32_t)loc_18) < 0)
        {
            loc_28 = 0u;
            loc_20 = 0u;
            goto L_1031c68e;
        }
    E_1031c4b4:;
        l_150.f_0 = 0x8000u;
        l_154.f_0 = loc_10;
        *out_eax = eax;
        *out_edx = edx;
        t10 = XI_CALL_AT(-332, (uintptr_t)g_103290b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)loc_10, (uintptr_t)0x8000u);
        t11 = (*out_edx);
        if (t10 != 0)
        {
            edx = t11;
            goto L_1031c6fb;
        }
    E_1031c4ca:;
        edx = (uint32_t)l_10.f_0 + 0xffcu;
        ebx = 0u;
        loc_8 = l_8;
    L_1031c4d5:;
    E_1031c4d5:;
        if ((*(uint32_t *)((unsigned char *)((struct o_1031c405_v855 *)edx) - 4084)) != 0xffffffffu)
        {
            goto L_1031c70b;
        }
        esi = (uintptr_t)(((unsigned char *)((struct o_1031c405_v855 *)edx) - 4080));
    E_1031c4e8:;
        if (((struct o_1031c405_v857 *)edx)->f_0 != 0xffffffffu)
        {
            goto L_1031c70b;
        }
    L_1031c4f1:;
    E_1031c4f1:;
        if (!((uint32_t)((struct o_1031c405_v858 *)esi)->a_0[0].f_0 & 1u))
        {
            ecx = ((struct o_1031c405_v858 *)esi)->a_0[0].f_0;
            edi = ((struct o_1031c405_v858 *)esi)->a_0[0].f_0;
            goto L_1031c50c;
        }
        ecx = ((struct o_1031c405_v858 *)esi)->a_0[0].f_0;
        edi = ((struct o_1031c405_v858 *)esi)->a_0[0].f_0;
    E_1031c4fa:;
        if (((int32_t)((uint32_t)ecx - 1u)) > 1024)
        {
            goto L_1031c6ff;
        }
        ecx = (uint32_t)ecx - 1u;
    E_1031c507:;
        l_8 = (uint32_t)((uint32_t)loc_8 + 1u);
        loc_8 = (uint32_t)loc_8 + 1u;
    L_1031c528:;
    E_1031c528:;
        if (((int32_t)ecx) < 16)
        {
            goto L_1031c707;
        }
    E_1031c531:;
        if (((uint32_t)ecx & 0xfu) != 0u)
        {
            goto L_1031c707;
        }
    E_1031c53a:;
        if (((int32_t)ecx) > 4080)
        {
            goto L_1031c707;
        }
    E_1031c546:;
        if (*(uint32_t *)(ecx + esi - 4) != edi)
        {
            goto L_1031c703;
        }
        eax = (uint32_t)ecx + (uint32_t)esi;
    E_1031c553:;
        if ((uint32_t)eax < (uint32_t)edx)
        {
            esi = eax;
            goto L_1031c4f1;
        }
        zf = eax == edx;
    E_1031c559:;
        if (!zf)
        {
            goto L_1031c703;
        }
    E_1031c55f:;
        if (((int32_t)((uint32_t)ebx + 1u)) < 8)
        {
            edx = (uint32_t)edx + 0x1000u;
            ebx = (uint32_t)ebx + 1u;
            goto L_1031c4d5;
        }
        edx = (uint32_t)edx + 0x1000u;
    E_1031c56f:;
        if (((struct o_n23446 *)l_2c)->a_0[0].f_0 != loc_8)
        {
            goto L_1031c70f;
        }
        esi = l_2c;
    E_1031c57d:;
        l_c.f_0 = 0u;
        l_8 = (uintptr_t)(l_140);
        loc_8 = (uintptr_t)(l_140);
        loc_c = 0u;
        loc_14 = l_14;
        loc_28 = l_28;
        loc_30 = l_30;
        loc_20 = l_20;
        loc_1c = l_1c;
    L_1031c58a:;
    E_1031c58a:;
        l_14 = 0u;
        l_38.f_0 = (uintptr_t)((struct o_1031c405_v886 *)esi);
        if (((struct o_1031c405_v886 *)esi)->f_4 == (uintptr_t)((struct o_1031c405_v886 *)esi))
        {
            edx = (uintptr_t)((struct o_1031c405_v886 *)esi);
            edi = (uintptr_t)((((struct o_1031c405_v886 *)esi) + (1)));
            loc_14 = 0u;
            goto L_1031c656;
        }
        eax = ((struct o_1031c405_v886 *)esi)->f_4;
        edx = (uintptr_t)((struct o_1031c405_v886 *)esi);
        edi = (uintptr_t)((((struct o_1031c405_v886 *)esi) + (1)));
        loc_14 = 0u;
        loc_38 = (uintptr_t)((struct o_1031c405_v886 *)esi);
    L_1031c5a1:;
    E_1031c5a1:;
        if (loc_14 == ((struct o_100013c0_t3 *)loc_8)->f_0)
        {
            goto L_1031c629;
        }
    E_1031c5ab:;
        if ((uint32_t)eax < (uint32_t)l_10.f_0)
        {
            goto L_1031c71f;
        }
        ecx = l_10.f_0;
    E_1031c5b6:;
        if ((uint32_t)eax >= ((uint32_t)ecx + 0x8000u))
        {
            goto L_1031c71f;
        }
    E_1031c5c4:;
        if (((((uint32_t)eax & 0xffff0000u) | ((uint32_t)eax & 0xf000u)) + 0xcu) == ((((uint32_t)eax & 0xffff0000u) | ((uint32_t)eax & 0xf000u)) + 0xffcu))
        {
            edx = (((uint32_t)eax & 0xffff0000u) | ((uint32_t)eax & 0xf000u)) + 0xffcu;
            goto L_1031c713;
        }
        ecx = (((uint32_t)eax & 0xffff0000u) | ((uint32_t)eax & 0xf000u)) + 0xcu;
        edx = (((uint32_t)eax & 0xffff0000u) | ((uint32_t)eax & 0xf000u)) + 0xffcu;
    L_1031c5dc:;
    E_1031c5dc:;
        if (ecx == eax)
        {
            goto L_1031c5eb;
        }
    E_1031c5e0:;
        if ((uintptr_t)(((unsigned char *)((struct o_1031c405_v912 *)ecx) + ((int32_t)(((struct o_1031c405_v912 *)ecx)->f_0 & 0xfffffffeu)))) != edx)
        {
            ecx = (uintptr_t)(((unsigned char *)((struct o_1031c405_v912 *)ecx) + ((int32_t)(((struct o_1031c405_v912 *)ecx)->f_0 & 0xfffffffeu))));
            goto L_1031c5dc;
        }
        ecx = (uintptr_t)(((unsigned char *)((struct o_1031c405_v912 *)ecx) + ((int32_t)(((struct o_1031c405_v912 *)ecx)->f_0 & 0xfffffffeu))));
    L_1031c5eb:;
    E_1031c5eb:;
        if (ecx == edx)
        {
            goto L_1031c713;
        }
    E_1031c5f3:;
        if (((int32_t)(((uint32_t)(((int32_t)((struct o_1031c405_v858 *)eax)->a_0[0].f_0) >> 4u)) - 1u)) <= 63)
        {
            ecx = ((uint32_t)(((int32_t)((struct o_1031c405_v858 *)eax)->a_0[0].f_0) >> 4u)) - 1u;
        }
        else
        {
        E_1031c5fe:;
            l_150.f_0 = 0x3fu;
            ecx = 0x3fu;
        }
    E_1031c601:;
        if (ecx != loc_c)
        {
            goto L_1031c717;
        }
    E_1031c60a:;
        if (((struct o_1031c405_v925 *)eax)->f_8 != loc_38)
        {
            goto L_1031c71b;
        }
    E_1031c616:;
        l_14 = (uint32_t)(loc_14 + 1u);
        l_38.f_0 = (uintptr_t)((struct o_1031c405_v928 *)eax);
        if (((struct o_1031c405_v928 *)eax)->f_4 != esi)
        {
            edx = (uintptr_t)((struct o_1031c405_v928 *)eax);
            loc_14 = loc_14 + 1u;
            loc_38 = (uintptr_t)((struct o_1031c405_v928 *)eax);
            eax = ((struct o_1031c405_v928 *)eax)->f_4;
            goto L_1031c5a1;
        }
        edx = (uintptr_t)((struct o_1031c405_v928 *)eax);
        loc_14 = loc_14 + 1u;
    L_1031c629:;
    E_1031c629:;
        if (loc_14 != 0u)
        {
        E_1031c62f:;
            if (((int32_t)loc_c) >= 32)
            {
                ecx = loc_c;
            E_1031c646:;
                t14 = loc_20 | (0x80000000u >> (((uint32_t)ecx - 0x20u) & 0x1fu));
                l_20 = t14;
                t15 = loc_1c | (0x80000000u >> (((uint32_t)ecx - 0x20u) & 0x1fu));
                l_1c = t15;
                loc_20 = t14;
                loc_1c = t15;
            }
            else
            {
                ecx = loc_c;
                cf = (uint32_t)loc_c < 0x20u;
                pf = PARITY((uint8_t)((uint32_t)loc_c - 0x20u));
                zf = loc_c == 0x20u;
                sf = ((int32_t)((uint32_t)loc_c - 0x20u)) < 0;
                of = (((uint32_t)loc_c ^ 0x20u) & ((uint32_t)loc_c ^ ((uint32_t)loc_c - 0x20u))) >> 0x1fu;
            E_1031c637:;
                t12 = loc_28 | (0x80000000u >> ((uint32_t)ecx & 0x1fu));
                l_28 = t12;
                t13 = loc_30 | (0x80000000u >> ((uint32_t)ecx & 0x1fu));
                l_30 = t13;
                loc_28 = t12;
                loc_30 = t13;
            }
        }
    L_1031c656:;
    E_1031c656:;
        if (((struct o_1031c405_v964 *)edx)->f_4 != esi)
        {
            goto L_1031c727;
        }
    E_1031c65f:;
        if (loc_14 != ((struct o_100013c0_t3 *)loc_8)->f_0)
        {
            goto L_1031c727;
        }
        ecx = (uintptr_t)((struct o_100013c0_t3 *)loc_8);
    E_1031c66d:;
        if (((struct o_1031c405_v969 *)edi)->a_0[0].f_0 != edx)
        {
            goto L_1031c723;
        }
    E_1031c675:;
        l_c.f_0 = (uint32_t)((uint32_t)loc_c + 1u);
        l_8 = (uint32_t)((uint32_t)loc_8 + 4u);
        if (((int32_t)((uint32_t)loc_c + 1u)) < 64)
        {
            esi = (uintptr_t)((struct o_1031c405_v886 *)edi);
            loc_8 = (uint32_t)loc_8 + 4u;
            loc_c = (uint32_t)loc_c + 1u;
            goto L_1031c58a;
        }
        loc_c = (uint32_t)loc_c + 1u;
    E_1031c688:;
        ebx = l_3c;
        esi = l_40;
        loc_10 = l_10.f_0;
        loc_2c = l_2c;
        loc_18 = l_18;
        loc_34 = l_34;
    L_1031c68e:;
    E_1031c68e:;
        if (loc_28 != ((uint32_t *)esi)[-32])
        {
            goto L_1031c72b;
        }
    E_1031c69a:;
        if (loc_20 != ((struct o_1031c405_v969 *)esi)->a_0[0].f_0)
        {
            goto L_1031c72b;
        }
    E_1031c6a5:;
        l_10.f_0 = (uint32_t)(((uint32_t)loc_10) + 0x8000u);
        l_2c = (uint32_t)((uint32_t)loc_2c + 0x204u);
        l_18 = (uint32_t)(loc_18 << 1u);
        l_34 = (uint32_t)(loc_34 + 1u);
        l_40 = (uint32_t)((uint32_t)esi + 4u);
        if (((int32_t)(loc_34 + 1u)) < 32)
        {
            loc_10 = ((uint32_t)loc_10) + 0x8000u;
            loc_2c = (uint32_t)loc_2c + 0x204u;
            loc_18 = loc_18 << 1u;
            loc_34 = loc_34 + 1u;
            loc_40 = (uint32_t)esi + 4u;
            esi = (uint32_t)esi + 4u;
            goto L_1031c493;
        }
    E_1031c6c9:;
        if (loc_30 != ((struct o_1031c405_v995 *)ebx)->f_0)
        {
            goto L_1031c72f;
        }
    E_1031c6d0:;
        if (loc_1c != ((struct o_1031c405_v997 *)ebx)->f_4)
        {
            goto L_1031c72f;
        }
    E_1031c6d8:;
        t16 = l_24.f_0 + 1u;
        l_24.f_0 = t16;
        l_3c = (uint32_t)((uint32_t)ebx + 0x14u);
        if (((int32_t)t16) < ((int32_t)g_109f83f8))
        {
            eax = t16;
            loc_24 = t16;
            loc_3c = (uint32_t)ebx + 0x14u;
            ebx = (uint32_t)ebx + 0x14u;
            goto L_1031c451;
        }
        loc_4 = l_4.f_0;
        loc_144 = l_144.f_0;
        loc_148 = l_148.f_0;
        loc_14c = l_14c.f_0;
    L_1031c6f0:;
    E_1031c6f0:;
        eax = 0u;
    }
    else
    {
        eax = t2;
        edx = t4;
    E_1031c42d:;
        eax = 0xffffffffu;
        loc_4 = in_ebp;
        loc_144 = in_ebx;
        loc_148 = in_esi;
        loc_14c = in_edi;
    }
L_1031c6f2:;
E_1031c6f2:;
    *out_ebx = loc_144;
    *out_esi = loc_148;
    *out_edi = loc_14c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1031c451:;
E_1031c451:;
    loc_4 = l_4.f_0;
    loc_144 = l_144.f_0;
    loc_148 = l_148.f_0;
    loc_14c = l_14c.f_0;
    goto L_1031c453;
L_1031c493:;
E_1031c493:;
    goto L_1031c495;
L_1031c50c:;
E_1031c50c:;
    if (((int32_t)(((uint32_t)(((int32_t)ecx) >> 4u)) - 1u)) <= 63)
    {
        eax = ((uint32_t)(((int32_t)ecx) >> 4u)) - 1u;
    }
    else
    {
    E_1031c517:;
        l_150.f_0 = 0x3fu;
        eax = 0x3fu;
    }
E_1031c51a:;
    l_140[(int32_t)((uint32_t)eax)] = (uint32_t)(l_140[(int32_t)((uint32_t)eax)] + 1u);
    goto L_1031c528;
L_1031c6f7:;
E_1031c6f7:;
    l_150.f_0 = 0xfffffffeu;
    loc_150 = 0xfffffffeu;
L_1031c731:;
E_1031c731:;
    eax = loc_150;
    loc_4 = l_4.f_0;
    loc_144 = l_144.f_0;
    loc_148 = l_148.f_0;
    loc_14c = l_14c.f_0;
    goto L_1031c6f2;
L_1031c6fb:;
E_1031c6fb:;
    l_150.f_0 = 0xfffffffcu;
    loc_150 = 0xfffffffcu;
    goto L_1031c731;
L_1031c6ff:;
E_1031c6ff:;
    l_150.f_0 = 0xfffffffau;
    loc_150 = 0xfffffffau;
    goto L_1031c731;
L_1031c703:;
E_1031c703:;
    l_150.f_0 = 0xfffffff8u;
    loc_150 = 0xfffffff8u;
    goto L_1031c731;
L_1031c707:;
E_1031c707:;
    l_150.f_0 = 0xfffffff9u;
    loc_150 = 0xfffffff9u;
    goto L_1031c731;
L_1031c70b:;
E_1031c70b:;
    l_150.f_0 = 0xfffffffbu;
    loc_150 = 0xfffffffbu;
    goto L_1031c731;
L_1031c70f:;
E_1031c70f:;
    l_150.f_0 = 0xfffffff7u;
    loc_150 = 0xfffffff7u;
    goto L_1031c731;
L_1031c713:;
E_1031c713:;
    l_150.f_0 = 0xfffffff5u;
    loc_150 = 0xfffffff5u;
    goto L_1031c731;
L_1031c717:;
E_1031c717:;
    l_150.f_0 = 0xfffffff4u;
    loc_150 = 0xfffffff4u;
    goto L_1031c731;
L_1031c71b:;
E_1031c71b:;
    l_150.f_0 = 0xfffffff3u;
    loc_150 = 0xfffffff3u;
    goto L_1031c731;
L_1031c71f:;
E_1031c71f:;
    l_150.f_0 = 0xfffffff6u;
    loc_150 = 0xfffffff6u;
    goto L_1031c731;
L_1031c723:;
E_1031c723:;
    l_150.f_0 = 0xfffffff1u;
    loc_150 = 0xfffffff1u;
    goto L_1031c731;
L_1031c727:;
E_1031c727:;
    l_150.f_0 = 0xfffffff2u;
    loc_150 = 0xfffffff2u;
    goto L_1031c731;
L_1031c72b:;
E_1031c72b:;
    l_150.f_0 = 0xfffffff0u;
    loc_150 = 0xfffffff0u;
    goto L_1031c731;
L_1031c72f:;
E_1031c72f:;
    l_150.f_0 = 0xffffffefu;
    loc_150 = 0xffffffefu;
    goto L_1031c731;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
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
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_sbh_heap_check_1031c405(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) free_sbh_heap_check_1031c405(((a0) == 0x1031c42du ? 1u : (a0) == 0x1031c435u ? 2u : (a0) == 0x1031c44fu ? 3u : (a0) == 0x1031c451u ? 4u : (a0) == 0x1031c453u ? 5u : (a0) == 0x1031c46au ? 6u : (a0) == 0x1031c493u ? 7u : (a0) == 0x1031c495u ? 8u : (a0) == 0x1031c4b4u ? 9u : (a0) == 0x1031c4cau ? 10u : (a0) == 0x1031c4d5u ? 11u : (a0) == 0x1031c4e8u ? 12u : (a0) == 0x1031c4f1u ? 13u : (a0) == 0x1031c4fau ? 14u : (a0) == 0x1031c507u ? 15u : (a0) == 0x1031c50cu ? 16u : (a0) == 0x1031c517u ? 17u : (a0) == 0x1031c51au ? 18u : (a0) == 0x1031c528u ? 19u : (a0) == 0x1031c531u ? 20u : (a0) == 0x1031c53au ? 21u : (a0) == 0x1031c546u ? 22u : (a0) == 0x1031c553u ? 23u : (a0) == 0x1031c559u ? 24u : (a0) == 0x1031c55fu ? 25u : (a0) == 0x1031c56fu ? 26u : (a0) == 0x1031c57du ? 27u : (a0) == 0x1031c58au ? 28u : (a0) == 0x1031c5a1u ? 29u : (a0) == 0x1031c5abu ? 30u : (a0) == 0x1031c5b6u ? 31u : (a0) == 0x1031c5c4u ? 32u : (a0) == 0x1031c5dcu ? 33u : (a0) == 0x1031c5e0u ? 34u : (a0) == 0x1031c5ebu ? 35u : (a0) == 0x1031c5f3u ? 36u : (a0) == 0x1031c5feu ? 37u : (a0) == 0x1031c601u ? 38u : (a0) == 0x1031c60au ? 39u : (a0) == 0x1031c616u ? 40u : (a0) == 0x1031c629u ? 41u : (a0) == 0x1031c62fu ? 42u : (a0) == 0x1031c637u ? 43u : (a0) == 0x1031c646u ? 44u : (a0) == 0x1031c656u ? 45u : (a0) == 0x1031c65fu ? 46u : (a0) == 0x1031c66du ? 47u : (a0) == 0x1031c675u ? 48u : (a0) == 0x1031c688u ? 49u : (a0) == 0x1031c68eu ? 50u : (a0) == 0x1031c69au ? 51u : (a0) == 0x1031c6a5u ? 52u : (a0) == 0x1031c6c9u ? 53u : (a0) == 0x1031c6d0u ? 54u : (a0) == 0x1031c6d8u ? 55u : (a0) == 0x1031c6f0u ? 56u : (a0) == 0x1031c6f2u ? 57u : (a0) == 0x1031c6f7u ? 58u : (a0) == 0x1031c6fbu ? 59u : (a0) == 0x1031c6ffu ? 60u : (a0) == 0x1031c703u ? 61u : (a0) == 0x1031c707u ? 62u : (a0) == 0x1031c70bu ? 63u : (a0) == 0x1031c70fu ? 64u : (a0) == 0x1031c713u ? 65u : (a0) == 0x1031c717u ? 66u : (a0) == 0x1031c71bu ? 67u : (a0) == 0x1031c71fu ? 68u : (a0) == 0x1031c723u ? 69u : (a0) == 0x1031c727u ? 70u : (a0) == 0x1031c72bu ? 71u : (a0) == 0x1031c72fu ? 72u : (a0) == 0x1031c731u ? 73u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (struct o_1031b7ed_v2 *)(uintptr_t)(a13), (struct o_1031c405_14 *)(uintptr_t)(a14), (struct o_1031c405_15 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
