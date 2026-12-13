/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323863.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ld12told_10323863_10323863.h"
#include "free_RoundMan_10323570_10323570.h"

uint32_t free_ld12told_10323863(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x40u));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10)));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) << 0x10u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t5 = free_RoundMan_10323570(t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0x40u, in_edi, in_esi, 0x40u);
    if (t5 == 0u)
    {
        esi = t1 & 0x7fffu;
        edi = t1 & 0x8000u;
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        esi = t1 & 0x7fffu;
        edi = t1 & 0x8000u;
        ecx = 0x80000000u;
        esi = esi + 1u;
    }
    if ((uint16_t)esi != 0x7fffu)
    {
        loc_8 = 0u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
        loc_8 = 1u;
    }
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(ecx));
    t6 = xi_ld32(pnx_sp0 + (-16));
    xi_st16(XI_PTR(unsigned char *, arg2) + (8), (uint16_t)((uint16_t)(edi | esi)));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t6));
    return loc_8;
    return 0u;
}
