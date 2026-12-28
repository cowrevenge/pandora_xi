/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetDamageDirId_100ce180.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

uint32_t XiSkeletonActor_GetDamageDirId(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x70u;
double d16;
    double d25;
    uint32_t eax;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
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
    case 0x100ce224u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_100ce224;
    case 0x100ce231u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_100ce231;
    default: break;
    }
E_100ce180:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    *out_eax = xi_ld32(self + (0));
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t2));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t2));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
    *out_edx = t6;
    t7 = (vec3_sub((uint32_t)(pnx_sp0_src + (uint32_t)(-88)), t4, xi_ld32(pnx_sp0 + (-96)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_edx);
    t11 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))), 0u);
    *out_edx = xi_ld32(self + (0));
    t12 = xi_ld32(self + (0));
    t13 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t14));
    d16 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, t13) + (4));
    xi_stf32(pnx_sp0 + (-96), (float)((float)d16));
    *out_edx = t15;
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), cow_f2bits(d16), cow_f2bits(d16), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
    *out_edx = t17;
    t18 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
    t20 = YmCameraManager_fn_100274b0((uint32_t)(pnx_sp0_src + (uint32_t)(-88)), t18, 0u, pnx_st, pnx_top, 0u);
    t21 = (*out_ecx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1035d748u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    pnx_esp = pnx_sp0_src - 0x60u;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-76))), 0x1035d748u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x68u;
    t23 = sceVu0InnerProduct((uint32_t)(pnx_sp0_src + (uint32_t)(-88)), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), pnx_st, pnx_top, 0u);
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d25, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d25, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t24;
        goto L_100ce231;
    }
    eax = xi_fsw(d25, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    edx = t24;
E_100ce224:
    pnx_esp = pnx_sp0_src - 0x58u;
    (MathVector_Nop(), 0u);
    *out_esi = in_esi;
    return 0u;
L_100ce231: ;
E_100ce231:
    pnx_esp = pnx_sp0_src - 0x58u;
    (MathVector_Nop(), 0u);
    *out_esi = in_esi;
    return 1u;
    return eax;
}
