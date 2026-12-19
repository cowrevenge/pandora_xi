/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e42b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_dtor_101e42b0.h"
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "YkWndPartySolo1_dtor_101f6870.h"

void YkWndClinkItem_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x103394c0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((YkWndClinkItem_CloseClinkItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1066352cu)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066352cu));
        edx = t2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066352cu) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663528u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663528u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663528u) = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663530u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t11 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663530u) = (uint32_t)(0u);
;
        eax = t10;
        edx = t11;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663534u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663534u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t14 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663534u) = (uint32_t)(0u);
;
        eax = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663538u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663538u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t17 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663538u) = (uint32_t)(0u);
;
        eax = t16;
        edx = t17;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066353cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066353cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t18 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t20 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066353cu) = (uint32_t)(0u);
;
        eax = t19;
        edx = t20;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663540u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663540u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t21 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t23 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663540u) = (uint32_t)(0u);
;
        eax = t22;
        edx = t23;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663554u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663554u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t24 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t25 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t26 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663554u) = (uint32_t)(0u);
;
        eax = t25;
        edx = t26;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YkWndPartySolo1_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), edx, 0u, eax, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (0))), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
