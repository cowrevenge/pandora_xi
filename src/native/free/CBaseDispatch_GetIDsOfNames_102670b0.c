/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102670b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseDispatch_GetIDsOfNames_102670b0.h"
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"

void CBaseDispatch_GetIDsOfNames(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    switch (pnx_entry)
    {
    case 0x10266cd0u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10266cd0;
    case 0x10266cefu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10266cef;
    case 0x10266d16u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10266d16;
    default: break;
    }
E_102670b0:
    t1 = arg_0x4;
    arg_0x8 = (uint32_t)(0x1033eeb8u);
    arg_0x4 = (uint32_t)(t1 + 0x10u);
E_10266cd0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (0)));
    t4 = CBaseDispatch_GetTypeInfo(0u, XI_CAST(unsigned char *, arg5), t3, t2, 0u, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20)), in_ebx, in_edi, t2, in_esi, in_ebp, in_edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
E_10266cef:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
        *out_eax = arg4;
        *out_edx = arg3;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (40))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg5));
        *out_edx = t9;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg5) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg6));
        t10 = (*out_edx);
        eax = t7;
        edx = t10;
    }
E_10266d16:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
