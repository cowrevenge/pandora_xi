/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_calc_name_screen_pos_10082fb0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "app_get_projection_matrix_10015270.h"
#include "app_get_view_matrix_10015220.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t XiActor_XiActor_calc_name_screen_pos(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
double d13;
    double d24;
    double d26;
    double d30;
    double d34;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10082fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_10082fbd;
    case 0x10082fccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10082fcc;
    case 0x10082fdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10082fdc;
    case 0x10082fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10082fe6;
    case 0x10082ff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10082ff4;
    case 0x10083007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083007;
    case 0x10083010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083010;
    case 0x10083019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083019;
    case 0x10083024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083024;
    case 0x1008302cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1008302c;
    case 0x10083036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083036;
    case 0x10083044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083044;
    case 0x10083055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083055;
    case 0x1008305eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1008305e;
    case 0x10083067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083067;
    case 0x10083076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10083076;
    case 0x1008308bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1008308b;
    case 0x1008309du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1008309d;
    case 0x100830b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100830b0;
    default: break;
    }
E_10082fb0:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10082fbd:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t3 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), arg1, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10082fcc:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t6 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10082fdc:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t8 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10082fe6:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t10 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10082ff4:
    d13 = (double)xi_ldf32(pnx_sp0 + (-72));
    if ((xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10083019;
    }
    eax = xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10083007:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t14 = (MathVector_Nop(), 0u);
    eax = t14;
E_10083010:
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    return eax & 0xffffff00u;
L_10083019: ;
E_10083019:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t15 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), arg1, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10083024:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t18 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1008302c:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), eax, 0u, 0u, edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    edx = t20;
E_10083036:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t21 = (Mat4_TransformCoordInPlace(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), 0u, pnx_st, pnx_top, 0u), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_10083044:
    d24 = (double)xi_ldf32(pnx_sp0 + (-68));
    if (!(d24 < (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        goto L_10083067;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10083055:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t25 = (MathVector_Nop(), 0u);
    eax = t25;
E_1008305e:
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    return eax & 0xffffff00u;
L_10083067: ;
E_10083067:
    *out_ecx = ecx;
    *out_edx = edx;
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) * (double)(XI_GLOBAL(float, 0x1032d3d8u)));
    xi_fpush(pnx_st, pnx_top, d26);
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t27 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10083076:
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) * (double)(XI_GLOBAL(float, 0x1032d3d8u)));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d30);
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_1008308b:
    d34 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)(XI_GLOBAL(float, 0x1032d3d8u)));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(eax));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d34);
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t35 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_1008309d:
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t37 = (MathVector_Nop(), 0u);
    eax = t37;
E_100830b0:
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
