/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_do_sqmoMotionDispatchByType_1027e8f0.h"
#include "SqBoneTransform_ComputeTransform_shared_step_1027a8c0.h"
#include "SqItemValue_GetValueByItemKind_10285020.h"
#include "SqItemValue_SetValueByType_10284ff0.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"
#include "sqmoMotionDispatchByType_1028d930.h"

void SqMatrixConnect_do_sqmoMotionDispatchByType(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[304];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 264;
uint32_t af;
    uint32_t cf;
    double d12;
    double d27;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d55;
    double d56;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1027e907u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1027e907;
    case 0x1027e91du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e91d;
    case 0x1027e922u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1027e922;
    case 0x1027e938u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1027e938;
    case 0x1027e949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e949;
    case 0x1027e959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e959;
    case 0x1027e967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e967;
    case 0x1027e97fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e97f;
    case 0x1027e98au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e98a;
    case 0x1027e999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e999;
    case 0x1027e9a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e9a6;
    case 0x1027e9b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e9b6;
    case 0x1027e9c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027e9c8;
    case 0x1027e9d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027e9d7;
    case 0x1027e9dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027e9df;
    case 0x1027ea24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027ea24;
    case 0x1027ea33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea33;
    case 0x1027ea41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea41;
    case 0x1027ea46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027ea46;
    case 0x1027ea48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea48;
    case 0x1027ea4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea4f;
    case 0x1027ea56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea56;
    case 0x1027ea63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea63;
    case 0x1027ea73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea73;
    case 0x1027ea7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea7b;
    case 0x1027ea81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_1027ea81;
    case 0x1027ea8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea8e;
    case 0x1027ea93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea93;
    case 0x1027ea9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ea9e;
    case 0x1027eab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027eab4;
    case 0x1027eab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027eab9;
    case 0x1027eacbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027eacb;
    case 0x1027ead5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ead5;
    case 0x1027eae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027eae6;
    case 0x1027eafeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027eafe;
    default: break;
    }
E_1027e8f0:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_edi));
    if (!(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >> 8u & 1u)) goto L_1027e922;
E_1027e907:
    t1 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (152)) >> 1u);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg2));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-236), xi_ld32(pnx_sp0 + (-172)));
    t2 = (sqmoMotionDispatchByType(arg2, arg2, ebp, 0u, edi, 0u, 0u, of, pf, sf, zf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1027e91d:
L_1027ea8e: ;
E_1027ea8e:
    edi = eax;
L_1027ea93: ;
E_1027ea93:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (148)) != 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (148));
        goto L_1027eab4;
    }
E_1027ea9e:
    t49 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t50 = xi_ld32(pnx_sp0 + (-172));
    t51 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t49));
    *out_ebx = xi_ld32(pnx_sp0 + (-168));
    *out_esi = t50;
    *out_edi = t51;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_1027e922: ;
E_1027e922:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (148)) != 0xfffffffeu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (148));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_a8 = in_ebx;
        loc_ac = in_esi;
        loc_b0 = in_edi;
        goto L_1027ea81;
    }
E_1027e938:
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (180));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t5));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-176)));
    (SqItemValue_GetValueByItemKind(XI_CAST(uint32_t *, t5), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_1027e949:
    if (xi_ld32(pnx_sp0 + (-164)) != 1u) goto L_1027ea4f;
    eax = xi_ld32(pnx_sp0 + (-164));
E_1027e959:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg3) + (180));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t8));
    *out_eax = eax;
    *out_ecx = t8;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    t9 = (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t8), 0u), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1027e967:
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (176)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (172)));
    xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d12));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
    t13 = pnx_gcall(0x1028d910u, 0x0u, 0u, 0u, 0u, 0u);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
    cf = in_cf;
    pf = in_pf;
    af = in_af;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
E_1027e97f:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_cf = cf;
    *out_pf = pf;
    *out_af = af;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = of;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-172)));
    pnx_gcall(0x1027eb50u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))));
    t15 = (*out_edx);
    edx = t15;
E_1027e98a:
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-184)));
    t16 = (SqBoneTransform_ComputeTransform_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-188))), pnx_top, 0u), 0u);
    t17 = (*out_ecx);
    eax = t16;
    ecx = t17;
E_1027e999:
    t18 = xi_ld32(XI_PTR(unsigned char *, arg3) + (172));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t18;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-208)));
    t19 = pnx_gcall(0x1028d910u, 0x0u, 0u, 0u, 0u, 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    cf = in_cf;
    pf = in_pf;
    af = in_af;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
E_1027e9a6:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_cf = cf;
    *out_pf = pf;
    *out_af = af;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = of;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-196)));
    t22 = pnx_gcall(0x1027eb50u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-208))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-204))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    edi = eax;
    eax = t22;
E_1027e9b6:
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-208)));
    (SqBoneTransform_ComputeTransform_shared_step((uint32_t)(uintptr_t)(pnx_sp0 + (-160)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-212))), pnx_top, 0u), 0u);
    t23 = (*out_edx);
    edx = t23;
E_1027e9c8:
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-224)));
    t24 = StAvatar_UpdateCameraFollow_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), pnx_st, pnx_top, 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    eax = t24;
    ecx = t25;
    edx = t26;
    x0 = d27;
E_1027e9d7:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-168)));
    t28 = pnx_gcall(0x10313820u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    d31 = xi_fpop(pnx_st, pnx_top);
    eax = t28;
    ecx = t29;
    edx = t30;
    x0 = d31;
E_1027e9df:
    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) - (double)xi_ldf32(pnx_sp0 + (-52)));
    d33 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-100)) - (double)xi_ldf32(pnx_sp0 + (-36)));
    d34 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) - (double)xi_ldf32(pnx_sp0 + (-20)));
    d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 * d32) + xi_fr(pnx_fcw, d33 * d33)) + xi_fr(pnx_fcw, d34 * d34));
    if ((xi_fsw(d35, (double)(XI_GLOBAL(float, 0x10340b5cu)), (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
    {
        x0 = xi_fr(pnx_fcw, x0 + x0);
        goto L_1027ea46;
    }
    eax = xi_fsw(d35, (double)(XI_GLOBAL(float, 0x10340b5cu)), (*pnx_top), 3u, in_fswx) & 0x4100u;
    x0 = xi_fr(pnx_fcw, x0 + x0);
E_1027ea24:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10340b58u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1027ea48;
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10340b58u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1027ea33:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    t36 = xi_ld32(XI_PTR(unsigned char *, arg3) + (180));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t36));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-176)));
    t37 = (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t36), 1u), 0u);
    t38 = (*out_ecx);
    eax = t37;
    ecx = t38;
E_1027ea41:
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
L_1027ea81: ;
E_1027ea81:
    t45 = xi_ld32(XI_PTR(unsigned char *, arg3) + (172));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t45;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
    t46 = pnx_gcall(0x1028d910u, 0x0u, 0u, 0u, 0u, 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    goto L_1027ea8e;
L_1027ea46: ;
E_1027ea46:
L_1027ea48: ;
E_1027ea48:
    eax = (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >> 8u | 4u) << 8u;
L_1027ea7b: ;
E_1027ea7b:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
    if (edi != 0u) goto L_1027ea93;
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    goto L_1027ea81;
L_1027ea4f: ;
E_1027ea4f:
    if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >> 8u & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        loc_a8 = xi_ld32(pnx_sp0 + (-168));
        loc_ac = xi_ld32(pnx_sp0 + (-172));
        loc_b0 = xi_ld32(pnx_sp0 + (-176));
        goto L_1027ea81;
    }
E_1027ea56:
    t39 = xi_ld32(XI_PTR(unsigned char *, arg3) + (172));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg2));
    *out_eax = t39;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    t40 = pnx_gcall(0x1028d910u, 0x0u, 0u, 0u, 0u, 0u);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_1027ea63:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(1u));
    t42 = xi_ld32(XI_PTR(unsigned char *, arg3) + (180));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t42));
    *out_ecx = t42;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t42), 1u), 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    ecx = t43;
    edx = t44;
    edi = eax;
E_1027ea73:
    eax = (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >> 8u & 0xfbu) << 8u;
    goto L_1027ea7b;
L_1027eab4: ;
E_1027eab4:
    if (eax != 0xfffffffeu)
    {
        ebp = in_ebp;
    }
    else
    {
        cf = eax < 0xfffffffeu;
        pf = PARITY((uint8_t)(eax + 2u));
        af = (eax ^ 0xfffffffeu ^ eax + 2u) >> 4u & 1u;
        zf = eax + 2u == 0u;
        sf = (int32_t)(eax + 2u) < 0;
        of = ((eax ^ 0xfffffffeu) & (eax ^ eax + 2u)) >> 0x1fu;
E_1027eab9:
        xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(arg1 + 0x1cu));
        *out_cf = cf;
        *out_pf = pf;
        *out_af = af;
        *out_zf = zf;
        *out_sf = sf;
        *out_of = of;
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-168)));
        t52 = pnx_gcall(0x1027eb50u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1 + 0x1cu), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))));
        t53 = (*out_ecx);
        eax = t52;
        ecx = t53;
E_1027eacb:
        xi_st32(pnx_sp0 + (-192), (uint32_t)(arg1 + 0x1cu));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 0x68u));
        *out_edx = arg1 + 0x68u;
        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-180)));
        (SqBoneTransform_ComputeTransform_shared_step(arg1 + 0x68u, arg1 + 0x1cu, arg1 + 0x1cu, XI_CAST(double *, xi_ld32(pnx_sp0 + (-184))), pnx_top, 0u), 0u);
        t54 = (*out_edx);
        edx = t54;
E_1027ead5:
        if (xi_ld32(XI_PTR(unsigned char *, arg3) + (156)) == 0x3f800000u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (156));
            ebp = xi_ld32(pnx_sp0 + (-180));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (156));
            ebp = xi_ld32(pnx_sp0 + (-180));
E_1027eae6:
            d55 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (156)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (float)((float)d55));
            d56 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (72)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (156)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (72), (float)((float)d56));
        }
    }
E_1027eafe:
    *out_ebx = xi_ld32(pnx_sp0 + (-168));
    *out_esi = xi_ld32(pnx_sp0 + (-172));
    *out_edi = xi_ld32(pnx_sp0 + (-176));
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
