/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10041c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDamValueProgElem_YmDamValueProgElem_draw_digits_10041c20.h"
#include "DamageNumberMenu_shape_get_10120730.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "Gfx_ProjectViewToClip_10027870.h"
#include "Gfx_TransformWorldToView_100277e0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "Vec2_Add_10026fd0.h"
#include "YmDamValueProgElem_draw_digits_inner_step_100273d0.h"
#include "damage_number_page_read_101207b0.h"
#include "fn_103134c6_103134c6.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec2_add_scalar_10027050.h"

void YmDamValueProgElem_YmDamValueProgElem_draw_digits(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[916];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 876;
unsigned af;
    unsigned cf;
    double d11;
    double d6;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_308;
    uint32_t loc_320;
    uint32_t loc_324;
    uint32_t loc_328;
    uint32_t loc_32c;
    uint32_t loc_330;
    uint32_t loc_334;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10041cbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-820)); in_esi = xi_ld32(pnx_sp0 + (-816)); in_ebp = xi_ld32(pnx_sp0 + (-812)); in_ebx = xi_ld32(pnx_sp0 + (-808)); loc_308 = xi_ld32(pnx_sp0 + (-776)); *out_ebp = xi_ld32(pnx_sp0 + (-812)); *out_ebx = xi_ld32(pnx_sp0 + (-808)); *out_edi = xi_ld32(pnx_sp0 + (-820)); *out_esi = xi_ld32(pnx_sp0 + (-816)); goto E_10041cbb;
    case 0x10041cd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-820)); in_esi = xi_ld32(pnx_sp0 + (-816)); in_ebp = xi_ld32(pnx_sp0 + (-812)); in_ebx = xi_ld32(pnx_sp0 + (-808)); loc_308 = xi_ld32(pnx_sp0 + (-776)); *out_ebp = xi_ld32(pnx_sp0 + (-812)); *out_ebx = xi_ld32(pnx_sp0 + (-808)); *out_edi = xi_ld32(pnx_sp0 + (-820)); *out_esi = xi_ld32(pnx_sp0 + (-816)); goto E_10041cd0;
    case 0x10041d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_320 = xi_ld32(pnx_sp0 + (-800)); goto E_10041d08;
    case 0x10041d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_320 = xi_ld32(pnx_sp0 + (-800)); goto E_10041d14;
    case 0x10041d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_320 = xi_ld32(pnx_sp0 + (-800)); goto E_10041d20;
    case 0x10041d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_320 = xi_ld32(pnx_sp0 + (-800)); goto E_10041d41;
    case 0x10041d58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041d58;
    case 0x10041d66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041d66;
    case 0x10041d74u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041d74;
    case 0x10041d8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041d8c;
    case 0x10041d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041d97;
    case 0x10041da6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041da6;
    case 0x10041da8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041da8;
    case 0x10041dbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_324 = xi_ld32(pnx_sp0 + (-804)); goto E_10041dbf;
    case 0x10041dc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041dc8;
    case 0x10041dccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_324 = xi_ld32(pnx_sp0 + (-804)); goto E_10041dcc;
    case 0x10041e43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_324 = xi_ld32(pnx_sp0 + (-804)); goto E_10041e43;
    case 0x10041e95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041e95;
    case 0x10041ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041ec4;
    case 0x10041ed4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041ed4;
    case 0x10041edcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10041edc;
    case 0x10041f18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_334 = xi_ld32(pnx_sp0 + (-820)); loc_330 = xi_ld32(pnx_sp0 + (-816)); loc_32c = xi_ld32(pnx_sp0 + (-812)); loc_328 = xi_ld32(pnx_sp0 + (-808)); loc_324 = xi_ld32(pnx_sp0 + (-804)); loc_308 = xi_ld32(pnx_sp0 + (-776)); goto E_10041f18;
    default: break;
    }
E_10041c20:
    xi_st32(pnx_sp0 + (-808), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-812), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-816), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-820), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-848), xi_ld32(pnx_sp0 + (-820)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-752)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-796), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-792), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-788), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-784), (uint32_t)(0x3f800000u));
    *out_edx = t2;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-752)))), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-824), (uint32_t)(arg1));
    *out_eax = arg1;
    t4 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-752))), XI_CAST(uint32_t *, arg1));
    xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))));
    xi_st32(pnx_sp0 + (-828), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796));
    (Gfx_TransformWorldToView((uint32_t)(uintptr_t)(pnx_sp0 + (-796)), (uint32_t)(uintptr_t)(pnx_sp0 + (-796)), edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    d6 = xi_fr(pnx_fcw, cow_bits2f(0u) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_st32(pnx_sp0 + (-832), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))));
    xi_st32(pnx_sp0 + (-836), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))));
    xi_stf32(pnx_sp0 + (-788), (float)((float)(double)(float)d6));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796));
    xi_st32(pnx_sp0 + (820), xi_ld32(pnx_sp0 + (-828)));
    t7 = (Gfx_ProjectViewToClip((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796)), edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    d9 = (double)xi_ldf32(pnx_sp0 + (-788));
    t10 = xi_ld32(pnx_sp0 + (-788));
    xi_st32(pnx_sp0 + (-776), (uint32_t)(t10));
    if ((xi_fsw(d9, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d9, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t10;
        loc_328 = in_ebx;
        loc_32c = in_ebp;
        loc_330 = in_esi;
        loc_334 = in_edi;
    }
    else
    {
        eax = xi_fsw(d9, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        ecx = t8;
        edx = t10;
        loc_308 = t10;
E_10041cbb:
        d11 = (double)xi_ldf32(pnx_sp0 + (-788));
        if (d11 < (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            loc_328 = in_ebx;
            loc_32c = in_ebp;
            loc_330 = in_esi;
            loc_334 = in_edi;
        }
        else
        {
E_10041cd0:
            xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (828), xi_ld32(pnx_sp0 + (-820)));
            t12 = (Gfx_NdcToScreen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796)), pnx_st, pnx_top, 0u), 0u);
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-828), (uint32_t)(0xbf000000u));
            xi_st32(pnx_sp0 + (-832), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796));
            *out_edx = t13;
            xi_st32(pnx_sp0 + (820), xi_ld32(pnx_sp0 + (-824)));
            (vec2_add_scalar(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))), 0xbf000000u), 0u);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            edi = arg2;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-820)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832));
            pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-820))));
            af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-820))) >> 4u & 1u;
            zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x334u;
            sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-820))) < 0;
            of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-820))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-820)) ^ 0xcu)) >> 0x1fu;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t16 = ~ecx - 1u;
            xi_st32(pnx_sp0 + (-800), (uint32_t)(t16));
            if ((int32_t)t16 <= 16)
            {
                ecx = t16;
                edx = t15;
                esi = t16;
                loc_320 = t16;
            }
            else
            {
                ecx = t16;
                edx = t15;
E_10041d08:
                xi_st32(pnx_sp0 + (-800), (uint32_t)(0x10u));
                esi = 0x10u;
                loc_320 = 0x10u;
            }
E_10041d14:
            if ((XI_GLOBAL(uint8_t, 0x1047bac0u)) & 1u)
            {
                eax = (eax & 0xffffff00u) | 1u;
            }
            else
            {
                eax = (eax & 0xffffff00u) | 1u;
                ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bac0u));
E_10041d20:
                XI_GLOBAL(uint8_t, 0x1047bac0u) = (uint8_t)((uint8_t)(ecx | eax));
;
                *out_eax = eax;
                *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
                xi_st32(pnx_sp0 + (824), xi_ld32(pnx_sp0 + (-820)));
                t17 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047badcu)), 0u);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                xi_st32(pnx_sp0 + (-824), (uint32_t)(0x10041f30u));
                *out_edx = t19;
                t20 = fn_103134c6(0x10041f30u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t21 = (*out_edx);
                eax = t20;
                edx = t21;
                loc_320 = xi_ld32(pnx_sp0 + (-800));
            }
E_10041d41:
            xi_st32(pnx_sp0 + (-824), (uint32_t)(0x10352d30u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (820), xi_ld32(pnx_sp0 + (-820)));
            t22 = (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047badcu), 0x10352d30u, ebx, edi, edx, esi, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            if ((int32_t)esi <= 0)
            {
                ebx = 0u;
            }
            else
            {
                eax = t22;
E_10041d58:
                ebx = 0u;
                ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-688));
                edi = 0u;
L_10041d66: ;
E_10041d66:
                if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + edi)) < 32)
                {
E_10041d8c:
                    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
                    xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)(0u));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + edi));
E_10041d74:
                    xi_st32(pnx_sp0 + (-824), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-828), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-832), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-836), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-840), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (820), xi_ld32(pnx_sp0 + (-820)));
                    DamageNumberMenu_shape_get(XI_CAST(unsigned char *, 0x104e1bf8u), eax, ebp, esi, 0u, 0u);
                    ebx = ebx + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                }
E_10041d97:
                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-800)))
                {
                    eax = xi_ld32(pnx_sp0 + (-800));
                    ebp = ebp + 0x20u;
                    esi = esi + 4u;
                    edi = edi + 1u;
                    goto L_10041d66;
                }
                eax = xi_ld32(pnx_sp0 + (-800));
E_10041da6:
                esi = eax;
            }
E_10041da8:
            t23 = -(uint32_t)((int32_t)(ebx - (uint32_t)((int32_t)ebx >> 0x1fu)) >> 1u);
            xi_st32(pnx_sp0 + (-804), (uint32_t)(t23));
            if ((int32_t)esi <= 0)
            {
                eax = t23;
                edx = (uint32_t)((int32_t)ebx >> 0x1fu);
                loc_328 = xi_ld32(pnx_sp0 + (-808));
                loc_32c = xi_ld32(pnx_sp0 + (-812));
                loc_330 = xi_ld32(pnx_sp0 + (-816));
                loc_334 = xi_ld32(pnx_sp0 + (-820));
            }
            else
            {
                eax = t23;
                loc_324 = t23;
E_10041dbf:
                ebp = 0u;
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508));
L_10041dcc: ;
E_10041dcc:
                t24 = xi_ld16(XI_PTR(unsigned char *, ebp * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-686))));
                t25 = xi_ld16(XI_PTR(unsigned char *, ebp * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-688))));
                XI_GLOBAL(float, 0x10352cfcu) = (float)(double)(int32_t)loc_324;
;
                t26 = eax + (uint32_t)(int16_t)t25;
                xi_st32(pnx_sp0 + (-804), (uint32_t)(t26));
                XI_GLOBAL(float, 0x10352d08u) = (float)(double)(int32_t)t26;
;
                XI_GLOBAL(float, 0x10352d14u) = (float)(double)(int32_t)loc_324;
;
                XI_GLOBAL(float, 0x10352d20u) = (float)(double)(int32_t)t26;
;
                t27 = (uint32_t)((int32_t)((uint32_t)(int16_t)t24 - (uint32_t)((int32_t)(uint32_t)(int16_t)t24 >> 0x1fu)) >> 1u);
                xi_st32(pnx_sp0 + (-772), (uint32_t)(t27));
                xi_st32(pnx_sp0 + (-804), (uint32_t)(-t27));
                xi_st32(pnx_sp0 + (-804), (uint32_t)(t26));
                XI_GLOBAL(float, 0x10352d00u) = (float)(double)(int32_t)-t27;
;
                XI_GLOBAL(float, 0x10352d0cu) = (float)(double)(int32_t)-t27;
;
                XI_GLOBAL(float, 0x10352d18u) = (float)(double)(int32_t)t27;
;
                XI_GLOBAL(float, 0x10352d24u) = (float)(double)(int32_t)t27;
;
                ecx = t26;
                ebx = 0x10352cfcu;
                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616));
                loc_324 = t26;
L_10041e43: ;
E_10041e43:
                xi_st32(pnx_sp0 + (-824), (uint32_t)(arg4));
                xi_st32(pnx_sp0 + (-828), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-832), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-764))));
                xi_st32(pnx_sp0 + (820), xi_ld32(pnx_sp0 + (-820)));
                (YmDamValueProgElem_draw_digits_inner_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-764))), XI_CAST(uint32_t *, ebx), XI_CAST(uint32_t *, arg4)), 0u);
                xi_st32(pnx_sp0 + (-836), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-764))));
                xi_st32(pnx_sp0 + (-840), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))));
                xi_st32(pnx_sp0 + (-844), (uint32_t)(esi - 8u));
                xi_st32(pnx_sp0 + (820), xi_ld32(pnx_sp0 + (-832)));
                (Vec2_Add(XI_CAST(uint32_t *, esi - 8u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-796))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-764)))), 0u);
                t28 = xi_ld32(pnx_sp0 + (-776));
                t29 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t30 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t28));
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x3f800000u));
                xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t30));
                xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t29));
                if ((int32_t)(ebx + 0xcu) < (int32_t)0x10352d2cu)
                {
                    ecx = t28;
                    ebx = ebx + 0xcu;
                    esi = esi + 0x1cu;
                    edi = edi + 8u;
                    loc_324 = xi_ld32(pnx_sp0 + (-804));
                    goto L_10041e43;
                }
                ebx = ebx + 0xcu;
                edi = edi + 8u;
E_10041e95:
                xi_st32(pnx_sp0 + (-780), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-768))));
                xi_st32(pnx_sp0 + (-828), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-780))));
                t31 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + ebp));
                xi_st32(pnx_sp0 + (-832), (uint32_t)(t31));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-780));
                xi_st32(pnx_sp0 + (832), xi_ld32(pnx_sp0 + (-820)));
                t32 = damage_number_page_read(XI_CAST(unsigned char *, 0x104e1bf8u), t31, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-780)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-768)), t31, (uint32_t *)(uintptr_t)(out_eax));
                t33 = (*out_edx);
                if ((uint8_t)t32 == 0u)
                {
                    eax = t32;
                    edx = t33;
                    loc_328 = xi_ld32(pnx_sp0 + (-808));
                    loc_32c = xi_ld32(pnx_sp0 + (-812));
                    loc_330 = xi_ld32(pnx_sp0 + (-816));
                    loc_334 = xi_ld32(pnx_sp0 + (-820));
                    goto L_10041f18;
                }
E_10041ec4:
                eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608));
                ecx = 4u;
L_10041ed4: ;
E_10041ed4:
                xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg3));
                if (ecx != 1u)
                {
                    eax = eax + 0x1cu;
                    ecx = ecx - 1u;
                    goto L_10041ed4;
                }
E_10041edc:
                xi_st32(pnx_sp0 + (-824), (uint32_t)(0x144u));
                t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-828), (uint32_t)(t34));
                *out_eax = t34;
                xi_st32(pnx_sp0 + (820), xi_ld32(pnx_sp0 + (-820)));
                t35 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t34) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), (uint32_t)(uintptr_t)(t34), 0x144u);
                xi_st32(pnx_sp0 + (-824), (uint32_t)(0x1cu));
                xi_st32(pnx_sp0 + (-828), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-624))));
                xi_st32(pnx_sp0 + (-832), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-836), (uint32_t)(5u));
                *out_ebx = ebx;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-624));
                KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-624)), 0x1cu, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                t36 = (*out_edx);
                if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-800)))
                {
                    ebp = ebp + 1u;
                    goto L_10041dc8;
                }
                eax = xi_ld32(pnx_sp0 + (-800));
                edx = t36;
                loc_328 = xi_ld32(pnx_sp0 + (-808));
                loc_32c = xi_ld32(pnx_sp0 + (-812));
                loc_330 = xi_ld32(pnx_sp0 + (-816));
                loc_334 = xi_ld32(pnx_sp0 + (-820));
            }
        }
    }
L_10041f18: ;
E_10041f18:
    xi_st32(pnx_sp0 + (820), xi_ld32(pnx_sp0 + (-820)));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-808));
    *out_esi = xi_ld32(pnx_sp0 + (-816));
    *out_edi = xi_ld32(pnx_sp0 + (-820));
    *out_ebp = xi_ld32(pnx_sp0 + (-812));
    return;
L_10041dc8: ;
E_10041dc8:
    eax = xi_ld32(pnx_sp0 + (-804));
    loc_324 = xi_ld32(pnx_sp0 + (-804));
    goto L_10041dcc;
}
