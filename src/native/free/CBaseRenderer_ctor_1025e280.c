/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_ctor_1025e280.h"
#include "CBaseFilter_ctor_10261230.h"
#include "FitFont_CreateEvent_10265b90.h"

uint32_t CBaseRenderer_ctor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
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
    ;
;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1032756eu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    t2 = (uint32_t)(uintptr_t)((CBaseFilter_ctor((uint32_t)(uintptr_t)(self), arg2, arg3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu), XI_CAST(uint32_t *, arg1), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(self + (80), (uint32_t)(0u));
    t4 = (uint32_t)(uintptr_t)(FitFont_CreateEvent((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_esi));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    t6 = (uint32_t)(uintptr_t)(FitFont_CreateEvent((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u), 1u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_esi));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(2u));
    t8 = (uint32_t)(uintptr_t)(FitFont_CreateEvent((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), 1u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    t11 = (XI_GLOBAL(uint32_t, 0x10329184u));
    xi_st32(self + (96), (uint32_t)(0u));
    xi_st32(self + (100), (uint32_t)(0u));
    xi_st32(self + (104), (uint32_t)(0u));
    xi_st32(self + (108), (uint32_t)(0u));
    xi_st32(self + (112), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(0u));
    xi_st32(self + (120), (uint32_t)(0u));
    *out_edx = t10;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t11), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x7cu)));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u);
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t11), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u))));
    t15 = (*out_edx);
    xi_st32(self + (172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(self + (176), (uint32_t)(1u));
    xi_st32(self + (180), (uint32_t)(0u));
    xi_st32(self + (184), (uint32_t)(0u));
    xi_st32(self + (188), (uint32_t)(0u));
    xi_st32(self + (192), (uint32_t)(0u));
    t16 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t11), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));
    t17 = (*out_ecx);
    t18 = xi_ld32(self + (92));
    xi_st32(self + (0), (uint32_t)(0x10340478u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t18));
    xi_st32(self + (12), (uint32_t)(0x1034043cu));
    xi_st32(self + (16), (uint32_t)(0x10340428u));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t18));   /* kernel32.dll!SetEvent */
    t19 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t19));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
