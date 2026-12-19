/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aad40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_SetActorMove_100aad40.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_scale_inplace_100272b0.h"

void XiControlActor_SetActorMove(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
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
    uint32_t t2;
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
    case 0x100aad9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_100aad9c;
    case 0x100aada5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100aada5;
    case 0x100aadafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi - 0x120u); goto E_100aadaf;
    case 0x100aadbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi - 0x120u); goto E_100aadbc;
    case 0x100aadc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi - 0x120u); goto E_100aadc6;
    case 0x100aadd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100aadd1;
    case 0x100aadddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100aaddd;
    default: break;
    }
E_100aad40:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st8(self + (257), (uint8_t)(1u));
    xi_st32(self + (280), (uint32_t)(arg1));
    xi_st32(self + (284), (uint32_t)(arg2));
    xi_st32(XI_PTRP(unsigned char *, self) + (288), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bcc0u))));
    t1 = (XI_GLOBAL(uint32_t, 0x1035bcc4u));
    xi_st32(self + (292), (uint32_t)(t1));
    xi_st32(XI_PTRP(unsigned char *, self) + (296), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bcc8u))));
    t2 = (XI_GLOBAL(uint32_t, 0x1035bcccu));
    xi_st32(self + (300), (uint32_t)(t2));
    *out_eax = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-72)));
    t3 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100aad9c:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t5 = (*out_edx);
    edx = t5;
E_100aada5:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t6 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_100aadaf:
    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t9));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t10 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t9, t9, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_100aadbc:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x120u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t12 = (uint32_t)(uintptr_t)(KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x120u), 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_ecx);
    eax = t12;
    ecx = t13;
E_100aadc6:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x120u));
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t14 = (uint32_t)(uintptr_t)((vec3_scale_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x120u), arg2), 0u));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100aadd1:
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    (MathVector_Nop(), 0u);
E_100aaddd:
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    return;
}
