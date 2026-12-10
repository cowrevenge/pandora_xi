/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10288e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdDMB_ResetCounts_10288e20.h"

void SqmdDMB_ResetCounts(uint32_t arg1)
{
uint32_t eax;
    uint32_t edx;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (164)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        edx = eax;
    }
    if ((int32_t)edx <= 0) goto L_10288e4d;
    eax = 0u;
L_10288e3a: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (156))), (uint32_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        goto L_10288e3a;
    }
L_10288e4d: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        edx = eax;
    }
    if ((int32_t)edx <= 0) goto L_10288e72;
    eax = 0u;
L_10288e5f: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (160))), (uint32_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        goto L_10288e5f;
    }
L_10288e72: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (164), (uint32_t)(0u));
    return;
}
