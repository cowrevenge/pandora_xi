/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_AddHeadI_10269d20.h"
#include "Allocator_Generic_10311bfb.h"

void CBaseList_AddHeadI(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (20)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10269d3b;
    }
    eax = xi_ld32(self + (20));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(self + (20), (uint32_t)(t1));
    t2 = xi_ld32(self + (16)) - 1u;
    xi_st32(self + (16), (uint32_t)(t2));
    if (eax != 0u) goto L_10269d4d;
    ecx = t2;
L_10269d3b: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = Allocator_Generic(0xcu, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if (t3 != 0u)
    {
        eax = t3;
        goto L_10269d4d;
    }
    return;
L_10269d4d: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(xi_ld32(self + (0))));
    if (xi_ld32(self + (0)) != 0u)
    {
        ecx = xi_ld32(self + (0));
        goto L_10269d75;
    }
    t4 = xi_ld32(self + (8));
    xi_st32(self + (4), (uint32_t)(eax));
    xi_st32(self + (0), (uint32_t)(eax));
    xi_st32(self + (8), (uint32_t)(t4 + 1u));
    return;
L_10269d75: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    t5 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(eax));
    xi_st32(self + (8), (uint32_t)(t5 + 1u));
    return;
}
