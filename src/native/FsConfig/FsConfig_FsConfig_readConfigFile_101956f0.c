/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101956f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsConfig_FsConfig_readConfigFile_101956f0.h"
#include "FsConfig_fn_10195780_10195780.h"
#include "FsConfig_fn_10195810_10195810.h"
#include "FsConfig_fn_10196040_10196040.h"
#include "pol_viewer_api_slot_e2c_10310e30.h"
#include "pol_viewer_api_slot_e30_10310e3b.h"
#include "pol_viewer_api_slot_e3c_10310e5c.h"

uintptr_t FsConfig_FsConfig_readConfigFile(uint32_t pnx_entry, struct o_10195640_1 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct o_10195640_1 *machine_edi, struct o_10195350_v26 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(void **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    void *l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t sf;
    uintptr_t t1;
    struct o_10195350_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    struct o_10195350_t3 *t14;
    uintptr_t t15;
    uint32_t t16;
    void *t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_10195640_1 *t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101956fd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195701;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195707;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019570c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195710;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195712;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195716;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195718;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019571a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195727;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195732;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195736;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019573c;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195741;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019574c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195750;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195754;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019575c;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195767;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019576c;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10195775;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_e2c((void *)((struct o_10195640_1 *)(*out_ecx)), (*out_edx));
    t2 = ((struct o_10195640_1 *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_101956fd:;
    if (eax == 0)
    {
        esi = 0xffffffffu;
    }
    else
    {
    E_10195701:;
        ebx = g_103290f8;
    L_10195707:;
    E_10195707:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t4 = pol_viewer_api_slot_e30(((void *)(*out_ecx)), (*out_edx));
        t5 = (uintptr_t)((void *)(*out_ecx));
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1019570c:;
        if (((int32_t)eax) < 0)
        {
            esi = 0xffffffffu;
            goto L_1019576c;
        }
        zf = eax == 0;
        sf = ((int32_t)eax) < 0;
    E_10195710:;
        if (!zf && !sf)
        {
            goto L_10195718;
        }
    E_10195712:;
        *out_eax = eax;
        *out_edx = edx;
        t7 = XI_CALL_AT(-12, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
        t8 = ((void *)(*out_ecx));
        t9 = (*out_edx);
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
    E_10195716:;
        goto L_10195707;
    }
L_1019576c:;
E_1019576c:;
    self->f_8 = (uint8_t)0u;
    pol_viewer_api_slot_e3c(((void *)(*out_ecx)), (*out_edx));
E_10195775:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
L_10195718:;
E_10195718:;
    ebx = 0u;
L_1019571a:;
E_1019571a:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->a_0[1].f_0) + XI_BY(0xc, 0x10) + ((int32_t)((uint32_t)ebx))))) != 1u)
    {
        eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->a_0[1].f_0) + XI_BY(0xc, 0x10) + ((int32_t)((uint32_t)ebx))));
        esi = (uintptr_t)(((unsigned char *)(self->a_0[1].f_0) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
        goto L_1019573c;
    }
    esi = (uintptr_t)(((unsigned char *)(self->a_0[1].f_0) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
E_10195727:;
    *out_eax = (uint32_t)esi + 0x10u;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t10 = (XI_AT(-20) FsConfig_fn_10195780(0u, (uint32_t)esi + 0x10u, out_ecx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = (uintptr_t)t10;
    ecx = t11;
    edx = t12;
E_10195732:;
    if (eax == 0)
    {
        goto L_1019575c;
    }
E_10195736:;
    t13 = ((struct o_101956f0_v212 *)eax)->f_18;
    loc_10 = (uintptr_t)t13;
L_10195754:;
E_10195754:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-24) FsConfig_fn_10196040((struct o_10196040_0 *)((struct o_10195350_v26 *)esi), (uintptr_t)((void *)loc_10), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
L_1019575c:;
E_1019575c:;
    if (((int32_t)((uint32_t)ebx + 0x2cu)) < 9108)
    {
        ebx = (uint32_t)ebx + 0x2cu;
        goto L_1019571a;
    }
E_10195767:;
    esi = 1u;
    goto L_1019576c;
L_1019573c:;
E_1019573c:;
    if (eax != 2u)
    {
        goto L_1019575c;
    }
E_10195741:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uint32_t)esi + 0x10u;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-20) FsConfig_fn_10195810(0u, (uint32_t)esi + 0x10u, in_af, in_cf, in_df, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t14;
    ecx = t15;
    edx = t16;
E_1019574c:;
    if (eax == 0)
    {
        goto L_1019575c;
    }
E_10195750:;
    t17 = ((struct o_101956f0_v212 *)eax)->f_18;
    eax = (uintptr_t)t17;
    loc_10 = (uintptr_t)t17;
    goto L_10195754;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_readConfigFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) FsConfig_FsConfig_readConfigFile(((a0) == 0x101956fdu ? 1u : (a0) == 0x10195701u ? 2u : (a0) == 0x10195707u ? 3u : (a0) == 0x1019570cu ? 4u : (a0) == 0x10195710u ? 5u : (a0) == 0x10195712u ? 6u : (a0) == 0x10195716u ? 7u : (a0) == 0x10195718u ? 8u : (a0) == 0x1019571au ? 9u : (a0) == 0x10195727u ? 10u : (a0) == 0x10195732u ? 11u : (a0) == 0x10195736u ? 12u : (a0) == 0x1019573cu ? 13u : (a0) == 0x10195741u ? 14u : (a0) == 0x1019574cu ? 15u : (a0) == 0x10195750u ? 16u : (a0) == 0x10195754u ? 17u : (a0) == 0x1019575cu ? 18u : (a0) == 0x10195767u ? 19u : (a0) == 0x1019576cu ? 20u : (a0) == 0x10195775u ? 21u : 0u), (struct o_10195640_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (struct o_10195640_1 *)(uintptr_t)(a14), (struct o_10195350_v26 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
