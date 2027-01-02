/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0640 */
#define XI_TYPED
#include "YkJpeg_PrepareEncode_101d0640.h"
#include "Allocator_Generic_10311bfb.h"
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "JpegScreenshot_PutWordBE_101d0a20.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkJpeg_Init_101d0860.h"
#include "YkJpeg_MakeHuff_101cf870.h"
#include "YkJpeg_MakeQt_101cf660.h"
#include "YkJpeg_YkJpeg_Dispose_101d0880.h"
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"
#include "YkJpeg_fn_101d05e0_101d05e0.h"
#include "YkJpgBit_ctor_101d08e0.h"

uint32_t YkJpeg_PrepareEncode(uint32_t pnx_entry, struct o_101d0640_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_101d0640_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_101d0370_23 *t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    struct o_1002a3b0_v477 *t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_101d0370_23 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            self = ((struct o_101d0640_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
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
            goto E_101d064c;
        case 2:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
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
            goto E_101d0651;
        case 3:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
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
            goto E_101d0658;
        case 4:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0672;
        case 5:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d067c;
        case 6:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0683;
        case 7:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0693;
        case 8:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0695;
        case 9:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0697;
        case 10:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d06a8;
        case 11:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d06b7;
        case 12:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d06c6;
        case 13:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d06d5;
        case 14:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d06e2;
        case 15:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d06e7;
        case 16:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0702;
        case 17:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0708;
        case 18:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0711;
        case 19:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d071d;
        case 20:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0724;
        case 21:
            eax = (uintptr_t)((struct o_101d0370_23 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d0640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d0733;
        default:
            break;
    }
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
    E_101d064c:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            pnx_callee_esi = (*out_esi);
            t1 = ((XI_AT(-16) YkJpeg_YkJpeg_Dispose((struct o_101d0880_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
E_101d0651:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t3 = YkJpeg_Init((struct o_101d0860_0 *)self);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_101d0658:;
    self->f_c_2 = (uint16_t)((uint16_t)arg1);
    self->f_e_2 = (uint16_t)((uint16_t)arg2);
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t6 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xa00000u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_101d0672:;
    self->f_4 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t9 = ((struct o_101d0370_23 *)(XI_AT(-24) Mem_AllocDefault(0x14u, (*out_edx), out_ecx, out_edx)));
    t10 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
E_101d067c:;
    if (eax == 0)
    {
    E_101d0695:;
        eax = 0u;
    }
    else
    {
    E_101d0683:;
        t11 = self->f_4;
        *out_eax = (uintptr_t)((struct o_101d0370_23 *)eax);
        *out_edx = (uint32_t)edx;
        t12 = ((struct o_101d0370_23 *)YkJpgBit_ctor((struct o_101d08e0_0 *)((struct o_101d0370_23 *)eax), t11, 0xa00000u));
        t13 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t12;
        edx = t13;
    E_101d0693:;
    }
E_101d0697:;
    self->f_8 = ((struct o_101d0370_v331 *)eax);
    *out_ebx = arg2;
    *out_eax = (uintptr_t)((struct o_101d0370_v331 *)eax);
    *out_edx = (uint32_t)edx;
    t14 = (uint32_t)YkJpeg_YkJpeg_PutBytes((struct o_101d09c0_0 *)((struct o_101d0370_v331 *)eax), (uintptr_t)(&g_1037e2f4), 0x19u);
    t15 = (uint32_t)(*out_edx);
    eax = t14;
    edx = t15;
E_101d06a8:;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self->f_8;
        t16 = (JpegScreenshot_PutWordBE((uint16_t)arg2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t17 = (uint32_t)(*out_edx);
    eax = t16;
    edx = t17;
E_101d06b7:;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self->f_8;
        t18 = (JpegScreenshot_PutWordBE((uint16_t)arg1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t19 = (uint32_t)(*out_edx);
    eax = t18;
    edx = t19;
E_101d06c6:;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t20 = (uint32_t)YkJpeg_YkJpeg_PutBytes((struct o_101d09c0_0 *)self->f_8, (uintptr_t)(&g_1037e310), 0xau);
    t21 = (uint32_t)(*out_edx);
    eax = t20;
    edx = t21;
E_101d06d5:;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t22 = (uintptr_t)self->f_8;
    {
        *out_ecx = t22;
        t23 = JpegScreenshot_PutFFThenByte((*out_eax), 0xfeu, out_ecx);
    }
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_101d06e2:;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t26 = ((XI_AT(-16) YkJpeg_fn_101d05e0((*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1002a3b0_v477 *)pnx_callee_eax));
    }
    t27 = (uint32_t)(*out_ecx);
    eax = (uintptr_t)t26;
    ecx = t27;
E_101d06e7:;
    edi = (uintptr_t)((struct o_10076ff0_v2338 *)eax);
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
            uint8_t b = ((struct o_10078350_v11 *)edi)->f_0_1;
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
    t28 = (~((uint32_t)ecx)) - 1u;
    *out_ebx = (uint16_t)arg2;
    *out_eax = (uint32_t)eax;
    *out_edx = t28 + 3u;
    t29 = (uintptr_t)self->f_8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = t29;
        t30 = (JpegScreenshot_PutWordBE(t28 + 3u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
    edi = t28 + 1u;
E_101d0702:;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_10.f_0 = edi;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t33 = ((XI_AT(-20) YkJpeg_fn_101d05e0((*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t34 = (uint32_t)(*out_edx);
    eax = t33;
    edx = t34;
    loc_10 = edi;
E_101d0708:;
    *out_ebx = (uint16_t)arg2;
    *out_edx = (uint32_t)edx;
    YkJpeg_YkJpeg_PutBytes((struct o_101d09c0_0 *)self->f_8, eax, loc_10);
    t35 = (uint32_t)(*out_edx);
    edx = t35;
E_101d0711:;
    *out_eax = arg3;
    *out_edx = (uint32_t)edx;
    t36 = (YkJpeg_MakeQt((uintptr_t)self, (uint32_t)(*out_ebx), arg3, &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
    t37 = (uint32_t)(*out_edx);
    eax = t36;
    edx = t37;
E_101d071d:;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t38 = (YkJpeg_MakeHuff((struct o_101cf870_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101d0724:;
    *out_ebx = (uint16_t)arg2;
    *out_edx = edx;
    YkJpeg_YkJpeg_PutBytes((struct o_101d09c0_0 *)self->f_8, (uintptr_t)(&g_1037e31c), 0xeu);
    t40 = (*out_edx);
    edx = t40;
E_101d0733:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_PrepareEncode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) YkJpeg_PrepareEncode(((a0) == 0x101d064cu ? 1u : (a0) == 0x101d0651u ? 2u : (a0) == 0x101d0658u ? 3u : (a0) == 0x101d0672u ? 4u : (a0) == 0x101d067cu ? 5u : (a0) == 0x101d0683u ? 6u : (a0) == 0x101d0693u ? 7u : (a0) == 0x101d0695u ? 8u : (a0) == 0x101d0697u ? 9u : (a0) == 0x101d06a8u ? 10u : (a0) == 0x101d06b7u ? 11u : (a0) == 0x101d06c6u ? 12u : (a0) == 0x101d06d5u ? 13u : (a0) == 0x101d06e2u ? 14u : (a0) == 0x101d06e7u ? 15u : (a0) == 0x101d0702u ? 16u : (a0) == 0x101d0708u ? 17u : (a0) == 0x101d0711u ? 18u : (a0) == 0x101d071du ? 19u : (a0) == 0x101d0724u ? 20u : (a0) == 0x101d0733u ? 21u : 0u), (struct o_101d0640_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_101d0640_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
