/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101450c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom_CTkMyRoom_dtor_101450c0.h"
#include "CTkObject_dtor_10126330.h"

void CTkMyRoom_CTkMyRoom_dtor(struct CTkMyRoom *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    self->field_0x0 = (uint32_t)(0x10334470u);
;
    if ((XI_GLOBAL(uint32_t, 0x105782bcu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782bcu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105782bcu) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x105782c0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782c0u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105782c0u) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x105782c4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782c4u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105782c4u) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x105782b8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782b8u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105782b8u) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x105782c8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782c8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105782c8u) = (uint32_t)(0u);
;
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x105782ccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782ccu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105782ccu) = (uint32_t)(0u);
;
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x105782d0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782d0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t21 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105782d0u) = (uint32_t)(0u);
;
        eax = t20;
        edx = t21;
    }
    self->field_0x0 = (uint32_t)(0x10333360u);
;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
