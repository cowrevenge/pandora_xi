/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetActiveFlg_1002a900.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "Mat4_PreMultiply_10027e90.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t SetActiveFlg(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self) + 8u; t4 = (Skel_GetRecordAt(arg1, (pnx_sp0_src - 0x50u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t5;
        esi = t4;
        goto L_1002a93f;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    t6 = MathVector_Nop();
    return t6 & 0xffffff00u;
L_1002a93f: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, esi + 2u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
    *out_eax = eax;
    t8 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x50u), xi_as_f32(t7), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, esi + 6u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t9));
    *out_edx = t9;
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x50u), xi_as_f32(t9), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, esi + 0xau));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = t10;
    t12 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x50u), xi_as_f32(t11), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi + 0xeu));
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, esi + 0xeu));
    t14 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi)) * 0x40u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t14));
    *out_edx = t14;
    KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t14, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x50u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = t15;
    Mat4_PreMultiply(XI_CAST(unsigned char *, arg2), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x50u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx); t16 = 0u;
    t17 = (*out_edx);
    t18 = MathVector_Nop();
    return (t18 & 0xffffff00u) | 1u;
}
