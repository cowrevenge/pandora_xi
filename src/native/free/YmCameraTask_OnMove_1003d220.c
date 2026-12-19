/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003d220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_OnMove_1003d220.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraTask_GetT_1003d160.h"
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"
#include "YmCamera_ExportCamera_1003c970.h"
#include "YmDB_SetProjection_10015290.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t YmCameraTask_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d12;
    double d13;
    double d14;
    double d17;
    double d2;
    double d4;
    double d47;
    double d73;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_30_f;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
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
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1003d246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1003d246;
    case 0x1003d24du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1003d24d;
    case 0x1003d276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1003d276;
    case 0x1003d29cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003d29c;
    case 0x1003d2abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d2ab;
    case 0x1003d2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d2b0;
    case 0x1003d2c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d2c7;
    case 0x1003d2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d2ca;
    case 0x1003d2e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_1003d2e3;
    case 0x1003d2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003d2fe;
    case 0x1003d32du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_1003d32d;
    case 0x1003d350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_1003d350;
    case 0x1003d35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_1003d35e;
    case 0x1003d389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d389;
    case 0x1003d39eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d39e;
    case 0x1003d3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d3b1;
    case 0x1003d3dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d3db;
    case 0x1003d3f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d3f0;
    case 0x1003d403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d403;
    case 0x1003d42du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d42d;
    case 0x1003d442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d442;
    case 0x1003d464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d464;
    case 0x1003d47cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d47c;
    case 0x1003d484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1003d484;
    case 0x1003d48du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_1003d48d;
    case 0x1003d493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d493;
    case 0x1003d498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_1003d498;
    case 0x1003d4b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d4b7;
    case 0x1003d4d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1003d4d3;
    case 0x1003d4e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d4e9;
    case 0x1003d506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d506;
    case 0x1003d547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d547;
    case 0x1003d578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d578;
    case 0x1003d592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d592;
    case 0x1003d595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d595;
    case 0x1003d5a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003d5a5;
    case 0x1003d5adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_1003d5ad;
    case 0x1003d5b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003d5b6;
    default: break;
    }
E_1003d220:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (120)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    xi_stf32(self + (120), (float)((float)d2));
    if (!(d2 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1003d246:
        xi_st32(self + (120), (uint32_t)(0u));
    }
E_1003d24d:
    t3 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (116))) + (113));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
    d4 = xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)(XI_GLOBAL(float, 0x10329e94u)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d4));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = xi_ld32(self + (116));
        edx = t3;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    else
    {
        edx = t3;
        loc_30_f = (double)(float)d4;
E_1003d276:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t6 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t6) + (2704), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-60)));
        YmGenerater_BuildAttachMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x34u), t7, 0u, 0u, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(self + 0x34u), edi, edx, in_esi, ebp, ebx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        d8 = xi_fpop(pnx_st, pnx_top);
        edi = t7;
        x0 = d8;
E_1003d29c:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u);
        ecx = edi;
        ebx = 4u;
L_1003d2ab: ;
E_1003d2ab:
        edx = 4u;
L_1003d2b0: ;
E_1003d2b0:
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) * (double)xi_ldf32(pnx_sp0 + (-48))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d9));
        if (edx != 1u)
        {
            eax = eax + 4u;
            ecx = ecx + 4u;
            edx = edx - 1u;
            goto L_1003d2b0;
        }
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx - 1u;
E_1003d2c7:
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_1003d2ab;
        }
E_1003d2ca:
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t11 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t11) + (2704), (uint32_t)(t10));
        xi_st32(XI_PTR(unsigned char *, t10 * 4u + t11 + 0xa10u), (uint32_t)(edi));
        eax = t11;
        ecx = t10;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
E_1003d2e3:
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (120)) / (double)xi_ldf32(self + (124)));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
    d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d12);
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d13));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    YmCameraTask_GetT(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), cow_f2bits((double)(float)d13), in_esi, in_fswx, in_esi, cow_f2bits((double)(float)d13), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    d14 = xi_fpop(pnx_st, pnx_top);
    x0 = d14;
E_1003d2fe:
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
    t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (116))) + (112));
    if ((int32_t)((uint8_t)t15 + (t15 >> 0x13u & 1u) + (t15 >> 0x14u & 1u)) > 2)
    {
        loc_30_f = (double)(float)x0;
        goto L_1003d498;
    }
    ecx = xi_ld32(self + (116));
    loc_30_f = (double)(float)x0;
E_1003d32d:
    t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (112));
    if ((uint8_t)t16 + (t16 >> 0x13u & 1u) + (t16 >> 0x14u & 1u) != 2u)
    {
        eax = (uint8_t)t16;
        edx = (uint8_t)t16 + (t16 >> 0x13u & 1u) + (t16 >> 0x14u & 1u);
        goto L_1003d48d;
    }
    edx = (uint8_t)t16 + (t16 >> 0x13u & 1u) + (t16 >> 0x14u & 1u);
E_1003d350:
    if (xi_ld32(self + (196)) == 0u)
    {
        eax = xi_ld32(self + (196));
        goto L_1003d48d;
    }
    eax = xi_ld32(self + (196));
E_1003d35e:
    d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - loc_30_f);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebp));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d17));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(cow_f2bits((double)(float)d17)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax + 0x30u));
    t18 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x910u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t18));
    *out_eax = t18;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
    t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (84))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(eax + 0x30u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d17)));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    edi = cow_f2bits((double)(float)d17);
E_1003d389:
    t22 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x910u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t22));
    *out_eax = eax;
    *out_ecx = t22;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    t23 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t24 = (*out_ecx);
    eax = t23;
    ecx = t24;
E_1003d39e:
    t25 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax + 0x8cu));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, eax + 0x8cu), t25, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    ebp = eax;
E_1003d3b1:
    xi_st8(XI_PTR(unsigned char *, ebp) + (136), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    t26 = xi_ld32(self + (196)) + 0x10u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t26));
    t27 = xi_ld32(self + (196)) + 0x40u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t27));
    t28 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x910u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t28));
    *out_eax = t28;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t29 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    t30 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (84))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(edi));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_1003d3db:
    t32 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x910u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t32));
    *out_eax = eax;
    *out_ecx = t32;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    t33 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t34 = (*out_ecx);
    eax = t33;
    ecx = t34;
E_1003d3f0:
    t35 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax + 0x98u));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, eax + 0x98u), t35, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    ebp = eax;
E_1003d403:
    xi_st8(XI_PTR(unsigned char *, ebp) + (137), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    t36 = xi_ld32(self + (196)) + 0x20u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t36));
    t37 = xi_ld32(self + (196)) + 0x50u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t37));
    t38 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x910u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t38));
    *out_eax = t38;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    t39 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (84))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t38), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(edi));
    eax = t39;
E_1003d42d:
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2320));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t40));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    t41 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t41;
E_1003d442:
    t42 = xi_ld32(pnx_sp0 + (-48));
    xi_st8(XI_PTR(unsigned char *, eax) + (138), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax) + (164), (uint32_t)(t42));
    t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2324));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t43));
    *out_eax = t43;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t44 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    t45 = (YmDB_SetProjection(t43, eax, ecx, edx), 0u);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_1003d464:
    d47 = (double)xi_ldf32(self + (120));
    if (!(d47 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d47, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebp = xi_ld32(pnx_sp0 + (-64));
        goto L_1003d5b6;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d47, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ebp = xi_ld32(pnx_sp0 + (-64));
E_1003d47c:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t48 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-60)));
    t49 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_1003d484:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1003d48d: ;
E_1003d48d:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
    *out_ebx = 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t51 = (uint32_t)(uintptr_t)((YmCamera_ExportCamera(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), eax, ebp, ebx, edi, (*out_edx), 0u, (uint32_t)(uintptr_t)(self), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_1003d493:
L_1003d595: ;
E_1003d595:
    d73 = (double)xi_ldf32(self + (120));
    if (!(d73 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d73, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebp = in_ebp;
        goto L_1003d5b6;
    }
E_1003d5a5:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t74 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t75 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t76 = (*out_edx);
    eax = t75;
    edx = t76;
E_1003d5ad:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1003d498: ;
E_1003d498:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(cow_f2bits(loc_30_f)));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    (YmCameraTask_wraps_EvalCubicSegment_wrapper_f(XI_CAST(unsigned char *, xi_ld32(self + (192))), cow_f2bits(loc_30_f), (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1003d4b7:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x80u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))));
E_1003d4d3:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x80u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-24))));
E_1003d4e9:
    t53 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t53));
    t54 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t54));
    t55 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t55));
    *out_eax = t55;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t56 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t56;
E_1003d506:
    t57 = xi_ld32(pnx_sp0 + (-48));
    t58 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, eax) + (140), (uint32_t)(t57));
    t59 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, eax) + (144), (uint32_t)(t58));
    xi_st32(XI_PTR(unsigned char *, eax) + (148), (uint32_t)(t59));
    xi_st8(XI_PTR(unsigned char *, eax) + (136), (uint8_t)(1u));
    t60 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t60));
    t61 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t61));
    t62 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t62));
    *out_eax = t61;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t63 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t63;
E_1003d547:
    t64 = xi_ld32(pnx_sp0 + (-40));
    t65 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, eax) + (152), (uint32_t)(t64));
    t66 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, eax) + (156), (uint32_t)(t65));
    xi_st32(XI_PTR(unsigned char *, eax) + (160), (uint32_t)(t66));
    xi_st8(XI_PTR(unsigned char *, eax) + (137), (uint8_t)(1u));
    t67 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t67));
    *out_eax = t67;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t68 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t68;
E_1003d578:
    t69 = xi_ld32(pnx_sp0 + (-40));
    xi_st8(XI_PTR(unsigned char *, eax) + (138), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax) + (164), (uint32_t)(t69));
    t70 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t70));
    *out_eax = eax;
    *out_edx = t70;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t71 = (YmDB_SetProjection(t70, eax, ecx, edx), 0u);
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_1003d592:
    goto L_1003d595;
L_1003d5b6: ;
E_1003d5b6:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
