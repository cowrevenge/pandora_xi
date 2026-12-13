/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_AddTail_10269e30.h"
#include "Allocator_Generic_10311bfb.h"
#include "CBaseList_AddHeadI_10269d20.h"
#include "CBaseList_AddTailI_10269cb0.h"

void CBaseList_AddTail(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if (arg1 != 0u) goto L_10269e4b;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (CBaseList_AddHeadI((unsigned char *)(uintptr_t)(uintptr_t)(self), arg2, eax, edx), 0u);
    return;
L_10269e4b: ;
    if (arg1 != xi_ld32(self + (4))) goto L_10269e61;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CBaseList_AddTailI(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg2, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_esi), 0u);
    return;
L_10269e61: ;
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10269e79;
    }
    eax = xi_ld32(self + (20));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t2 = xi_ld32(self + (16));
    xi_st32(self + (20), (uint32_t)(t1));
    xi_st32(self + (16), (uint32_t)(t2 - 1u));
    if (eax != 0u) goto L_10269e8c;
    ecx = t2 - 1u;
    edx = t1;
L_10269e79: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t3 = Allocator_Generic(0xcu, in_eax, edx, &pnx_callee_edx);
    if (t3 != 0u)
    {
        eax = t3;
        goto L_10269e8c;
    }
    return;
L_10269e8c: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg2));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, t4) + (0), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(eax));
    t5 = xi_ld32(self + (8)) + 1u;
    xi_st32(self + (8), (uint32_t)(t5));
    return;
}
