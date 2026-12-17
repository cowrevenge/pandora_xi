/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoUtilOpenFile_1027d920.h"
#include "free_close_wrapper_1027d9a0_1027d9a0.h"
#include "free_open_10315ebf_10315ebf.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoUtilCheckSqoHeader_1027d890.h"

uint32_t sqmoUtilOpenFile(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint32_t, 0x1099d210u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d210u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) <= -1)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-4)));
            (free_close_wrapper_1027d9a0(eax, eax, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_esi), 0u);
            t1 = in_ecx;
            t2 = machine_edx;
            ecx = t1;
            edx = t2;
        }
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    XI_GLOBAL(uint32_t, 0x1099d210u) = (uint32_t)(arg1);
;
    *out_eax = arg3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t3 = (free_open_10315ebf(arg2, arg3, 0u, eax, ecx, edx), 0u);
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t5 = sqmoUtilCheckSqoHeader(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, 0u, 0u, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t6 = in_ecx;
    t7 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x2bau));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b4584u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t8 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t9 = in_ecx;
        t10 = machine_edx;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b46a8u));
        *out_ecx = t9;
        *out_edx = t10;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        t11 = sq_debug_printf(0x103b46a8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t12 = in_ecx;
        t13 = machine_edx;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        (free_close_wrapper_1027d9a0(arg1, 0x103b46a8u, arg2, 0u, 0u, &pnx_callee_eax, &pnx_callee_esi), 0u);
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    return eax;
}
