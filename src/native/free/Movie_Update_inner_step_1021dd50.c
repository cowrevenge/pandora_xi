/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021dd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Movie_Update_inner_step_1021dd50.h"

uint32_t Movie_Update_inner_step(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    t1 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 8u)));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t2 = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0)))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0u);
    t4 = in_edx;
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
            t5 = xi_ld32(self + (24));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0u, 0u);
        }
        t6 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
        t7 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
        t8 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
        t9 = xi_ld32(self + (28));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6));
        eax = xi_ld32(pnx_sp0 + (-12));
    }
    return eax;
    return eax;
}
