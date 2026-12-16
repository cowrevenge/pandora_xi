/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTsZoneMap_Render_10178b30.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"
#include "CTsZoneMap_InitZBiasPresets_101781d0.h"
#include "CTsZoneMap_LogZoneMetrics_10177800.h"
#include "CTsZoneMap_Render_inner_step_10183370.h"
#include "CTsZoneMap_Render_inner_step_a_10055160.h"
#include "CTsZoneMap_Render_inner_step_b_10055130.h"
#include "CTsZoneMap_Render_noop_helper_10186e70.h"
#include "ZoneMap_CreateVertexShaders_101792a0.h"
#include "ZoneMap_UpdateLoadState_101787c0.h"
#include "Zone_RenderEnvironment_1017b510.h"

uint32_t CTsZoneMap_Render(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d10;
    double d11;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x10178b41u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b41;
    case 0x10178b4au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b4a;
    case 0x10178b5du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b5d;
    case 0x10178b67u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b67;
    case 0x10178b70u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b70;
    case 0x10178b7eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178b7e;
    case 0x10178b97u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178b97;
    case 0x10178b9bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178b9b;
    case 0x10178ba3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178ba3;
    case 0x10178bc4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178bc4;
    case 0x10178bd5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178bd5;
    case 0x10178bf7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178bf7;
    case 0x10178c01u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178c01;
    case 0x10178c10u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178c10;
    case 0x10178cbau: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178cba;
    case 0x10178cc1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178cc1;
    case 0x10178cccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178ccc;
    case 0x10178cd3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cd3;
    case 0x10178cd5u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cd5;
    case 0x10178cdcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cdc;
    case 0x10178cefu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cef;
    case 0x10178cf4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cf4;
    case 0x10178cf8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cf8;
    case 0x10178d01u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d01;
    case 0x10178d06u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d06;
    case 0x10178d12u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d12;
    case 0x10178d19u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d19;
    case 0x10178d20u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d20;
    case 0x10178d2cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d2c;
    case 0x10178d2fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d2f;
    default: break;
    }
E_10178b30:
    if ((uint32_t)(int16_t)xi_ld16(self + (52)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (52));
E_10178cd5:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(void))(uintptr_t)0x10178250u)();
        t16 = machine_edx;
        edx = t16;
E_10178cdc:
        t17 = xi_ld32(self + (234652));
        xi_st32(self + (234656), (uint32_t)(t17));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = t17;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t18 = (uint32_t)(uintptr_t)((CTsZoneMap_InitZBiasPresets((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
        t19 = in_ecx;
        t20 = machine_edx;
        eax = t18;
        ecx = t19;
        edx = t20;
E_10178cef:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (ZoneMap_CreateVertexShaders(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_edx), 0u);
        t21 = in_ecx;
        t22 = machine_edx;
        ecx = t21;
        edx = t22;
E_10178cf4:
        xi_st16(self + (52), (uint16_t)((uint16_t)(xi_ld16(self + (52)) + 1u)));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (52));
E_10178b41:
        if (eax != 2u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = eax - 2u;
E_10178b4a:
            if (!((double)(XI_GLOBAL(uint32_t, 0x1065ca2cu)) < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
            {
E_10178b67:
                loc_4 = (XI_GLOBAL(uint32_t, 0x1065ca2cu));
            }
            else
            {
E_10178b5d:
                loc_4 = 0u;
            }
E_10178b70:
            if ((XI_GLOBAL(uint32_t, 0x1047bc8cu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x1047bc8cu));
                edx = in_edx;
                goto L_10178c10;
            }
            eax = (XI_GLOBAL(uint32_t, 0x1047bc8cu));
E_10178b7e:
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1065ca28u)));
            *out_edx = loc_4;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(CTsZoneMap_Render_inner_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3959cu), loc_4, t1, eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u));
            t3 = machine_edx;
            eax = t2;
            edx = t3;
E_10178b97:
            if ((uint8_t)eax == 0u) goto L_10178c10;
E_10178b9b:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t4 = (uint32_t)(uintptr_t)(CTsZoneMap_Render_inner_step_a(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3959cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3959cu), esi, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_esi));
            t5 = machine_edx;
            eax = t4;
            edx = t5;
E_10178ba3:
            esi = eax;
            edi = 0x10631ed0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = (uint32_t)(uintptr_t)((CTsZoneMap_Render_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu), 0x10631ed0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
            t7 = machine_edx;
            eax = t6;
            edx = t7;
E_10178bc4:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu);
            edi = 0x10631ed0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
            t9 = machine_edx;
            d10 = xi_fpop(pnx_st, pnx_top);
            eax = t8;
            edx = t9;
            x0 = d10;
E_10178bd5:
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10376ff0u))) + (double)(XI_GLOBAL(uint32_t, 0x1065ca2cu)));
            XI_GLOBAL(uint32_t, 0x1065ca2cu) = (float)d11;
;
            if ((xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10178bf7:
                XI_GLOBAL(uint32_t, 0x1065ca2cu) = (uint32_t)(0u);
;
            }
E_10178c01:
            xi_st32(self + (344), (uint32_t)(1u));
L_10178cba: ;
E_10178cba:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
            (ZoneMap_UpdateLoadState((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, 0u, 0u, (uint32_t)(uintptr_t)(self), edi, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t12 = in_ecx;
            t13 = machine_edx;
            ecx = t12;
            edx = t13;
E_10178cc1:
            if (xi_ld32(self + (336)) != 0u)
            {
                eax = xi_ld32(self + (336));
E_10178ccc:
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
                (Zone_RenderEnvironment(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_fswx, in_ebp, edi, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t14 = in_ecx;
                t15 = machine_edx;
                ecx = t14;
                edx = t15;
E_10178cd3: ;
            }
        }
    }
E_10178cf8:
    if ((XI_GLOBAL(uint32_t, 0x1065c4ccu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1065c4ccu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1065c4ccu));
E_10178d01:
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t23 = (CTsZoneMap_LogZoneMetrics(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, in_ebp, ecx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t24 = in_ecx;
        t25 = machine_edx;
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_10178d06:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t26 = (CTkMsgWinData_fn_101d29c0(0x1000u, 0u, eax, &pnx_callee_eax), 0u);
    t27 = machine_edx;
    eax = t26;
    edx = t27;
E_10178d12:
    if ((uint8_t)eax != 0u)
    {
E_10178d19:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t28 = (CTsZoneMap_Render_noop_helper(), 0u);
        t29 = in_ecx;
        t30 = machine_edx;
        eax = t28;
        ecx = t29;
        edx = t30;
E_10178d20:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t31 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101d2260u)(0x1000u, 0u, in_ebx, loc_4);
        t32 = machine_edx;
        eax = t31;
        edx = t32;
E_10178d2c: ;
    }
E_10178d2f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10178c10: ;
E_10178c10:
    XI_GLOBAL(uint32_t, 0x10631ed0u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x10631ed4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631ed8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631edcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631ee0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631ee4u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x10631ee8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631eecu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631ef0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631ef4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631ef8u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x10631efcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631f00u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631f04u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631f08u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631f0cu) = (uint32_t)(0x3f800000u);
;
    xi_st32(self + (344), (uint32_t)(0u));
    goto L_10178cba;
    return eax;
}
