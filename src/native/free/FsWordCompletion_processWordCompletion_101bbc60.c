/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bbc60 */
#define XI_TYPED
#include "FsWordCompletion_processWordCompletion_101bbc60.h"
#include "FsWordCompletion_find_category_101bb070.h"
#include "FsWordCompletion_get_entry_count_101baeb0.h"
#include "FsWordCompletion_get_entry_list_101baec0.h"

void FsWordCompletion_processWordCompletion(uint32_t pnx_entry, struct o_101bbc60_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, struct o_101bbc60_10 *machine_ebx, uintptr_t machine_edi, struct o_101bbc60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t sf;
    uint32_t t1;
    struct o_100030c0_v5 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100016c0_v369 *t3;
    uintptr_t t4;
    struct o_101bbc60_v517 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbc75;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbc7e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbc88;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbc90;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbc94;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbc9e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbca8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbcb2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbcba;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbcc8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbcd2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbcd9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbce2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd03;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd09;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd1c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd22;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd2b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd2d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd34;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd43;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd47;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd5a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd5e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd62;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd68;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd7d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd85;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd8e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbd92;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbda5;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbda8;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbdac;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbdaf;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbdb2;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbdbd;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbdc1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbdd4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbddd;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbde1;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbe04;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbe28;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbe37;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101bbe41;
        default:
            break;
    }
    if (self->f_204 != 1u)
    {
        goto L_101bbe41;
    }
    eax = (uint32_t)self->f_204 - 1u;
E_101bbc75:;
    t1 = self->f_0_1;
    if (((uint8_t)t1) == 0u)
    {
        goto L_101bbe37;
    }
E_101bbc7e:;
    if (self->f_1f8_1 < 7u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1f8_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1f8_1;
    E_101bbc88:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((-(((uint8_t)eax) < 0x13u)) & 0xf4u) + 0x13u));
    }
E_101bbc90:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101bbcba;
    }
E_101bbc94:;
    if (self->f_1f9_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1f9_1;
        goto L_101bbcba;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_1f9_1;
E_101bbc9e:;
    if (self->f_1fa_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1fa_1;
        goto L_101bbcba;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_1fa_1;
E_101bbca8:;
    if (self->f_1fb_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1fb_1;
        goto L_101bbcba;
    }
E_101bbcb2:;
    eax = self->f_14;
    ebx = (uintptr_t)self->f_c;
L_101bbce2:;
E_101bbce2:;
    t8 = ((uint32_t)eax - 1u) - ((uint32_t)(((int32_t)((uint32_t)eax - 1u)) >> 0x1fu));
    if (((int32_t)((uint32_t)(((int32_t)t8) >> 1u))) <= 0)
    {
        ecx = eax;
        ebp = 0u;
        edi = (uint32_t)(((int32_t)t8) >> 1u);
        loc_4 = eax;
        loc_8 = (uint32_t)eax - 1u;
        goto L_101bbd43;
    }
    ecx = eax;
    ebp = 0u;
    edi = (uint32_t)(((int32_t)t8) >> 1u);
    loc_4 = eax;
    loc_8 = (uint32_t)eax - 1u;
L_101bbd03:;
E_101bbd03:;
    if (((int32_t)edi) >= ((int32_t)loc_8))
    {
        goto L_101bbd43;
    }
E_101bbd09:;
    t9 = self->f_1f4;
    *out_eax = (uintptr_t)((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)edi)]->f_0;
    t10 = ((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)edi)]->f_0;
    t11 = XI_CALL_AT(-24, (uintptr_t)t10->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)edi)], (uintptr_t)0u, 2u, (uintptr_t)(&self->p_30), (uintptr_t)t9);
    eax = t11;
E_101bbd1c:;
    if (((int32_t)eax) >= 0)
    {
        ecx = eax;
        zf = eax == 0;
        sf = ((int32_t)eax) < 0;
        goto L_101bbd2b;
    }
    ecx = eax;
E_101bbd22:;
    eax = (uint32_t)edi - 1u;
    loc_8 = (uint32_t)edi - 1u;
L_101bbd34:;
E_101bbd34:;
    t12 = (uint32_t)ebp + ((uint32_t)(((int32_t)(((uint32_t)eax - (uint32_t)ebp) - ((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)ebp)) >> 0x1fu)))) >> 1u));
    if (((int32_t)t12) > ((int32_t)ebp))
    {
        edi = t12;
        goto L_101bbd03;
    }
    edi = t12;
L_101bbd43:;
E_101bbd43:;
    if (ecx == 0)
    {
        goto L_101bbd85;
    }
E_101bbd47:;
    t13 = self->f_1f4;
    *out_eax = (uintptr_t)(&self->p_30);
    t14 = XI_CALL_AT(-24, (uintptr_t)((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)edi)]->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)edi)], (uintptr_t)0u, 2u, (uintptr_t)(&self->p_30), (uintptr_t)t13);
    eax = t14;
E_101bbd5a:;
    if (eax == 0)
    {
        goto L_101bbd85;
    }
E_101bbd5e:;
    if (edi == ebp)
    {
    E_101bbd62:;
        if (ebp != loc_8)
        {
        E_101bbd68:;
            t15 = self->f_1f4;
            *out_eax = (uintptr_t)(&self->p_30);
            t16 = XI_CALL_AT(-24, (uintptr_t)((struct o_101bbc60_v456 *)ebx)->a_4[(int32_t)((uint32_t)edi)]->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101bbc60_v456 *)ebx)->a_4[(int32_t)((uint32_t)edi)], (uintptr_t)0u, 2u, (uintptr_t)(&self->p_30), (uintptr_t)t15);
            eax = t16;
            edi = (uint32_t)edi + 1u;
        }
    }
E_101bbd7d:;
    if (eax != 0)
    {
        goto L_101bbe28;
    }
L_101bbd85:;
E_101bbd85:;
    if (((int32_t)((uint32_t)edi - 1u)) < 0)
    {
        ebp = (uint32_t)edi - 1u;
        goto L_101bbdac;
    }
    eax = 0u;
    ebp = (uint32_t)edi - 1u;
L_101bbd8e:;
E_101bbd8e:;
    if (eax != 0)
    {
        goto L_101bbdaf;
    }
E_101bbd92:;
    t17 = self->f_1f4;
    *out_eax = (uintptr_t)(&self->p_30);
    t18 = XI_CALL_AT(-24, (uintptr_t)((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)ebp)]->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)ebp)], (uintptr_t)0u, 2u, (uintptr_t)(&self->p_30), (uintptr_t)t17);
    eax = t18;
E_101bbda5:;
    if (((int32_t)((uint32_t)ebp - 1u)) >= 0)
    {
        ebp = (uint32_t)ebp - 1u;
        goto L_101bbd8e;
    }
    ebp = (uint32_t)ebp - 1u;
E_101bbda8:;
    if (eax != 0)
    {
        goto L_101bbdaf;
    }
L_101bbdac:;
E_101bbdac:;
    ebp = (uint32_t)ebp + 1u;
L_101bbdb2:;
E_101bbdb2:;
    if (((int32_t)((uint32_t)edi + 1u)) >= ((int32_t)loc_4))
    {
        edi = (uint32_t)edi + 1u;
        goto L_101bbde1;
    }
    eax = 0u;
    edi = (uint32_t)edi + 1u;
L_101bbdbd:;
E_101bbdbd:;
    if (eax != 0)
    {
        goto L_101bbe04;
    }
E_101bbdc1:;
    t19 = self->f_1f4;
    *out_eax = (uintptr_t)(&self->p_30);
    t20 = XI_CALL_AT(-24, (uintptr_t)((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)edi)]->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100e3070_v95 **)ebx)[(int32_t)((uint32_t)edi)], (uintptr_t)0u, 2u, (uintptr_t)(&self->p_30), (uintptr_t)t19);
    eax = t20;
E_101bbdd4:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)loc_4))
    {
        edi = (uint32_t)edi + 1u;
        goto L_101bbdbd;
    }
    edi = (uint32_t)edi + 1u;
E_101bbddd:;
    if (eax != 0)
    {
        goto L_101bbe04;
    }
L_101bbde1:;
E_101bbde1:;
    self->f_1fc = (uint32_t)((uint32_t)edi - (uint32_t)ebp);
    t23 = ((uint32_t)ebp * 4u) + (uint32_t)ebx;
    self->f_200 = t23;
    self->f_204 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101bbcba:;
E_101bbcba:;
    t2 = self->f_1f8_4;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = ((struct o_100016c0_v369 *)FsWordCompletion_find_category((struct o_101bb070_0 *)self, t2, out_edx));
    t4 = (*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
E_101bbcc8:;
    if (((struct o_100016c0_v369 *)eax) == 0)
    {
        goto L_101bbe37;
    }
    edi = (uintptr_t)((struct o_100016c0_v369 *)eax);
E_101bbcd2:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (FsWordCompletion_get_entry_count((struct o_101baeb0_0 *)((struct o_101bbc60_v515 *)edi), &pnx_callee_eax), ((struct o_101bbc60_v517 *)pnx_callee_eax));
    }
    t6 = (*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
E_101bbcd9:;
    *out_eax = (uintptr_t)((struct o_101bbc60_v517 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t7 = (FsWordCompletion_get_entry_list((struct o_101baec0_0 *)((struct o_100016c0_v369 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    ebx = (uintptr_t)((struct o_101bbc60_v517 *)eax);
    eax = t7;
    goto L_101bbce2;
L_101bbd2b:;
E_101bbd2b:;
    if (zf || sf)
    {
        goto L_101bbd43;
    }
E_101bbd2d:;
    eax = loc_8;
    ebp = (uint32_t)edi + 1u;
    goto L_101bbd34;
L_101bbdaf:;
E_101bbdaf:;
    ebp = (uint32_t)ebp + 2u;
    goto L_101bbdb2;
L_101bbe04:;
E_101bbe04:;
    t21 = ((uint32_t)edi - (uint32_t)ebp) - 1u;
    self->f_1fc = t21;
    t22 = ((uint32_t)ebp * 4u) + (uint32_t)ebx;
    self->f_200 = t22;
    self->f_204 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101bbe28:;
E_101bbe28:;
    self->f_200 = 0u;
    self->f_1fc = 0u;
L_101bbe37:;
E_101bbe37:;
    self->f_204 = 0u;
L_101bbe41:;
E_101bbe41:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_processWordCompletion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) FsWordCompletion_processWordCompletion(((a0) == 0x101bbc75u ? 1u : (a0) == 0x101bbc7eu ? 2u : (a0) == 0x101bbc88u ? 3u : (a0) == 0x101bbc90u ? 4u : (a0) == 0x101bbc94u ? 5u : (a0) == 0x101bbc9eu ? 6u : (a0) == 0x101bbca8u ? 7u : (a0) == 0x101bbcb2u ? 8u : (a0) == 0x101bbcbau ? 9u : (a0) == 0x101bbcc8u ? 10u : (a0) == 0x101bbcd2u ? 11u : (a0) == 0x101bbcd9u ? 12u : (a0) == 0x101bbce2u ? 13u : (a0) == 0x101bbd03u ? 14u : (a0) == 0x101bbd09u ? 15u : (a0) == 0x101bbd1cu ? 16u : (a0) == 0x101bbd22u ? 17u : (a0) == 0x101bbd2bu ? 18u : (a0) == 0x101bbd2du ? 19u : (a0) == 0x101bbd34u ? 20u : (a0) == 0x101bbd43u ? 21u : (a0) == 0x101bbd47u ? 22u : (a0) == 0x101bbd5au ? 23u : (a0) == 0x101bbd5eu ? 24u : (a0) == 0x101bbd62u ? 25u : (a0) == 0x101bbd68u ? 26u : (a0) == 0x101bbd7du ? 27u : (a0) == 0x101bbd85u ? 28u : (a0) == 0x101bbd8eu ? 29u : (a0) == 0x101bbd92u ? 30u : (a0) == 0x101bbda5u ? 31u : (a0) == 0x101bbda8u ? 32u : (a0) == 0x101bbdacu ? 33u : (a0) == 0x101bbdafu ? 34u : (a0) == 0x101bbdb2u ? 35u : (a0) == 0x101bbdbdu ? 36u : (a0) == 0x101bbdc1u ? 37u : (a0) == 0x101bbdd4u ? 38u : (a0) == 0x101bbdddu ? 39u : (a0) == 0x101bbde1u ? 40u : (a0) == 0x101bbe04u ? 41u : (a0) == 0x101bbe28u ? 42u : (a0) == 0x101bbe37u ? 43u : (a0) == 0x101bbe41u ? 44u : 0u), (struct o_101bbc60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_101bbc60_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_101bbc60_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
