/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e63e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcFriendUpdate_100e63e0.h"
#include "FFWCaAddQueryId_10107610.h"
#include "FFWCaInitQueryIdInfo_10103f50.h"
#include "NetCellFont_ClearBit0Slot_100e6370.h"
#include "gcCacheGetQueryIdInfoArea_100e1ad0.h"
#include "gcCacheSubmitQueryByIdList_100e6650.h"
#include "gcFriendAllListGet_100e7b20.h"
#include "gcFriendChrUpdateBussyCheck_100e67e0.h"
#include "gcFriendChrUpdateTimingCheck_100e6790.h"

uint32_t gcFriendUpdate(uint32_t pnx_entry, uintptr_t self, uint32_t in_cf, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100e63e0_v567 *t20;
    uintptr_t t21;
    struct o_100e63e0_v567 *t22;
    uint32_t t23;
    uint32_t t24;
    struct o_100e63e0_v567 *t25;
    uint32_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100e63f8;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            *out_esi = l_14.f_0;
            goto E_100e640f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            *out_esi = l_14.f_0;
            goto E_100e6414;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            *out_esi = l_14.f_0;
            goto E_100e6418;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            *out_esi = l_14.f_0;
            goto E_100e641e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            *out_esi = l_14.f_0;
            goto E_100e6423;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            *out_esi = l_14.f_0;
            goto E_100e642a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6440;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6453;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e645e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6471;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e648b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6493;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e64a2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e64bf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e64ca;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e64e6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6508;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e650e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6511;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e651d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6529;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e653d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6545;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6556;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6560;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6565;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6582;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6585;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e65ac;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e65f0;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e65f6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e65f9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6614;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_100e661f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6627;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6635;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_100e663d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6643;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_100e6646;
        default:
            break;
    }
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_132;
    if (((uint16_t)t1) == 0u)
    {
        eax = g_104df770;
    }
    else
    {
        eax = g_104df770;
    E_100e63f8:;
        ((struct o_100e63e0_v444 *)eax)->f_144 = 0u;
        if (((uint8_t)arg_0x4) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
            ecx = self;
            edx = in_edx;
            loc_10 = l_10 & 0xffffffu;
            goto L_100e641e;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        loc_10 = l_10 & 0xffffffu;
    E_100e640f:;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = in_edx;
        t2 = (gcFriendChrUpdateTimingCheck((*out_eax), (*out_ecx), (*out_edx), &pnx_callee_eax), pnx_callee_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    E_100e6414:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_100e641e;
        }
    E_100e6418:;
        arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
    L_100e642a:;
    E_100e642a:;
        ebx = 0x148u;
        ebp = 0u;
        esi = 0u;
        loc_8 = 0u;
        loc_c = 0u;
        loc_4 = 0x174u;
    L_100e6440:;
    E_100e6440:;
        t8 = (uintptr_t)(((unsigned char *)g_104df770 + XI_BY(0xa90, 0xc7c) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        *out_eax = g_104df770;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t9 = g_104df770;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (XI_AT(-44) gcFriendAllListGet(0u, ((void *)(*out_ecx)), ebp, t8, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t11 = ((void *)(*out_ecx));
        t12 = (*out_edx);
        eax = t10;
        ecx = (uintptr_t)t11;
        edx = t12;
        esi = t8;
    E_100e6453:;
        if (((int32_t)eax) >= 0)
        {
        E_100e645e:;
            if (!(((struct o_100e63e0_v486 *)esi)->f_98 & 1u))
            {
                eax = ((struct o_100e63e0_v486 *)esi)->f_98 & 1u;
                ecx = 0u;
                goto L_100e65f0;
            }
        E_100e6471:;
            t13 = ((struct o_100e63e0_v488 *)esi)->f_c;
            if ((((uint32_t)t13 >> 1u) & 0x3ffu) != 1u)
            {
                eax = ((uint32_t)t13 >> 1u) & 0x3ffu;
                ecx = t13;
                edx = ((struct o_100e63e0_v488 *)esi)->f_8;
                goto L_100e65f0;
            }
            eax = ((uint32_t)t13 >> 1u) & 0x3ffu;
            ecx = t13;
            edx = ((struct o_100e63e0_v488 *)esi)->f_8;
        E_100e648b:;
            if (0u)
            {
                goto L_100e65f0;
            }
        E_100e6493:;
            if (((uint32_t)edx & 0x10000u) == 0u)
            {
                eax = (uint32_t)edx & 0x10000u;
                goto L_100e65f0;
            }
            eax = (uint32_t)edx & 0x10000u;
            zf = ((uint32_t)edx & 0x10000u) == 0u;
            sf = ((int32_t)((uint32_t)edx & 0x10000u)) < 0;
        E_100e64a2:;
            cf = 0u;
            pf = PARITY(0u);
            of = 0u;
            {
                {
                    uint32_t c = 0x11u & 31u;
                    if (c)
                    {
                        uintptr_t a = edx;
                        uintptr_t b = ecx;
                        uintptr_t r;
                        r = ((uint32_t)a >> c) | ((uint32_t)b << (32 - c));
                        cf = ((uint32_t)a >> (c - 1)) & 1u;
                        of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                        zf = r == 0;
                        sf = ((uint32_t)r >> 31) & 1u;
                        pf = PARITY((uint32_t)r);
                        edx = r;
                    }
                }
            }
            if (!(((struct o_100e63e0_v516 *)esi)->a_18[(int32_t)((uint32_t)edx & 7u)].f_0 & 1u))
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100e63e0_v516 *)esi)->a_18[(int32_t)((uint32_t)edx & 7u)].f_0;
                ecx = (uint32_t)ecx >> 0x11u;
                edx = ((uint32_t)edx & 7u) << 4u;
                goto L_100e65f0;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100e63e0_v516 *)esi)->a_18[(int32_t)((uint32_t)edx & 7u)].f_0;
            ecx = (uint32_t)ecx >> 0x11u;
            esi = (uintptr_t)(&((struct o_100e63e0_v516 *)esi)->a_18[(int32_t)((uint32_t)edx & 7u)]);
            edx = ((uint32_t)edx & 7u) << 4u;
        E_100e64bf:;
            t14 = ((struct o_10023bd0_v525 *)esi)->f_2;
            if (((uint16_t)t14) != 1u)
            {
                goto L_100e65f0;
            }
        E_100e64ca:;
            if (((struct o_1002a380_v6 *)esi)->f_6 != ((struct o_100e19a0_v0 *)g_104df770)->f_130)
            {
                ecx = g_104df770;
                edx = ((struct o_1002a380_v6 *)esi)->f_6;
                goto L_100e65f0;
            }
            ecx = g_104df770;
        E_100e64e6:;
            t15 = ((struct o_10005a40_v6916 *)esi)->f_4;
            t16 = *(uint32_t *)(ecx + loc_c + 2904);
            if (t16 == (((t15 >> 8u) & 0xf0000u) | ((uint16_t)t15)))
            {
                eax = loc_c;
                edx = ((t15 >> 8u) & 0xf0000u) | ((uint16_t)t15);
            }
            else
            {
                eax = loc_c;
                edx = ((t15 >> 8u) & 0xf0000u) | ((uint16_t)t15);
            E_100e6508:;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t17 = NetCellFont_ClearBit0Slot(ebp);
                t18 = ((void *)(*out_ecx));
                t19 = (*out_edx);
                eax = t17;
                ecx = (uintptr_t)t18;
                edx = t19;
            E_100e650e:;
            }
        E_100e6511:;
            if (((uint8_t)arg_0x4) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
            E_100e651d:;
                if ((loc_10 >> 0x18u) != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (loc_10 >> 0x18u);
                }
                else
                {
                E_100e6529:;
                    if (((int32_t)ebp) < ((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_140))
                    {
                        eax = g_104df770;
                        ecx = (uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_140);
                    }
                    else
                    {
                        eax = g_104df770;
                        ecx = (uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_140);
                    E_100e653d:;
                        if (((int32_t)ebx) < 368)
                        {
                        E_100e6556:;
                            if (((struct o_100e63e0_v444 *)eax)->f_144 == 0)
                            {
                                ecx = ((struct o_100e63e0_v444 *)eax)->f_144;
                            E_100e6560:;
                                *out_edi = 0u;
                                *out_eax = (uintptr_t)((struct o_100e63e0_v567 *)eax);
                                {
                                    pnx_callee_eax = (uintptr_t)((struct o_100e63e0_v567 *)(*out_eax));
                                    t20 = (gcCacheGetQueryIdInfoArea(&pnx_callee_eax, out_ecx, out_edx), ((struct o_100e63e0_v567 *)pnx_callee_eax));
                                }
                                eax = (uintptr_t)t20;
                            E_100e6565:;
                                t21 = g_104df770;
                                ((struct o_100e19a0_v0 *)t21)->f_144 = ((struct o_100e63e0_v567 *)eax);
                                t22 = ((struct o_100e19a0_v0 *)g_104df770)->f_144;
                                FFWCaInitQueryIdInfo((struct o_10103f50_0 *)t22);
                            E_100e6582:;
                            }
                        E_100e6585:;
                            t23 = ((struct o_10005a40_v6916 *)esi)->f_4;
                            t24 = ((t23 >> 8u) & 0xf0000u) | ((uint16_t)t23);
                            t25 = ((struct o_100e19a0_v0 *)g_104df770)->f_144;
                            FFWCaAddQueryId((struct o_10107610_0 *)t25, t24, g_104df770);
                        E_100e65ac:;
                            *(uint16_t *)&(*(uint8_t *)((unsigned char *)g_104df770 + ((int32_t)ebx) * XI_BY(1, 5))) = (uint16_t)((uint16_t)ebp);
                            t26 = ((struct o_10005a40_v6916 *)esi)->f_4;
                            t27 = (void *)XI_NARROW(((t26 >> 8u) & 0xf0000u) | ((uint16_t)t26));
                            t28 = g_104df770;
                            *(uint32_t *)&(*(uint8_t *)((unsigned char *)t28 + ((int32_t)((uint32_t)loc_4)) * XI_BY(1, 5))) = (uint32_t)(uintptr_t)t27;
                            eax = (uint32_t)loc_4 + 4u;
                            ecx = (uintptr_t)t27;
                            edx = t28;
                            ebx = ebx + 2u;
                            loc_8 = (uint32_t)loc_8 + 1u;
                            loc_4 = (uint32_t)loc_4 + 4u;
                        }
                        else
                        {
                        E_100e6545:;
                            ((struct o_100e63e0_v596 *)eax)->f_140 = (uint16_t)((uint16_t)ebp);
                            loc_10 = (loc_10 & 0xffffffu) | 0x1000000u;
                        }
                    }
                }
            }
        }
    L_100e65f9:;
    E_100e65f9:;
        if (((int32_t)((uint32_t)loc_c + 0x100u)) < 76800)
        {
            ebp = (uint32_t)ebp + 1u;
            esi = (uint32_t)loc_c + 0x100u;
            loc_c = (uint32_t)loc_c + 0x100u;
            goto L_100e6440;
        }
    E_100e6614:;
        if (((uint8_t)arg_0x4) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        E_100e661f:;
            if ((loc_10 >> 0x18u) == 0u)
            {
            E_100e6627:;
                ((struct o_100e19a0_v0 *)g_104df770)->f_140 = (uint16_t)0u;
            }
        E_100e6635:;
            if (loc_8 == 0)
            {
                eax = loc_8;
            }
            else
            {
                eax = loc_8;
            E_100e663d:;
                *out_eax = eax;
                t32 = (XI_AT(-28) gcCacheSubmitQueryByIdList(eax));
                eax = t32;
            E_100e6643:;
            }
        }
    }
E_100e6646:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e641e:;
E_100e641e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t5 = gcFriendChrUpdateBussyCheck(((void *)(*out_ecx)), out_ecx);
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
E_100e6423:;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(((uint8_t)eax) == 0u))) << 0);
    goto L_100e642a;
L_100e65f0:;
E_100e65f0:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t29 = NetCellFont_ClearBit0Slot(ebp);
    t30 = ((void *)(*out_ecx));
    t31 = (*out_edx);
    eax = t29;
    ecx = (uintptr_t)t30;
    edx = t31;
E_100e65f6:;
    goto L_100e65f9;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a16) gcFriendUpdate(((a0) == 0x100e63f8u ? 1u : (a0) == 0x100e640fu ? 2u : (a0) == 0x100e6414u ? 3u : (a0) == 0x100e6418u ? 4u : (a0) == 0x100e641eu ? 5u : (a0) == 0x100e6423u ? 6u : (a0) == 0x100e642au ? 7u : (a0) == 0x100e6440u ? 8u : (a0) == 0x100e6453u ? 9u : (a0) == 0x100e645eu ? 10u : (a0) == 0x100e6471u ? 11u : (a0) == 0x100e648bu ? 12u : (a0) == 0x100e6493u ? 13u : (a0) == 0x100e64a2u ? 14u : (a0) == 0x100e64bfu ? 15u : (a0) == 0x100e64cau ? 16u : (a0) == 0x100e64e6u ? 17u : (a0) == 0x100e6508u ? 18u : (a0) == 0x100e650eu ? 19u : (a0) == 0x100e6511u ? 20u : (a0) == 0x100e651du ? 21u : (a0) == 0x100e6529u ? 22u : (a0) == 0x100e653du ? 23u : (a0) == 0x100e6545u ? 24u : (a0) == 0x100e6556u ? 25u : (a0) == 0x100e6560u ? 26u : (a0) == 0x100e6565u ? 27u : (a0) == 0x100e6582u ? 28u : (a0) == 0x100e6585u ? 29u : (a0) == 0x100e65acu ? 30u : (a0) == 0x100e65f0u ? 31u : (a0) == 0x100e65f6u ? 32u : (a0) == 0x100e65f9u ? 33u : (a0) == 0x100e6614u ? 34u : (a0) == 0x100e661fu ? 35u : (a0) == 0x100e6627u ? 36u : (a0) == 0x100e6635u ? 37u : (a0) == 0x100e663du ? 38u : (a0) == 0x100e6643u ? 39u : (a0) == 0x100e6646u ? 40u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
