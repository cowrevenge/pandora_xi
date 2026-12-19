/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102679b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CPosPassThru_put_Rate_102679b0.h"
#include "CPosPassThru_GetPeer_10267290.h"

uint32_t CPosPassThru_put_Rate(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    uint32_t eax;
    uint32_t edx;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    d1 = arg_0x8;
    if ((XI_GLOBAL(double, 0x1032a108u)) != d1) goto L_102679c9;
    return 0x80070057u;
L_102679c9: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (0)));
    t2 = CPosPassThru_GetPeer(0u, XI_CAST(unsigned char *, arg1 - 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), in_esi, in_edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        *out_eax = arg3;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
        t5 = (*out_ecx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(arg1));
        t7 = (*out_edx);
        eax = t4;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
