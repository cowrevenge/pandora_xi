/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ResourceIter_Start_10074310.h"
#include "XiSkeletonActor_fn_100743d0_100743d0.h"

void ResourceIter_Start(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (XI_GLOBAL(uint32_t, 0x1047d130u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t1);
;
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(arg2));
    xi_st32(self + (12), (uint32_t)(arg3 & arg4));
    xi_st32(self + (16), (uint32_t)(arg4));
    xi_st32(self + (24), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + arg2 * 4u)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + arg2 * 4u));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    xi_st32(self + (20), (uint32_t)(eax));
    *out_edx = arg3 & arg4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(void))(uintptr_t)0x10074380u)();
    t3 = in_edx;
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((XiSkeletonActor_fn_100743d0(0u, (struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi), 0u));
        t5 = in_edx;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
