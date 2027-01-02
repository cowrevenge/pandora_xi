/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044970 */
#define XI_TYPED
#include "YmElem_dtor_10044970.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"
#include "YmElem_free_block_1006c110.h"
#include "YmElem_release_owned_object_1006c270.h"
#include "YmGenerater_YmGenerater_SubAttachElem_100481d0.h"
#include "YmGenerater_YmGenerater_SubElem_10048140.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "YmResourceFile_fn_10074180_10074180.h"

void YmElem_dtor(uint32_t pnx_entry, struct o_10044970_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10044970_1 *machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_10044970_v251 *t10;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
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
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10044994;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10044998;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1004499a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449aa;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449ac;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449b2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449b6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449ba;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449bc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449c6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449cc;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449d0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100449df;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100449ea;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10044a07;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10044a25;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10044a2a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10044a34;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10044a3c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10044a5a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10044a64;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10044a73;
        default:
            break;
    }
    self->f_0 = (struct o_10035940_v52 *)c_1032b018;
    t1 = (uint32_t)g_1047bc6c - 1u;
    g_1047bc6c = t1;
    if (self->f_fc == 0)
    {
        edx = t1;
    E_10044998:;
        ebx = 0u;
    }
    else
    {
        eax = self->f_fc;
        edx = t1;
    E_10044994:;
        ebx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1004499a:;
    t2 = self->f_100;
    self->f_fc = 0u;
    if (t2 == 0)
    {
    E_100449ac:;
        eax = self->f_fc;
    }
    else
    {
        eax = t2;
    E_100449aa:;
    }
E_100449b2:;
    if (eax == 0)
    {
    E_100449ba:;
        ecx = 0u;
    }
    else
    {
    E_100449b6:;
        ecx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100449bc:;
    self->f_100 = 0u;
    if (ecx != 0)
    {
    E_100449c6:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-20) YmGenerater_YmGenerater_SubAttachElem((struct o_100481d0_0 *)((struct o_10044970_v210 *)ecx), (struct o_100481d0_1 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
E_100449cc:;
    if (ebx != 0)
    {
    E_100449d0:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = ((XI_AT(-20) YmGenerater_YmGenerater_SubElem((struct o_10048140_0 *)((struct o_10044970_v224 *)ebx), (struct o_10048140_1 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t7 = (*out_edx);
        *out_edx = t7;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10044970_v224 *)ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
E_100449df:;
    if (self->f_164 == 0u)
    {
        eax = self->f_164;
    }
    else
    {
        eax = self->f_164;
    E_100449ea:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = *((struct o_10044970_v251 **)eax);
        {
            pnx_callee_eax = (*out_eax);
            t11 = (XI_AT(-20) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)t10, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t10->f_f8 = 0u;
        self->f_164 = 0u;
        if ((t10->f_18_2 & 0x7fffu) != 0u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
        }
        else
        {
            edx = t13;
            edi = (uintptr_t)t10;
            pf = PARITY((uint8_t)t10->f_18_2);
            zf = (t10->f_18_2 & 0x7fffu) == 0u;
            sf = ((int16_t)(t10->f_18_2 & 0x7fffu)) < 0;
        E_10044a07:;
            t14 = ((struct o_100446a0_v234 *)edi)->f_14;
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = t14;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (XI_AT(-24) YmResourceFile_fn_10073b20(0u, t14, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t16 = (*out_edx);
            t17 = ((struct o_100446a0_v234 *)edi)->f_14;
            *out_edx = t16;
            t18 = g_1047d128;
            t19 = YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)t18, (struct o_10005a40_v6146 *)t17, (*out_eax), (struct o_10074180_1 *)t18, out_edx, &pnx_callee_esi);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        }
    }
E_10044a25:;
    if (ebx != 0)
    {
    E_10044a2a:;
        if ((((struct o_100446a0_v232 *)ebx)->f_1a >> 2u) & 1u)
        {
        E_10044a34:;
            if ((((struct o_100446a0_v238 *)ebx)->f_18 & 0x7fffu) == 0u)
            {
                pf = PARITY((uint8_t)((struct o_100446a0_v238 *)ebx)->f_18);
                zf = (((struct o_100446a0_v238 *)ebx)->f_18 & 0x7fffu) == 0u;
                sf = ((int16_t)(((struct o_100446a0_v238 *)ebx)->f_18 & 0x7fffu)) < 0;
            E_10044a3c:;
                t22 = ((struct o_10028cd0_v255 *)ebx)->f_14;
                *out_cf = 0u;
                *out_pf = pf;
                *out_af = 0u;
                *out_zf = zf;
                *out_sf = sf;
                *out_of = 0u;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-20) YmResourceFile_fn_10073b20(0u, t22, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t23 = (*out_edx);
                t24 = ((struct o_10028cd0_v255 *)ebx)->f_14;
                *out_edx = t23;
                t25 = g_1047d128;
                YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)t25, (struct o_10005a40_v6146 *)t24, (*out_eax), (struct o_10074180_1 *)t25, out_edx, &pnx_callee_esi);
                t26 = (*out_ecx);
                t27 = (*out_edx);
                ecx = t26;
                edx = t27;
            }
        }
    }
E_10044a5a:;
    if (self->f_108 == 0)
    {
        eax = self->f_108;
    }
    else
    {
        eax = self->f_108;
    E_10044a64:;
        *out_eax = eax;
        *out_edx = edx;
        t28 = YmElem_free_block(((void *)(*out_ecx)), (void *)(*out_edx), eax);
        t29 = (*out_edx);
        self->f_108 = 0u;
        eax = t28;
        edx = t29;
    }
E_10044a73:;
    *out_eax = eax;
    t30 = (YmElem_release_owned_object((struct o_1006c270_0 *)(&self->p_17f), (*out_eax), (uintptr_t)(&self->p_17f), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t31 = (*out_edx);
    self->f_0 = (struct o_10035940_v52 *)c_1032aeb0;
    *out_edx = t31;
    t32 = CMoTask_unlink_from_list((uintptr_t)(&self->a_4[12]));
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t33;
    {
        *out_edx = t33;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t32, out_edx));
    }
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a12) YmElem_dtor(((a0) == 0x10044994u ? 1u : (a0) == 0x10044998u ? 2u : (a0) == 0x1004499au ? 3u : (a0) == 0x100449aau ? 4u : (a0) == 0x100449acu ? 5u : (a0) == 0x100449b2u ? 6u : (a0) == 0x100449b6u ? 7u : (a0) == 0x100449bau ? 8u : (a0) == 0x100449bcu ? 9u : (a0) == 0x100449c6u ? 10u : (a0) == 0x100449ccu ? 11u : (a0) == 0x100449d0u ? 12u : (a0) == 0x100449dfu ? 13u : (a0) == 0x100449eau ? 14u : (a0) == 0x10044a07u ? 15u : (a0) == 0x10044a25u ? 16u : (a0) == 0x10044a2au ? 17u : (a0) == 0x10044a34u ? 18u : (a0) == 0x10044a3cu ? 19u : (a0) == 0x10044a5au ? 20u : (a0) == 0x10044a64u ? 21u : (a0) == 0x10044a73u ? 22u : 0u), (struct o_10044970_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_10044970_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
