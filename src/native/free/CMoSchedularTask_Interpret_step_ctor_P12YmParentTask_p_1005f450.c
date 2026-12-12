/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005f450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_p_1005f450.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_p(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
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
    case 0x1005f49bu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1005f49b;
    case 0x1005f4deu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1005f4de;
    default: break;
    }
E_1005f450:
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10074790u)(arg1);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, 0u, &pnx_callee_eax), 0u));
    t4 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x1032ba34u));
    xi_stf32(self + (116), (float)((float)(double)(int32_t)arg3));
    xi_st32(self + (52), (uint32_t)(0x1032ba18u));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t6 = machine_edx;
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((CMoAttachments_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t8 = machine_edx;
    *out_edx = t8;
    t9 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
    t10 = machine_edx;
    if (t9 != 0u)
    {
        eax = t9;
        edx = t10;
E_1005f49b:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t11 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
        t12 = machine_edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, t11) + (2112)) | 2u;
        xi_st32(XI_PTR(unsigned char *, t11) + (2112), (uint32_t)(t13));
        t14 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
        t15 = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
        t16 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (444))))(t14);
        t17 = machine_edx;
        t18 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
        xi_st32(self + (120), (uint32_t)(t18));
        *out_eax = t18;
        t19 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
        t20 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (444))))(t19);
        t21 = xi_ld32(XI_PTR(unsigned char *, t20) + (8));
        xi_st32(self + (124), (uint32_t)(t21));
    }
E_1005f4de:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
