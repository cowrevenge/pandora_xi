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

uint32_t CTsZoneMap_Render(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d10;
    double d11;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x10178b41u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b41;
    case 0x10178b4au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b4a;
    case 0x10178b5du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b5d;
    case 0x10178b67u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b67;
    case 0x10178b70u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178b70;
    case 0x10178b7eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178b7e;
    case 0x10178b97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178b97;
    case 0x10178b9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178b9b;
    case 0x10178ba3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178ba3;
    case 0x10178bc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178bc4;
    case 0x10178bd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178bd5;
    case 0x10178bf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178bf7;
    case 0x10178c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178c01;
    case 0x10178c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178c10;
    case 0x10178cbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178cba;
    case 0x10178cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10178cc1;
    case 0x10178cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178ccc;
    case 0x10178cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cd3;
    case 0x10178cd5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cd5;
    case 0x10178cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cdc;
    case 0x10178cefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cef;
    case 0x10178cf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cf4;
    case 0x10178cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178cf8;
    case 0x10178d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d01;
    case 0x10178d06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d06;
    case 0x10178d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d12;
    case 0x10178d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d19;
    case 0x10178d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d20;
    case 0x10178d2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d2c;
    case 0x10178d2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10178d2f;
    default: break;
    }
E_10178b30:
    if ((uint32_t)(int16_t)xi_ld16(self + (52)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (52));
E_10178cd5:
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, 0x10178250u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t16 = (*out_edx);
        edx = t16;
E_10178cdc:
        t17 = xi_ld32(self + (234652));
        xi_st32(self + (234656), (uint32_t)(t17));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = t17;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = (uint32_t)(uintptr_t)((CTsZoneMap_InitZBiasPresets((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
E_10178cef:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (ZoneMap_CreateVertexShaders(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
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
            if (!((double)(XI_GLOBAL(float, 0x1065ca2cu)) < (double)(XI_GLOBAL(float, 0x103295d8u))))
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
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065ca28u)));
            *out_edx = loc_4;
            pnx_esp = pnx_sp0_src - 0xcu;
    t2 = (uint32_t)(uintptr_t)(CTsZoneMap_Render_inner_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3959cu), loc_4, t1, eax, 0u, pnx_st, pnx_top, 0u));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
E_10178b97:
            if ((uint8_t)eax == 0u) goto L_10178c10;
E_10178b9b:
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (uint32_t)(uintptr_t)(CTsZoneMap_Render_inner_step_a(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3959cu), esi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
E_10178ba3:
            esi = eax;
            edi = 0x10631ed0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
    t6 = (uint32_t)(uintptr_t)((CTsZoneMap_Render_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu), 0x10631ed0u, 0x10631ed0u, pnx_st, pnx_top, 0u), 0u));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
E_10178bc4:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu);
            edi = 0x10631ed0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t9 = (*out_edx);
            d10 = xi_fpop(pnx_st, pnx_top);
            eax = t8;
            edx = t9;
            x0 = d10;
E_10178bd5:
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10376ff0u))) + (double)(XI_GLOBAL(float, 0x1065ca2cu)));
            XI_GLOBAL(float, 0x1065ca2cu) = (float)d11;
;
            if ((xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10178bf7:
                XI_GLOBAL(uint32_t, 0x1065ca2cu) = (uint32_t)(0u);
;
            }
E_10178c01:
            xi_st32(self + (344), (uint32_t)(1u));
L_10178cba: ;
E_10178cba:
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            (ZoneMap_UpdateLoadState((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, 0u, edi, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
E_10178cc1:
            if (xi_ld32(self + (336)) != 0u)
            {
                eax = xi_ld32(self + (336));
E_10178ccc:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                (Zone_RenderEnvironment(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, edi, esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t14 = (*out_ecx);
                t15 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t23 = (CTsZoneMap_LogZoneMetrics(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, in_ebp, edi, edx, esi, in_of, in_pf, in_sf, in_zf, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_10178d06:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t26 = (CTkMsgWinData_fn_101d29c0(0x1000u, 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10178d12:
    if ((uint8_t)eax != 0u)
    {
E_10178d19:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t28 = (CTsZoneMap_Render_noop_helper(), 0u);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
E_10178d20:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        t31 = pnx_gcall_at(pnx_esp, 0x101d2260u, 0x0u, 0u, 0u, 0u, 4u, 0x1000u, 0u, (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(loc_4));
        t32 = (*out_edx);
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
