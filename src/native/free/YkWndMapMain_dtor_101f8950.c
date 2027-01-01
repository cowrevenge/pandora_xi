/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_dtor_101f8950.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndMapMain_Close_101fa420.h"

void YkWndMapMain_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1033a8b8u));
    *out_edx = in_edx;
    t1 = (YkWndMapMain_Close(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_eax, (*out_edx), (pnx_sp0_src - 0x10u), 0u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663884u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663884u));
        edx = t2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t4 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t3)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663884u) = (uint32_t)(0u);
        eax = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066388cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066388cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t7 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t6)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066388cu) = (uint32_t)(0u);
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663890u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663890u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t10 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t9)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t11 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663890u) = (uint32_t)(0u);
        eax = t10;
        edx = t11;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663894u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663894u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t13 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t12)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t14 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663894u) = (uint32_t)(0u);
        eax = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663898u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663898u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t15 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t16 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t15)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t17 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663898u) = (uint32_t)(0u);
        eax = t16;
        edx = t17;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066389cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066389cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t18 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t19 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t18)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t20 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066389cu) = (uint32_t)(0u);
        eax = t19;
        edx = t20;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10333360u));
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}
