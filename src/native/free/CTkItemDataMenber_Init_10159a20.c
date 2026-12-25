/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemDataMenber_Init_10159a20.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkItemDataMenber_init_icon_matrix_10159b10.h"
#include "ZoneMap_QueryBoxHeightGlobal_10177770.h"
#include "config_get_value_10193850.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkItemDataMenber_Init(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
double d16;
    double d19;
    double d23;
    double d24;
    double d25;
    double d26;
    double d28;
    double d30;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld8(self + (34)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (34));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (34));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        else
        {
            edx = t3;
            edi = t1;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            pnx_esp = pnx_sp0_src - 0x14u;
            t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            xi_st32(XI_PTRP(unsigned char *, self) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))));
            t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (4));
            xi_st32(self + (20), (uint32_t)(t7));
            *out_eax = t7;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            t12 = xi_ld32(XI_PTR(unsigned char *, t9) + (8));
            xi_st8(self + (34), (uint8_t)(1u));
            xi_st32(self + (24), (uint32_t)(t12));
            eax = t12;
            ecx = t10;
            edx = t11;
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t15;
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(int16_t)t17));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xc4u));
    d19 = (double)(float)(double)(int32_t)(uint32_t)(int16_t)t17;
    xi_stf32(pnx_sp0 + (-8), (float)((float)d19));
    *out_edx = t18;
    t20 = (config_get_value(0xc4u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t20));
    t22 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t22));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t20 * (double)xi_ldf32(pnx_sp0 + (-8))) * (double)(XI_GLOBAL(float, 0x10329a18u)));
    d24 = xi_fr(pnx_fcw, d23 * (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (0)));
    xi_stf32(XI_PTR(unsigned char *, t22) + (0), (float)((float)d24));
    d25 = xi_fr(pnx_fcw, d23 * (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (8)));
    xi_stf32(XI_PTR(unsigned char *, t22) + (8), (float)((float)d25));
    (CTkItemDataMenber_init_icon_matrix(XI_CAST(unsigned char *, (*out_ecx)), t22, edx, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (16)) + (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (0)));
    xi_stf32(self + (16), (float)((float)d26));
    t27 = xi_ld32(self + (16));
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (4)) + (double)xi_ldf32(self + (20)));
    xi_stf32(self + (20), (float)((float)d28));
    t29 = xi_ld32(self + (20));
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (8)) + (double)xi_ldf32(self + (24)));
    arg_0x4 = xi_as_u32((float)((float)d30));
    t31 = arg_0x4;
    xi_stf32(self + (24), (float)((float)d30));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t27));
    *out_eax = t31;
    t32 = ZoneMap_QueryBoxHeightGlobal(t27, t29, t31, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), eax, (pnx_esp - 0x14u));
    if ((uint8_t)t32 == 1u)
    {
        t33 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(self + (20), (uint32_t)(t33));
    }
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
}
