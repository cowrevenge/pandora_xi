/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002a780_1002a780.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "KzObject_fn_10028140_10028140.h"
#include "KzObject_fn_1002a890_1002a890.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void KzObject_fn_1002a780(struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    *out_edx = t1;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self) + 8u; t2 = (Skel_GetRecordAt(arg1, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        esi = t2;
        *out_eax = eax;
        *out_edx = edx;
        t4 = matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t5 = (*out_edx);
        t6 = xi_ld32(XI_PTR(unsigned char *, esi + 2u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t6));
        t7 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x5cu), xi_as_f32(t6), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
        t8 = xi_ld32(XI_PTR(unsigned char *, esi + 6u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t8));
        *out_edx = t8;
        matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x5cu), xi_as_f32(t8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
        t9 = (*out_edx);
        t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0xau));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t10));
        *out_eax = t10;
        *out_edx = t9;
        t11 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x5cu), xi_as_f32(t10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
        { pnx_callee_eax = (*out_eax); t13 = (KzObject_fn_1002a890(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
        KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
        t14 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi)) * 0x40u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t14));
        *out_eax = t14;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t16 = KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t14, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x5cu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
        *out_edx = t17;
        t18 = KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), arg2, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_edx);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    MathVector_Nop();
    return;
}
