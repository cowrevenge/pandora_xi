/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OcclusionMng_Prepare_1006c9b0.h"
#include "CMoOcclusionMng_OcclusionMng_CreateTarget_1006c220.h"

uint32_t OcclusionMng_Prepare(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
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

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u)) + 0xcu)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u)) + 0xcu));
        ecx = (XI_GLOBAL(uint32_t, 0x1047c004u));
        *out_edx = in_edx;
        { pnx_callee_eax = reg_eax; CMoOcclusionMng_OcclusionMng_CreateTarget(0u, XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx, &pnx_callee_esi); }
        t1 = (*out_edx);
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
        pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2)) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t2)), 0u, 3u, t2, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t3 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3)) + 0x20u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t3)), 0u, 2u, t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
        t4 = (*out_edx);
        t5 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
        pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t5)), 0u, 1u, t5);
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u)) + 0x18u));
        t7 = (XI_GLOBAL(uint32_t, 0x1047c004u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u)) + 0x18u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t6));
        if (t8 == 0u)
        {
            edx = t7;
        }
        else
        {
            eax = t6;
            edx = t7;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
            t9 = (*out_edx);
            edx = t9;
        }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint16_t)(0u));
    }
    *out_edx = edx;
    return reg_eax;
}
