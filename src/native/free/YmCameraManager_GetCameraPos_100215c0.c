/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100215c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_GetCameraPos_100215c0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPos_10028230.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void YmCameraManager_GetCameraPos(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x100215d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100215d0;
    case 0x100215d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_100215d9;
    case 0x100215e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_100215e7;
    case 0x100215f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_100215f3;
    case 0x100215fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_100215fd;
    case 0x1002160au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1002160a;
    case 0x10021614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_10021614;
    case 0x10021621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_10021621;
    case 0x1002162bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1002162b;
    case 0x10021635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_10021635;
    case 0x1002163eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1002163e;
    case 0x1002164cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1002164c;
    case 0x10021662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10021662;
    case 0x10021672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10021672;
    default: break;
    }
E_100215c0:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t1 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100215d0:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))), 0u);
    t3 = (*out_edx);
    edx = t3;
E_100215d9:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_edx = edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100215e7:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t7 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), xi_ld32(XI_PTR(unsigned char *, eax) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t7;
E_100215f3:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100215fd:
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t11));
    *out_eax = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t12 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t11, t11, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t12;
E_1002160a:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10021614:
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t16));
    *out_eax = t16;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t17 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t16, t16, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t17;
E_10021621:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1002162b:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t21 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, eax));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_10021635:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    (Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    ecx = t23;
    edx = t24;
E_1002163e:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t25 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-76))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_1002164c:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t27 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_10021662:
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x3f800000u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t29 = (MathVector_Nop(), 0u);
    eax = t29;
E_10021672:
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return;
}
