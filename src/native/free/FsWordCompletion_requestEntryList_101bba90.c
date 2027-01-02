/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bba90 */
#define XI_TYPED
#include "FsWordCompletion_requestEntryList_101bba90.h"
#include "FsWordCompletion_SetupActive_101bb740.h"
#include "FsWordCompletion_find_category_101bb070.h"
#include "FsWordCompletion_get_entry_count_101baeb0.h"
#include "FsWordCompletion_get_entry_list_101baec0.h"
#include "Sjis_Remap82To83_1018fd90.h"

uintptr_t FsWordCompletion_requestEntryList(uint32_t pnx_entry, struct o_101bba90_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101bba90_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100016c0_v369 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbaa0;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbaa9;
        case 3:
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbab5;
        case 4:
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbabe;
        case 5:
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbac2;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbacb;
        case 7:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbacf;
        case 8:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbad3;
        case 9:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbadc;
        case 10:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbae0;
        case 11:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbb23;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbb39;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbb55;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbb65;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbb80;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbb88;
        case 17:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbb95;
        case 18:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbba0;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbab;
        case 20:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbb4;
        case 21:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbb8;
        case 22:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbc3;
        case 23:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbc7;
        case 24:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbcf;
        case 25:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbde;
        case 26:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbe6;
        case 27:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbf9;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbbfd;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bbc43;
        default:
            break;
    }
    if (arg1 != 0)
    {
        goto L_101bbaa9;
    }
E_101bbaa0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)in_eax & 0xffffff00u;
L_101bbaa9:;
E_101bbaa9:;
    if (arg2 != 0)
    {
        goto L_101bbb80;
    }
E_101bbab5:;
    if (((uint8_t)arg3) >= 7u)
    {
    E_101bbac2:;
        eax = ((uint32_t)arg2 & 0xffffff00u) | ((uint8_t)(((-(((uint8_t)arg3) < 0x13u)) & 0xf4u) + 0x13u));
    }
    else
    {
    E_101bbabe:;
        eax = ((uint32_t)arg2 & 0xffffff00u) | ((uint8_t)arg3);
    }
E_101bbacb:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101bbb23;
    }
E_101bbacf:;
    if (((uint8_t)((uint32_t)arg3 >> 8u)) != 0u)
    {
        goto L_101bbb23;
    }
E_101bbad3:;
    if (((uint8_t)((uint32_t)arg3 >> 0x10u)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint32_t)arg3 >> 0x10u);
        goto L_101bbb23;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint32_t)arg3 >> 0x10u);
E_101bbadc:;
    if (((uint8_t)((uint32_t)eax >> 8u)) != 0u)
    {
        goto L_101bbb23;
    }
E_101bbae0:;
    self->f_204 = 0u;
    self->f_200 = 0u;
    self->f_1fc = 0u;
    self->a_30[0] = (uint8_t)((uint8_t)((uint32_t)eax >> 8u));
    self->f_1f4 = 0u;
    self->f_1f8 = (uint8_t)((uint8_t)arg3);
    self->f_1f9 = (uint8_t)((uint8_t)((uint32_t)arg3 >> 8u));
    self->f_1fa = (uint8_t)((uint8_t)eax);
    self->f_1fb = (uint8_t)((uint8_t)((uint32_t)eax >> 8u));
    *out_ebx = arg3;
    {
        pnx_callee_eax = eax;
        t1 = ((XI_AT(-20) FsWordCompletion_SetupActive((struct o_101bb740_0 *)self, (*out_ebp), (*out_ebx), (uintptr_t)self, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t1 & 0xffffff00u) | 1u;
L_101bbb23:;
E_101bbb23:;
    self->f_204 = 0u;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = FsWordCompletion_find_category((struct o_101bb070_0 *)self, arg3, out_edx);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
    E_101bbb55:;
        self->f_200 = 0u;
        self->f_1fc = 0xffffffffu;
    }
    else
    {
        eax = t2;
        edx = t3;
        esi = t2;
    E_101bbb39:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (FsWordCompletion_get_entry_count((struct o_101baeb0_0 *)((struct o_100016c0_v369 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        t5 = (*out_edx);
        self->f_200 = t4;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (FsWordCompletion_get_entry_list((struct o_101baec0_0 *)((struct o_100016c0_v369 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        self->f_1fc = t6;
        eax = t6;
    }
E_101bbb65:;
    self->a_30[0] = (uint8_t)0u;
    self->f_1f4 = 0u;
    self->f_1f8 = (uint8_t)((uint8_t)arg3);
    self->f_1f9 = (uint8_t)((uint8_t)((uint32_t)arg3 >> 8u));
L_101bbc43:;
E_101bbc43:;
    self->f_1fa = (uint8_t)((uint8_t)((uint32_t)arg3 >> 0x10u));
    self->f_1fb = (uint8_t)((uint32_t)arg3 >> 0x18u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((((uint32_t)eax & 0xffff0000u) | ((uint32_t)arg3 >> 0x10u)) & 0xffffff00u) | 1u;
L_101bbb80:;
E_101bbb80:;
    if (self->f_1f4 != arg2)
    {
        goto L_101bbbfd;
    }
E_101bbb88:;
    esi = (uintptr_t)(&self->a_30[0]);
    edi = arg1;
    ecx = arg2;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = ((struct o_100384b0_v27 *)esi)->f_0_1;
            uint8_t b = ((struct o_10078260_v118 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_101bbbfd;
    }
E_101bbb95:;
    if (self->f_1f8 < 7u)
    {
        ebx = ((uint32_t)arg1 & 0xffffff00u) | self->f_1f8;
    }
    else
    {
        ebx = ((uint32_t)arg1 & 0xffffff00u) | self->f_1f8;
    E_101bbba0:;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((-(((uint8_t)ebx) < 0x13u)) & 0xf4u) + 0x13u));
    }
E_101bbbab:;
    if (((uint8_t)arg3) >= 7u)
    {
    E_101bbbb8:;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((-(((uint8_t)arg3) < 0x13u)) & 0xf4u) + 0x13u));
    }
    else
    {
    E_101bbbb4:;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg3);
    }
E_101bbbc3:;
    if (((uint8_t)ebx) != ((uint8_t)ecx))
    {
        goto L_101bbbf9;
    }
E_101bbbc7:;
    if (self->f_1f9 != ((uint8_t)((uint32_t)arg3 >> 8u)))
    {
        goto L_101bbbf9;
    }
E_101bbbcf:;
    if (self->f_1fa != ((uint8_t)((uint32_t)arg3 >> 0x10u)))
    {
        goto L_101bbbf9;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint32_t)arg3 >> 0x10u);
E_101bbbde:;
    if (self->f_1fb != ((uint8_t)((uint32_t)ecx >> 8u)))
    {
        goto L_101bbbf9;
    }
E_101bbbe6:;
    self->f_204 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)arg2 & 0xffffff00u;
L_101bbbf9:;
E_101bbbf9:;
L_101bbbfd:;
E_101bbbfd:;
    self->f_204 = 1u;
    esi = arg1;
    edi = (uintptr_t)(&self->a_30[0]);
    ecx = (uint32_t)arg2 >> 2u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_100784a0_v136 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg2 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_100384b0_v27 *)edi)->f_0_1 = (uint8_t)((struct o_10078260_v118 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    self->a_30[(int32_t)((uint32_t)arg2)] = (uint8_t)0u;
    self->f_1f4 = arg2;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        (XI_AT(-28) Sjis_Remap82To83(0u, (*out_ecx), (uintptr_t)(&self->a_30[0]), arg2, arg2, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_1f8 = (uint8_t)((uint8_t)arg3);
    self->f_1f9 = (uint8_t)((uint8_t)((uint32_t)arg3 >> 8u));
    eax = arg3;
    goto L_101bbc43;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_requestEntryList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a22) FsWordCompletion_requestEntryList(((a0) == 0x101bbaa0u ? 1u : (a0) == 0x101bbaa9u ? 2u : (a0) == 0x101bbab5u ? 3u : (a0) == 0x101bbabeu ? 4u : (a0) == 0x101bbac2u ? 5u : (a0) == 0x101bbacbu ? 6u : (a0) == 0x101bbacfu ? 7u : (a0) == 0x101bbad3u ? 8u : (a0) == 0x101bbadcu ? 9u : (a0) == 0x101bbae0u ? 10u : (a0) == 0x101bbb23u ? 11u : (a0) == 0x101bbb39u ? 12u : (a0) == 0x101bbb55u ? 13u : (a0) == 0x101bbb65u ? 14u : (a0) == 0x101bbb80u ? 15u : (a0) == 0x101bbb88u ? 16u : (a0) == 0x101bbb95u ? 17u : (a0) == 0x101bbba0u ? 18u : (a0) == 0x101bbbabu ? 19u : (a0) == 0x101bbbb4u ? 20u : (a0) == 0x101bbbb8u ? 21u : (a0) == 0x101bbbc3u ? 22u : (a0) == 0x101bbbc7u ? 23u : (a0) == 0x101bbbcfu ? 24u : (a0) == 0x101bbbdeu ? 25u : (a0) == 0x101bbbe6u ? 26u : (a0) == 0x101bbbf9u ? 27u : (a0) == 0x101bbbfdu ? 28u : (a0) == 0x101bbc43u ? 29u : 0u), (struct o_101bba90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (struct o_101bba90_1 *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (struct o_100016c0_v369 *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))
