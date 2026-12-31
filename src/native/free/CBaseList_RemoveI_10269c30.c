/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_RemoveI_10269c30.h"
#include "operator_delete_10311bf0.h"

uint32_t CBaseList_RemoveI(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0u) goto L_10269c3f;
    return arg1;
L_10269c3f: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t2));
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(self + (0), (uint32_t)(t1));
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    }
    else
    {
        xi_st32(XI_PTRP(unsigned char *, self) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    }
    if ((int32_t)xi_ld32(self + (16)) >= (int32_t)xi_ld32(self + (12)))
    {
        ecx = xi_ld32(self + (16));
        edx = xi_ld32(self + (12));
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        goto L_10269c90;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t3 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t3));
    xi_st32(self + (20), (uint32_t)(arg1));
    t4 = xi_ld32(self + (16)) + 1u;
    xi_st32(self + (16), (uint32_t)(t4));
    t5 = xi_ld32(self + (8)) - 1u;
    xi_st32(self + (8), (uint32_t)(t5));
    return edi;
L_10269c90: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    operator_delete(arg1, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx);
    t6 = xi_ld32(self + (8)) - 1u;
    xi_st32(self + (8), (uint32_t)(t6));
    return edi;
    return 0u;
}
