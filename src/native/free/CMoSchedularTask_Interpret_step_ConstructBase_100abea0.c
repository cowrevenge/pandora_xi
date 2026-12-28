/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ConstructBase_100abea0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CXiActor_ConstructBase_10081cf0.h"
#include "YmTask_fn_100749f0_100749f0.h"
#include "fn_10026e90_10026e90.h"

uint32_t CMoSchedularTask_Interpret_step_ConstructBase(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d19;
    double d22;
    double d25;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100abedeu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100abede;
    case 0x100abee5u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100abee5;
    case 0x100abf5du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100abf5d;
    case 0x100abf72u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100abf72;
    default: break;
    }
E_100abea0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = (uint32_t)(uintptr_t)((CXiActor_ConstructBase((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t4 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032f938u));
    xi_st32(self + (196), (uint32_t)(0x1032f91cu));
    xi_st8(self + (1060), (uint8_t)((uint8_t)arg2));
    xi_st8(self + (1061), (uint8_t)((uint8_t)arg2));
    xi_st8(self + (1062), (uint8_t)((uint8_t)arg2));
    if ((uint8_t)arg2 == 0u)
    {
        edx = t4;
    }
    else
    {
        eax = (t3 & 0xffffff00u) | (uint8_t)arg2;
        edx = t4;
E_100abede:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (YmTask_fn_100749f0((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        edx = t5;
    }
E_100abee5:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t8 = (*out_edx);
    t9 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x404u), t7, (uint32_t *)(uintptr_t)(out_edx)));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x414u);
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x414u), t11, (uint32_t *)(uintptr_t)(out_edx)));
    t15 = (*out_edx);
    t16 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (152))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t18 = (*out_edx);
    d19 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (1076), (float)((float)d19));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (156))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    d22 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (1080), (float)((float)d22));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (160))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (1084), (float)((float)d25));
    edx = t24;
    ebx = 0u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x104u);
L_100abf5d: ;
E_100abf5d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(ebp));
    t26 = (*out_edx);
    if ((int32_t)(ebx + 1u) < 48)
    {
        edx = t26;
        ebx = ebx + 1u;
        ebp = ebp + 0x10u;
        goto L_100abf5d;
    }
E_100abf72:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
