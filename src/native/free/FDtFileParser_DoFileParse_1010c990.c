/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c990 */
#define XI_TYPED
#include "FDtFileParser_DoFileParse_1010c990.h"
#include "FDtDataSet_ctor_1010b150.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "fn_10312980_10312980.h"

uintptr_t FDtFileParser_DoFileParse(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_1010c990_v323 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1010c990_v323 *t25;
    uintptr_t t26;
    uintptr_t t3;
    uint32_t t4;
    struct o_1010c990_v323 *t5;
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
            in_edx = (*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010c9b1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010c9b8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010c9cb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010c9da;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010c9e3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010c9f1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca0c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca1b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca29;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca36;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca3f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca4d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca5b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca65;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca6a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010ca8f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010caa2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cab0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cabd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cabf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cacf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cad9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cae3;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010caed;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010caf7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cafd;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cb06;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cb0a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010cb19;
        default:
            break;
    }
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_1010c990_1 *)self)->f_818;
    if (((uint16_t)t1) > 5u)
    {
        ecx = t1;
        edx = in_edx;
        goto L_1010c9f1;
    }
    eax = (uint16_t)t1;
    ecx = t1;
E_1010c9b1:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_1010c9b8;
        case 2:
            ;
        case 3:
            edx = in_edx;
            goto L_1010c9f1;
        case 4:
            goto L_1010ca1b;
        case 5:
            goto L_1010ca29;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1010c9b8:;
E_1010c9b8:;
    t4 = ((uint32_t)ecx & 0xffffff00u) | (((uint16_t)ecx) == 1u);
    *out_eax = (uintptr_t)((struct o_1010c990_1 *)self)->f_0;
    *out_edx = in_edx;
    t5 = ((struct o_1010c990_1 *)self)->f_0;
    t6 = XI_CALL_AT(-12, (uintptr_t)t5->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t4);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_1010c9da;
    }
    eax = t6;
E_1010c9cb:;
    ((struct o_1010c990_1 *)self)->f_818 = (uint16_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010c9da:;
E_1010c9da:;
    if (eax != 1u)
    {
        goto L_1010cb19;
    }
E_1010c9e3:;
    ((struct o_1010c990_1 *)self)->f_818 = (uint16_t)2u;
    ((struct o_1010c990_1 *)self)->f_8dc = (uint8_t)0u;
L_1010c9f1:;
E_1010c9f1:;
    t9 = ((uint32_t)ecx & 0xffffff00u) | (((struct o_1010c990_1 *)self)->f_818 != 2u);
    *out_eax = (uintptr_t)((struct o_1010c990_1 *)self)->f_0;
    *out_edx = edx;
    t10 = ((struct o_1010c990_1 *)self)->f_0;
    t11 = XI_CALL_AT(-12, (uintptr_t)t10->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)0x800u);
    t12 = (*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        edx = t12;
        goto L_1010ca36;
    }
    eax = t11;
E_1010ca0c:;
    ((struct o_1010c990_1 *)self)->f_818 = (uint16_t)3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010ca1b:;
E_1010ca1b:;
    *out_eax = eax;
    t3 = XI_CALL_AT(-12, (uintptr_t)((struct o_1010c990_1 *)self)->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    eax = t3;
L_1010cb06:;
E_1010cb06:;
    if (eax != 0)
    {
        goto L_1010cb19;
    }
E_1010cb0a:;
    ((struct o_1010c990_1 *)self)->f_818 = (uint16_t)4u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010ca29:;
E_1010ca29:;
    ((struct o_1010c990_1 *)self)->f_818 = (uint16_t)5u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010ca36:;
E_1010ca36:;
    if (eax != 1u)
    {
        goto L_1010cafd;
    }
E_1010ca3f:;
    if (((struct o_1010c990_1 *)self)->f_804 == 0)
    {
        goto L_1010cafd;
    }
    eax = ((struct o_1010c990_1 *)self)->f_804;
E_1010ca4d:;
    if (((struct o_1010c990_1 *)self)->f_814 != 0u)
    {
        ecx = ((struct o_1010c990_1 *)self)->f_814;
    }
    else
    {
    E_1010ca5b:;
        if (((struct o_1010c990_1 *)self)->f_810 != 0)
        {
            ecx = ((struct o_1010c990_1 *)self)->f_810;
        }
        else
        {
            ecx = ((struct o_1010c990_1 *)self)->f_810;
        E_1010ca65:;
            if (((int32_t)eax) >= 32)
            {
            E_1010ca6a:;
                edi = (uintptr_t)(g_1036bf58);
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
                t13 = (~((uint32_t)ecx)) - 1u;
                *out_eax = (uint32_t)eax;
                *out_ecx = t13;
                *out_edx = edx;
                t14 = fn_10312980((struct x_menu_conf1 *)(self + 4u), (void *)(g_1036bf58), t13, in_df);
                t15 = (*out_ecx);
                t16 = (*out_edx);
                if (t14 != 0)
                {
                    ecx = t15;
                    edx = t16;
                }
                else
                {
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                E_1010ca8f:;
                    edi = (uintptr_t)(g_1036bf58);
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
                            uint8_t a = (uint8_t)eax;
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
                    if ((*(uint8_t *)((unsigned char *)self + 3 + ((int32_t)(~((uint32_t)ecx))))) != 0u)
                    {
                        ecx = (~((uint32_t)ecx)) - 1u;
                    }
                    else
                    {
                        ecx = (~((uint32_t)ecx)) - 1u;
                    E_1010caa2:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        {
                            pnx_callee_eax = (*out_eax);
                            *out_edx = edx;
                            t17 = ((XI_AT(-20) FDtDataSet_fn_101085e0((void *)(intptr_t)0x70u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                        }
                        t18 = (*out_ecx);
                        t19 = (uint32_t)(*out_edx);
                        if (t17 == 0u)
                        {
                            ecx = t18;
                            edx = t19;
                        E_1010cabd:;
                            eax = 0u;
                        }
                        else
                        {
                            eax = t17;
                        E_1010cab0:;
                            t20 = ((struct o_1010c990_1 *)self)->f_14;
                            *out_eax = (uintptr_t)((struct o_1010b730_v9 *)eax);
                            *out_edx = t20;
                            {
                                pnx_callee_esi = (*out_esi);
                                t21 = (FDtDataSet_ctor((struct o_1010b150_0 *)((struct o_1010b730_v9 *)eax), t20, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
                            }
                            t22 = (*out_ecx);
                            t23 = (*out_edx);
                            eax = t21;
                            ecx = t22;
                            edx = t23;
                        }
                    E_1010cabf:;
                        ((struct o_1010c990_1 *)self)->f_80c = eax;
                        ((struct o_1010c990_1 *)self)->f_810 = (uintptr_t)c_1010cf20;
                    }
                }
            }
        E_1010cacf:;
            if (((struct o_1010c990_1 *)self)->f_810 == 0)
            {
            E_1010cad9:;
                ((struct o_1010c990_1 *)self)->f_810 = (uintptr_t)c_1010cb40;
            }
        }
    }
E_1010cae3:;
    if (((struct o_1010c990_1 *)self)->f_810 == 0)
    {
        eax = ((struct o_1010c990_1 *)self)->f_810;
        goto L_1010caf7;
    }
    eax = ((struct o_1010c990_1 *)self)->f_810;
E_1010caed:;
    *out_eax = eax;
    t24 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)self);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t24;
L_1010caf7:;
E_1010caf7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1010cafd:;
E_1010cafd:;
    *out_eax = (uintptr_t)((struct o_1010c990_1 *)self)->f_0;
    t25 = ((struct o_1010c990_1 *)self)->f_0;
    t26 = XI_CALL_AT(-12, (uintptr_t)t25->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    eax = t26;
    goto L_1010cb06;
L_1010cb19:;
E_1010cb19:;
    ((struct o_1010c990_1 *)self)->f_818 = (uint16_t)5u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtFileParser_DoFileParse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a15) FDtFileParser_DoFileParse(((a0) == 0x1010c9b1u ? 1u : (a0) == 0x1010c9b8u ? 2u : (a0) == 0x1010c9cbu ? 3u : (a0) == 0x1010c9dau ? 4u : (a0) == 0x1010c9e3u ? 5u : (a0) == 0x1010c9f1u ? 6u : (a0) == 0x1010ca0cu ? 7u : (a0) == 0x1010ca1bu ? 8u : (a0) == 0x1010ca29u ? 9u : (a0) == 0x1010ca36u ? 10u : (a0) == 0x1010ca3fu ? 11u : (a0) == 0x1010ca4du ? 12u : (a0) == 0x1010ca5bu ? 13u : (a0) == 0x1010ca65u ? 14u : (a0) == 0x1010ca6au ? 15u : (a0) == 0x1010ca8fu ? 16u : (a0) == 0x1010caa2u ? 17u : (a0) == 0x1010cab0u ? 18u : (a0) == 0x1010cabdu ? 19u : (a0) == 0x1010cabfu ? 20u : (a0) == 0x1010cacfu ? 21u : (a0) == 0x1010cad9u ? 22u : (a0) == 0x1010cae3u ? 23u : (a0) == 0x1010caedu ? 24u : (a0) == 0x1010caf7u ? 25u : (a0) == 0x1010cafdu ? 26u : (a0) == 0x1010cb06u ? 27u : (a0) == 0x1010cb0au ? 28u : (a0) == 0x1010cb19u ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
