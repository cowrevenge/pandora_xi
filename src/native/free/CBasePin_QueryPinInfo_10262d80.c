/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_QueryPinInfo_10262d80.h"
#include "wide_string_copy_bounded_102660b0.h"

uint32_t CBasePin_QueryPinInfo(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg2 != 0u) goto L_10262d92;
    return 0x80004003u;
L_10262d92: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        eax = eax + 0xcu;
    }
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax + 0xcu));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u) goto L_10262ddb;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_edx = arg2 + 8u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    wide_string_copy_bounded(XI_CAST(unsigned char *, ecx), arg2 + 8u, eax, 0x80u);
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t5));
    *out_edx = t4;
    return 0u;
L_10262ddb: ;
    xi_st16(XI_PTR(unsigned char *, arg2) + (8), (uint16_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t6));
    *out_edx = edx;
    return 0u;
    return eax;
}
