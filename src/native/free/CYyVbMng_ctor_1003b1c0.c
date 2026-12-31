/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyVbMng_ctor_1003b1c0.h"

void CYyVbMng_ctor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(self + (0), (uint32_t)(0x1032aac4u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047b978u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8));
L_1003b1d4: ;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
        t3 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t2;
            goto L_1003b1d4;
        }
        edx = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x1047b978u));
    }
    if (ecx != 0u)
    {
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x1047b978u) = (uint32_t)(0u);
;
    }
    return;
}
