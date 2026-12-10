/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_node_cache_push_10269ff0.h"

uint32_t CBaseList_node_cache_push(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1;
        edi = 0u;
L_10269ffe: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            edi = edi + 1u;
            goto L_10269ffe;
        }
        edi = edi + 1u;
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
            xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(xi_ld32((uint32_t)(uintptr_t)(self) + (0))));
        }
        if (xi_ld32(self + (0)) != 0u)
        {
            edx = xi_ld32(self + (0));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
            xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t1));
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
        {
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32((uint32_t)(uintptr_t)(self) + (0))));
        }
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(self + (0), (uint32_t)(t2));
        if (t3 == 0u)
        {
            edx = t2;
            xi_st32(self + (4), (uint32_t)(edx));
        }
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(arg1));
        if (xi_ld32(self + (0)) != 0u)
        {
            edx = xi_ld32(self + (0));
            xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
        t4 = xi_ld32(self + (8)) - edi;
        xi_st32(self + (8), (uint32_t)(t4));
        t5 = edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t5));
        edx = t4;
    }
    *out_edx = edx;
    return 1u;
    return eax;
}
