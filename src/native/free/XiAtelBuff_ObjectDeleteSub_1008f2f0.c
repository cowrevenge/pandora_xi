/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008f2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ObjectDeleteSub_1008f2f0.h"
#include "XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_1008f360.h"

void XiAtelBuff_ObjectDeleteSub(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-24)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
        *out_eax = t4;
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
        *out_eax = t6;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (12));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
        *out_esi = arg1;
        *out_eax = t10;
    t11 = (uint32_t)(uintptr_t)((XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(0u, (struct XiAtelBuff *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_ebx, in_edi, in_edx, in_esi, in_fswx, in_zf, in_ebx, in_edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        eax = t11;
    }
    *out_esi = in_esi;
    return;
}
