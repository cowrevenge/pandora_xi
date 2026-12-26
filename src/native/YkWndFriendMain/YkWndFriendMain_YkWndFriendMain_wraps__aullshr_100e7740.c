/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_YkWndFriendMain_wraps__aullshr_100e7740.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t YkWndFriendMain_YkWndFriendMain_wraps__aullshr(uint32_t *ptr, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t low = 0u;
    uint32_t high = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
low = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ptr) + 8u))));
    high = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ptr) + 12u))));
    const uint32_t ecx = (arg_0x4 & 0xFFFFFF00u) | 0x21u;

    *out_eax = low;
    *out_edx = high;
    *out_ecx = ecx;

    *out_eax = free_aullshr_103152d0(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_edx), &pnx_callee_edx);
    *out_edx = pnx_callee_edx;

    return (*out_eax) & 0x3FFu;
    return 0u;
}
