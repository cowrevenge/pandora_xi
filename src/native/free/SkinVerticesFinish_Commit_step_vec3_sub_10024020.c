/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10024020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkinVerticesFinish_Commit_step_vec3_sub_10024020.h"
#include "KzCloth_GetIntersectionCollision_10024410.h"
#include "MathVector_Length3_10027600.h"
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_100243c0.h"
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b_10024220.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit_step_vec3_sub(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
double d19;
    double d29;
    double d32;
    double d33;
    double d34;
    double d35;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_3c;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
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
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002403fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1002403f;
    case 0x10024076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10024076;
    case 0x100240b0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100240b0;
    case 0x100240bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100240bb;
    case 0x100240ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_100240dd;
    case 0x100240f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100240f8;
    case 0x10024100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10024100;
    case 0x10024110u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10024110;
    case 0x1002411au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002411a;
    case 0x10024128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024128;
    case 0x1002412fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1002412f;
    case 0x10024144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024144;
    case 0x1002414cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002414c;
    case 0x10024155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024155;
    case 0x10024158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024158;
    case 0x1002415bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002415b;
    case 0x1002415eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002415e;
    case 0x10024166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024166;
    case 0x10024171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024171;
    case 0x10024174u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024174;
    case 0x1002417cu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002417c;
    case 0x10024184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024184;
    case 0x1002418cu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002418c;
    case 0x10024194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10024194;
    case 0x1002419cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002419c;
    case 0x100241a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100241a2;
    case 0x100241a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100241a7;
    case 0x100241aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100241aa;
    case 0x100241c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100241c2;
    case 0x100241cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100241cd;
    case 0x100241d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100241d2;
    case 0x100241f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100241f7;
    case 0x1002420eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1002420e;
    default: break;
    }
E_10024020:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebp));
    t1 = arg_0x10;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1 & 0x8000u));
    if ((t1 & 0x8000u) == 0u)
    {
        eax = t1;
        loc_3c = t1 & 0x8000u;
E_10024076:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        t4 = (eax & 0x7fffu) * 0x3cu + arg_0x8 + 0xcu;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t4));
        t5 = (arg3 & 0x7fffu) * 0x3cu + arg_0x8 + 0xcu;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t5));
        t6 = (eax & 0x7fffu) * 0x3cu + arg_0x8 + 0x18u;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t6));
        eax = (arg3 & 0x7fffu) * 0x3cu + arg_0x8;
        esi = t4;
        edi = t5;
        loc_58 = t4;
        loc_5c = t5;
        loc_60 = t6;
    }
    else
    {
        eax = t1;
        loc_3c = t1 & 0x8000u;
E_1002403f:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        t2 = (eax & 0x7fffu) * 0x3cu + arg_0x8 + 0xcu;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t2));
        t3 = (arg3 & 0x7fffu) * 0x3cu + arg_0x8 + 0xcu;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t2));
        eax = (arg3 & 0x7fffu) * 0x3cu + arg_0x8;
        esi = t2;
        edi = t3;
        loc_58 = t2;
        loc_5c = t3;
        loc_60 = t2;
    }
E_100240b0:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 0x18u));
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-76)));
    (SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b(eax + 0x18u, loc_60, loc_5c, loc_58, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (16)), esi, 0u, loc_60, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_100240bb:
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg_0x1c) + (0));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t7));
    t8 = arg_0x18;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t8));
    t9 = arg_0x14;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
    pnx_gcall(0x10024330u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-56))));
    ebx = t9;
E_100240dd:
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    t10 = arg_0x10;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t11 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t11));
    *out_eax = t10;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
    t12 = SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub(t11, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), t10, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), t10, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100240f8:
    if ((uint8_t)eax != 0u)
    {
E_10024100:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
        t14 = arg_0x18;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        *out_eax = t14;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
        t15 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, t14), XI_CAST(uint32_t *, ebx)), 0u);
        t16 = (*out_ecx);
        eax = t15;
        ecx = t16;
E_10024110:
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));
        MathVector_Length3((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), pnx_st, pnx_top, 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        d19 = xi_fpop(pnx_st, pnx_top);
        ecx = t17;
        edx = t18;
        x0 = d19;
E_1002411a:
        arg_0x8 = (float)((float)x0);
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
        t20 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), 0u, pnx_st, pnx_top, 0u), 0u);
        eax = t20;
E_10024128:
        ebp = arg_0x1c;
L_1002412f: ;
E_1002412f:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-96), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
        *out_eax = eax;
        *out_ecx = xi_ld32(pnx_sp0 + (-52));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        t21 = xi_ld32(pnx_sp0 + (-52));
        t22 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-76)));
        t23 = KzCloth_GetIntersectionCollision(0u, t22, ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), edx, esi, in_fswx, edi, t22, ebx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
E_10024144:
        if (eax == 0u) goto L_1002420e;
E_1002414c:
        if (eax == 4u) goto L_1002420e;
E_10024155:
        if (eax == 1u) goto L_10024194;
        eax = eax - 1u;
E_10024158:
        if (eax == 1u) goto L_10024184;
        eax = eax - 1u;
E_1002415b:
        if (eax != 1u)
        {
            eax = eax - 1u;
            goto L_100241aa;
        }
E_1002415e:
        if (xi_ld32(pnx_sp0 + (-60)) == 0u)
        {
E_10024166:
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
            (vec3_add_inplace(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))), 0u);
            t26 = (*out_edx);
            edx = t26;
E_10024171: ;
        }
E_10024174:
        if ((int8_t)(arg3 >> 8u) < 0)
        {
            eax = arg3;
            goto L_100241aa;
        }
E_1002417c:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
        eax = arg3;
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        loc_54 = edi;
L_100241a2: ;
E_100241a2:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
        t27 = (vec3_add_inplace(XI_CAST(uint32_t *, loc_54), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))), 0u);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
E_100241a7:
L_100241aa: ;
E_100241aa:
        d29 = xi_fr(pnx_fcw, (double)arg_0x8 - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)));
        arg_0x8 = (float)((float)d29);
        if (!(d29 < (double)(XI_GLOBAL(float, 0x1032a42cu))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
E_100241d2:
            d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d32));
            d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (4), (float)((float)d33));
            d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (8), (float)((float)d34));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
E_100241c2:
            t30 = arg_0x18;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t30));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
            t31 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebx), t30, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            eax = t31;
E_100241cd: ;
        }
E_100241f7:
        d35 = (double)arg_0x8;
        if ((xi_fsw(d35, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d35, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            goto L_1002412f;
        }
    }
L_1002420e: ;
E_1002420e:
    *out_ebx = xi_ld32(pnx_sp0 + (-64));
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = xi_ld32(pnx_sp0 + (-76));
    *out_ebp = xi_ld32(pnx_sp0 + (-68));
    return;
L_10024184: ;
E_10024184:
    if ((int8_t)(arg3 >> 8u) < 0)
    {
        eax = arg3;
        goto L_100241aa;
    }
E_1002418c:
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    eax = arg3;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    loc_54 = edi;
    goto L_100241a2;
L_10024194: ;
E_10024194:
    if (xi_ld32(pnx_sp0 + (-60)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-60));
        goto L_100241aa;
    }
E_1002419c:
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    loc_54 = esi;
    goto L_100241a2;
}
