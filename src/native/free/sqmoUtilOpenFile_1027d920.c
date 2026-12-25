/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoUtilOpenFile_1027d920.h"
#include "free_close_wrapper_1027d9a0_1027d9a0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoUtilCheckSqoHeader_1027d890.h"

uint32_t sqmoUtilOpenFile(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
            (free_close_wrapper_1027d9a0(eax, eax, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
            t1 = (*out_ecx);
            t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = pnx_gcall_at(pnx_esp, 0x10315ebfu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = sqmoUtilCheckSqoHeader(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b46a8u));
        *out_ecx = t9;
        *out_edx = t10;
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = sq_debug_printf(0x103b46a8u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        (free_close_wrapper_1027d9a0(arg1, 0x103b46a8u, arg2, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    return eax;
}
