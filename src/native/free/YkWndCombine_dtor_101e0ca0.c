/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_dtor_101e0ca0.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndCombine_dtor_noop_helper_101e1a50.h"
#include "operator_delete_10311bf0.h"

void YkWndCombine_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x10339250u));
    if ((XI_GLOBAL(uint32_t, 0x106634b0u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634b0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634b0u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x106634b4u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634b4u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634b4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634b4u) = (uint32_t)(0u);
;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if ((XI_GLOBAL(uint32_t, 0x106634b8u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106634b8u));
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t8 = (YkWndCombine_dtor_noop_helper(), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        operator_delete(esi, (*out_eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634b8u) = (uint32_t)(0u);
;
        ecx = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x106634d0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634d0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634d0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t13 = operator_delete(eax, (*out_eax));
        t14 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634d0u) = (uint32_t)(0u);
;
        eax = t13;
        edx = t14;
    }
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
