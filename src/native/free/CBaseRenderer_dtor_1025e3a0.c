/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_dtor_1025e3a0.h"
#include "CAMEvent_dtor_10265bb0.h"
#include "CBaseFilter_dtor_102612f0.h"
#include "CBaseRenderer_ClearPendingSample_1025f310.h"
#include "CBaseRenderer_StopStreaming_1025f660.h"

void CBaseRenderer_dtor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103275d0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(self + (0), (uint32_t)(0x10340478u));
    xi_st32(self + (12), (uint32_t)(0x1034043cu));
    xi_st32(self + (16), (uint32_t)(0x10340428u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(6u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    CBaseRenderer_StopStreaming((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_edx, in_esi, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    CBaseRenderer_ClearPendingSample((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, t2, in_esi, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (xi_ld32(self + (80)) == 0u)
    {
        eax = xi_ld32(self + (80));
        edx = t3;
    }
    else
    {
        eax = xi_ld32(self + (80));
        edx = t3;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        pnx_esp = pnx_sp0_src - 0x18u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax + 8u), 1u);
        t6 = (*out_edx);
        xi_st32(self + (80), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    if (xi_ld32(self + (120)) == 0u)
    {
        ecx = xi_ld32(self + (120));
    }
    else
    {
        ecx = xi_ld32(self + (120));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x18u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(self + (120), (uint32_t)(0u));
        ecx = t8;
        edx = t9;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u);
    *out_edx = edx;
    t10 = (XI_GLOBAL(uint32_t, 0x103292f4u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t11 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t10), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    t13 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t10), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u))));
    t14 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu);
    t15 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t10), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu))));
    t16 = (*out_edx);
    t17 = (uint32_t)(uintptr_t)((CAMEvent_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu)), 0u));
    t18 = (*out_edx);
    t19 = (uint32_t)(uintptr_t)((CAMEvent_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u)), 0u));
    t20 = (*out_edx);
    t21 = (uint32_t)(uintptr_t)((CAMEvent_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u)), 0u));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    (CBaseFilter_dtor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t22, in_esi, in_fs_base, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t23 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t23));
    return;
}
