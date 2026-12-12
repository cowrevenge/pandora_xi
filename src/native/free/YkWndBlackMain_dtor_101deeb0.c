/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101deeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMain_dtor_101deeb0.h"

void YkWndBlackMain_dtor(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    xi_st32(self + (0), (uint32_t)(0x10338f68u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x101def70u)();
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10663498u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663498u));
        edx = t2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))))(ecx, 1u);
        t5 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663498u) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101f6870u)(eax, (uint32_t)(uintptr_t)(self), edx); return;
    return;
}
