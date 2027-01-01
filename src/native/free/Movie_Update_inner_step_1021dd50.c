/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021dd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Movie_Update_inner_step_1021dd50.h"

uint32_t Movie_Update_inner_step(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self) + 8u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x24u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t1)), 0u, 2u, t1, (uint32_t)(uintptr_t)(self) + 8u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 0x20u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)))), 0u, 5u, t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u);
    t4 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        edx = t4;
        if (eax == 1u)
        {
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5)) + 0x20u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t5)), 0u, 3u, t5, 0u, 0u);
        }
        t6 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
        t7 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
        t8 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 0x30u)), 0x12u, 0u, t7, 0u, 4u, t9, t8, t7, t6);
        eax = xi_ld32(pnx_sp0 + (-12));
    }
    return eax;
}
