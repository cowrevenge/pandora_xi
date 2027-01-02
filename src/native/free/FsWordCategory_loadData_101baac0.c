/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101baac0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWordCategory_loadData_101baac0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsWordCategory_FsWordCategory_load_entries_101ba830.h"
#include "FsWordCategory_FsWordCategory_set_entries_101ba6e0.h"
#include "FsWordCategory__loadEngData_101ba9d0.h"
#include "FsWordCategory__loadJpnData_101ba740.h"
#include "FsWordEntry_FsWordEntry_set_PciPci5FS_ID_101bc7f0.h"
#include "FsWordEntry_ctor_101bc740.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"

uint32_t FsWordCategory_loadData(uint32_t pnx_entry, struct o_101baac0_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101baac0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct x_FsWordEntry *t19;
    uintptr_t t2;
    struct x_FsWordEntry *t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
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
    struct o_101baac0_v950 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_101baac0_19 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_101baac0_v950 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_100013c0_t3 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_101baac0_v1063 *t60;
    uintptr_t t61;
    struct o_100013c0_v172 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101baada;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101baae7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            goto E_101bab02;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_101bab12;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_101bab1c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_101bab26;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_101bab34;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bab3b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bab54;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bab6a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bab7c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4.f_0;
            goto E_101bab87;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_101bab90;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_101bab91;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bab9a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_101baba8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4.f_0;
            goto E_101babae;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_101babb0;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101babb9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101babbb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101babcd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101babd6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101babdf;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac04;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac08;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac11;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac1c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_101bac20;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac63;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac6b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac88;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac90;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bac95;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bacb3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bacbb;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101baccc;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bacda;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bace2;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bacee;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bacf6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bacff;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad09;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad0b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad10;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_101bad18;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad22;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad2a;
        case 48:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad37;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad39;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad3d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad4c;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad57;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad6c;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad70;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad76;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad7e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bad8a;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bada0;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bada4;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101badaf;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101badbb;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101badc2;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_8 = 1u;
    if (arg_0x10 != 1u)
    {
    E_101baae7:;
        l_24.f_0 = (uintptr_t)(&l_8);
        t2 = arg_0xc;
        l_28.f_0 = t2;
        t3 = arg_0x8;
        l_2c.f_0 = t3;
        t4 = ((struct o_101baac0_19 *)arg_0x4);
        l_30.f_0 = (uintptr_t)t4;
        *out_eax = (uintptr_t)t4;
        *out_edx = t3;
        t5 = (XI_AT(-52) FsWordCategory__loadJpnData(in_df, (uintptr_t)t4, t3, t2, (uintptr_t)(&l_8), out_ecx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    E_101bab02:;
        l_10.f_0 = eax;
        ebp = l_8;
        edi = eax;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_8 = l_8;
        loc_10 = eax;
        eax = (uintptr_t)((struct o_101baac0_19 *)arg_0x4);
    }
    else
    {
    E_101baada:;
        t1 = ((struct o_101baac0_19 *)arg_0x4)->f_44;
        l_10.f_0 = t1;
        eax = (uintptr_t)((struct o_101baac0_19 *)arg_0x4);
        edx = in_edx;
        ebp = 1u;
        edi = t1;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_8 = 1u;
        loc_10 = t1;
    }
E_101bab12:;
    if (self->f_18 == 0)
    {
        goto L_101bab34;
    }
    ecx = (uintptr_t)self->f_18;
E_101bab1c:;
    if (self->f_15_1 != ((struct o_1005e290_0 *)eax)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        goto L_101bab34;
    }
E_101bab26:;
    if (self->f_1c == (uint32_t)edi + 1u)
    {
        ecx = self->f_1c;
        goto L_101bac20;
    }
    edx = (uint32_t)edi + 1u;
L_101bab34:;
E_101bab34:;
    *out_edx = edx;
    XI_CALL_AT(-32, (uintptr_t)(*(uint32_t *)((unsigned char *)(self->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    edx = t7;
E_101bab3b:;
    l_24.f_0 = (uintptr_t)(&g_1037c98c);
    self->f_1c = (uint32_t)((uint32_t)ebp + (uint32_t)edi);
    t8 = ((uint32_t)ebp * 4u) + ((uint32_t)edi * 4u);
    l_28.f_0 = t8;
    l_2c.f_0 = (uintptr_t)(&self->f_18);
    *out_ecx = t8;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        (XI_AT(-48) TextInputFiles_AllocZeroed(0u, (void *)(*out_ecx), (uintptr_t)(&self->f_18), t8, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    ecx = t9;
E_101bab54:;
    l_30.f_0 = (uintptr_t)(&g_1037c960);
    l_34.f_0 = (uint32_t)((uint32_t)edi * 4u);
    l_38.f_0 = (uintptr_t)(&self->f_20);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi * 4u;
    {
        l_30.f_0 = (uintptr_t)(&g_1037c960);
        l_2c.f_0 = l_2c.f_0;
        (XI_AT(-60) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_20), (uint32_t)edi * 4u, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
E_101bab6a:;
    self->f_28 = edi;
    t12 = (uint32_t)self->f_1c * 0x18u;
    l_3c.f_0 = t12;
    *out_eax = t12;
    t13 = self->f_1c;
    {
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t14 = (uint32_t)(XI_AT(-64) Allocator_Generic(XI_ROOM(t12), &pnx_callee_eax, out_ecx, out_edx));
    }
    t15 = (uint32_t)(*out_edx);
    eax = t14;
    edx = t15;
    edi = t13;
E_101bab7c:;
    l_4.f_0 = eax;
    if (eax == 0)
    {
    E_101babae:;
        eax = 0u;
    }
    else
    {
        loc_4 = eax;
    E_101bab87:;
        l_c.f_0 = eax;
        if (((int32_t)((uint32_t)edi - 1u)) >= 0)
        {
            edi = (uint32_t)edi - 1u;
            loc_c = eax;
        E_101bab90:;
            edi = (uint32_t)edi + 1u;
        L_101bab91:;
        E_101bab91:;
            *out_eax = eax;
            *out_edx = edx;
            t16 = FsWordEntry_ctor((struct o_101bc740_0 *)((struct o_101baac0_v870 *)loc_c));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        E_101bab9a:;
            t18 = (uint32_t)l_c.f_0 + 0x18u;
            l_c.f_0 = t18;
            if (edi != 1u)
            {
                edi = (uint32_t)edi - 1u;
                loc_4 = l_4.f_0;
                loc_c = t18;
                goto L_101bab91;
            }
        E_101baba8:;
            eax = l_4.f_0;
        }
    }
E_101babb0:;
    self->f_24 = eax;
    if (((int32_t)ebp) > 0)
    {
    E_101babb9:;
        eax = 0u;
        ecx = 0u;
    L_101babbb:;
    E_101babbb:;
        t19 = (struct x_FsWordEntry *)XI_NARROW((uint32_t)ecx + (uint32_t)self->f_24);
        self->f_18->a_0[(int32_t)((uint32_t)eax)] = t19;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebp))
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uint32_t)ecx + 0x18u;
            goto L_101babbb;
        }
        edx = (uintptr_t)t19;
    }
E_101babcd:;
    if (((int32_t)ebp) >= ((int32_t)self->f_1c))
    {
        ecx = ebp;
    }
    else
    {
        ecx = ebp;
    E_101babd6:;
        eax = (uint32_t)ebp * 0x18u;
        edx = 0u;
    L_101babdf:;
    E_101babdf:;
        t20 = (struct x_FsWordEntry *)XI_NARROW((uint32_t)eax + (uint32_t)self->f_24);
        self->f_18->a_0[(int32_t)((uint32_t)ecx)] = t20;
        t21 = (uint32_t)eax + (uint32_t)self->f_24;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) = t21;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)self->f_1c))
        {
            eax = (uint32_t)eax + 0x18u;
            ecx = (uint32_t)ecx + 1u;
            edx = (uint32_t)edx + 4u;
            goto L_101babdf;
        }
        ecx = (uint32_t)ecx + 1u;
        edx = (uint32_t)edx + 4u;
    E_101bac04:;
        ebp = l_8;
    }
E_101bac08:;
    t22 = (uintptr_t)self->f_18;
    if (t22 == 0)
    {
        goto L_101badbb;
    }
E_101bac11:;
    if (self->f_20 == 0)
    {
        goto L_101badbb;
    }
E_101bac1c:;
    eax = (uintptr_t)((struct o_101baac0_19 *)arg_0x4);
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_10 = l_10.f_0;
L_101bac20:;
E_101bac20:;
    self->f_2c = (uint8_t)0xfdu;
    self->f_2d = ((struct o_100a12a0_v388 *)eax)->f_0;
    self->f_31 = (uint8_t)0xfdu;
    self->f_32 = (uint8_t)0u;
    t23 = ((struct o_100a12a0_v388 *)eax)->f_0;
    arg_0x4 = (uintptr_t)(&((struct o_100a12a0_v388 *)eax)->p_4);
    l_24.f_0 = t23;
    t24 = (uintptr_t)((struct o_100a12a0_v388 *)eax);
    edi = (uint32_t)t24 + 0x24u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t25 = (~((uint32_t)ecx)) - 1u;
    l_28.f_0 = t25;
    l_2c.f_0 = (uint32_t)((uint32_t)t24 + 0x24u);
    t26 = arg_0x4;
    edi = t26;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t27 = (~((uint32_t)ecx)) - 1u;
    l_30.f_0 = t27;
    l_34.f_0 = t26;
    *out_eax = (uint32_t)eax;
    *out_edx = t26;
    t28 = FsWordEntry_FsWordEntry_set_PciPci5FS_ID((struct o_101bc7b0_0 *)self, t25, t23, t26, t27, (uint32_t)t24 + 0x24u);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_101bac63:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101badbb;
    }
E_101bac6b:;
    t30 = self->f_14_4;
    l_24.f_0 = t30;
    t31 = self->f_10;
    l_28.f_0 = t31;
    t32 = self->f_c;
    l_2c.f_0 = t32;
    t33 = self->f_8;
    l_30.f_0 = t33;
    t34 = self->f_4;
    l_34.f_0 = t34;
    *out_eax = (uintptr_t)self->f_18;
    *out_edx = t34;
    t35 = self->f_18;
    t36 = FsWordEntry_FsWordEntry_set_PciPci5FS_ID((struct o_101bc7b0_0 *)t35->a_0[0], t31, t30, t34, t33, t32);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_101bac88:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101badbb;
    }
E_101bac90:;
    if (ebp != 2u)
    {
        goto L_101bacbb;
    }
E_101bac95:;
    t38 = self->f_14_4;
    l_24.f_0 = t38;
    t39 = (uint32_t)self->f_8 - 4u;
    l_28.f_0 = t39;
    t40 = (uint32_t)self->f_4 + 2u;
    l_2c.f_0 = t40;
    t41 = self->f_8;
    l_30.f_0 = t41;
    t42 = self->f_4;
    l_34.f_0 = t42;
    *out_eax = (uintptr_t)self->f_18;
    *out_edx = t40;
    t43 = self->f_18;
    t44 = FsWordEntry_FsWordEntry_set_PciPci5FS_ID((struct o_101bc7b0_0 *)t43->a_0[1], t39, t38, t42, t41, t40);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_101bacb3:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101badbb;
    }
L_101bacbb:;
E_101bacbb:;
    if (arg_0x10 != 1u)
    {
        ecx = arg_0xc;
        edx = arg_0x8;
        goto L_101bacee;
    }
    ecx = arg_0xc;
    edx = arg_0x8;
E_101baccc:;
    l_24.f_0 = ecx;
    l_28.f_0 = edx;
    t46 = l_10.f_0;
    l_2c.f_0 = t46;
    *out_eax = t46;
    *out_edx = edx;
    {
        l_24.f_0 = ecx;
        t47 = FsWordCategory_FsWordCategory_set_entries((struct o_101ba6e0_0 *)self, t46, edx, in_df);
    }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_101bacda:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101badbb;
    }
E_101bace2:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101bacee:;
E_101bacee:;
    if (self->f_15_1 == 1u)
    {
        goto L_101bad10;
    }
    eax = self->f_15_1 - 1u;
E_101bacf6:;
    if (eax == 3u)
    {
        eax = l_10.f_0;
        goto L_101bad0b;
    }
    eax = l_10.f_0;
E_101bacff:;
    l_24.f_0 = ecx;
    l_28.f_0 = edx;
    l_2c.f_0 = eax;
    *out_eax = eax;
    {
        l_24.f_0 = ecx;
        t49 = (XI_AT(-48) FsWordCategory__loadEngData((uintptr_t)self, eax, in_af, in_cf, in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_101bad09:;
L_101bad22:;
E_101bad22:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101badbb;
    }
E_101bad2a:;
    t53 = self->f_28;
    arg_0xc = 0u;
    if (((int32_t)t53) <= 0)
    {
        eax = t53;
    }
    else
    {
        eax = t53;
    E_101bad37:;
        ecx = 0u;
    L_101bad3d:;
    E_101bad3d:;
        arg_0x8 = ecx;
        arg_0x4 = (uint32_t)ecx + 1u;
        if (((int32_t)((uint32_t)ecx + 1u)) >= ((int32_t)eax))
        {
            ebx = (uint32_t)ecx + 1u;
        }
        else
        {
            ebx = (uint32_t)ecx + 1u;
        E_101bad4c:;
            arg_0x10 = (uint32_t)ecx * 4u;
            ebp = (uint32_t)ecx * 4u;
        L_101bad57:;
        E_101bad57:;
            t54 = self->f_20->a_0[(int32_t)((uint32_t)ebx)];
            l_24.f_0 = t54;
            *out_eax = t54;
            *out_edx = *(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)))));
            t55 = (struct o_100013c0_t3 *)XI_NARROW(*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5))))));
            t56 = XI_CALL_AT(-32, (uintptr_t)t55->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)))), (uintptr_t)0u, 1u, (uintptr_t)t54);
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
            edi = (uint32_t)ebx * 4u;
        E_101bad6c:;
            if (((int32_t)eax) < 0)
            {
            E_101bad70:;
                arg_0x8 = ebx;
                ebp = edi;
            }
        E_101bad76:;
            if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)self->f_28))
            {
                ebx = (uint32_t)ebx + 1u;
                goto L_101bad57;
            }
        E_101bad7e:;
            if (arg_0x8 != arg_0xc)
            {
                ecx = arg_0x8;
            E_101bad8a:;
                t58 = self->f_20->a_0[(int32_t)((uint32_t)ecx)];
                t59 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_20) + ((int32_t)arg_0x10) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_20) + ((int32_t)arg_0x10) * XI_BY(1, 5))) = (uint32_t)t58;
                t60 = self->f_20;
                t60->a_0[(int32_t)((uint32_t)ecx)] = t59;
                edx = (uintptr_t)t60;
            }
        E_101bada0:;
            ebx = arg_0x4;
        }
    E_101bada4:;
        t61 = self->f_28;
        arg_0xc = ebx;
        if (((int32_t)ebx) < ((int32_t)t61))
        {
            eax = t61;
            goto L_101bad39;
        }
        eax = t61;
    }
E_101badaf:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101bad0b:;
E_101bad0b:;
    l_24.f_0 = ebp;
    l_28.f_0 = 1u;
    loc_24 = ebp;
    loc_28 = 1u;
L_101bad18:;
E_101bad18:;
    l_2c.f_0 = ecx;
    l_30.f_0 = edx;
    l_34.f_0 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (XI_AT(-56) FsWordCategory_FsWordCategory_load_entries(0u, (uintptr_t)self, loc_28, eax, ecx, in_af, in_cf, in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), edx, loc_24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    goto L_101bad22;
L_101bad10:;
E_101bad10:;
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    eax = l_10.f_0;
    loc_24 = 1u;
    loc_28 = 0u;
    goto L_101bad18;
L_101bad39:;
E_101bad39:;
    ecx = arg_0xc;
    goto L_101bad3d;
L_101badbb:;
E_101badbb:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t62 = self->f_0;
    t63 = XI_CALL_AT(-32, (uintptr_t)(*(uint32_t *)((unsigned char *)t62 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_101badc2:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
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
#define FsWordCategory_loadData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a18) FsWordCategory_loadData(((a0) == 0x101baadau ? 1u : (a0) == 0x101baae7u ? 2u : (a0) == 0x101bab02u ? 3u : (a0) == 0x101bab12u ? 4u : (a0) == 0x101bab1cu ? 5u : (a0) == 0x101bab26u ? 6u : (a0) == 0x101bab34u ? 7u : (a0) == 0x101bab3bu ? 8u : (a0) == 0x101bab54u ? 9u : (a0) == 0x101bab6au ? 10u : (a0) == 0x101bab7cu ? 11u : (a0) == 0x101bab87u ? 12u : (a0) == 0x101bab90u ? 13u : (a0) == 0x101bab91u ? 14u : (a0) == 0x101bab9au ? 15u : (a0) == 0x101baba8u ? 16u : (a0) == 0x101babaeu ? 17u : (a0) == 0x101babb0u ? 18u : (a0) == 0x101babb9u ? 19u : (a0) == 0x101babbbu ? 20u : (a0) == 0x101babcdu ? 21u : (a0) == 0x101babd6u ? 22u : (a0) == 0x101babdfu ? 23u : (a0) == 0x101bac04u ? 24u : (a0) == 0x101bac08u ? 25u : (a0) == 0x101bac11u ? 26u : (a0) == 0x101bac1cu ? 27u : (a0) == 0x101bac20u ? 28u : (a0) == 0x101bac63u ? 29u : (a0) == 0x101bac6bu ? 30u : (a0) == 0x101bac88u ? 31u : (a0) == 0x101bac90u ? 32u : (a0) == 0x101bac95u ? 33u : (a0) == 0x101bacb3u ? 34u : (a0) == 0x101bacbbu ? 35u : (a0) == 0x101bacccu ? 36u : (a0) == 0x101bacdau ? 37u : (a0) == 0x101bace2u ? 38u : (a0) == 0x101baceeu ? 39u : (a0) == 0x101bacf6u ? 40u : (a0) == 0x101bacffu ? 41u : (a0) == 0x101bad09u ? 42u : (a0) == 0x101bad0bu ? 43u : (a0) == 0x101bad10u ? 44u : (a0) == 0x101bad18u ? 45u : (a0) == 0x101bad22u ? 46u : (a0) == 0x101bad2au ? 47u : (a0) == 0x101bad37u ? 48u : (a0) == 0x101bad39u ? 49u : (a0) == 0x101bad3du ? 50u : (a0) == 0x101bad4cu ? 51u : (a0) == 0x101bad57u ? 52u : (a0) == 0x101bad6cu ? 53u : (a0) == 0x101bad70u ? 54u : (a0) == 0x101bad76u ? 55u : (a0) == 0x101bad7eu ? 56u : (a0) == 0x101bad8au ? 57u : (a0) == 0x101bada0u ? 58u : (a0) == 0x101bada4u ? 59u : (a0) == 0x101badafu ? 60u : (a0) == 0x101badbbu ? 61u : (a0) == 0x101badc2u ? 62u : 0u), (struct o_101baac0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_101baac0_1 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
