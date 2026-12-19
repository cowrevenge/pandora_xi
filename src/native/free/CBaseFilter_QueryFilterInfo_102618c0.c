/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102618c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_QueryFilterInfo_102618c0.h"
#include "wide_string_copy_bounded_102660b0.h"

uint32_t CBaseFilter_QueryFilterInfo(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg2 != 0u) goto L_102618d2;
    return 0x80004003u;
L_102618d2: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) == 0u)
    {
        xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)(0u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        wide_string_copy_bounded((unsigned char *)(uintptr_t)(uintptr_t)(self), arg2, eax, 0x80u);
        t1 = (*out_edx);
        edx = t1;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, arg2) + (256), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return 0u;
    return eax;
}
