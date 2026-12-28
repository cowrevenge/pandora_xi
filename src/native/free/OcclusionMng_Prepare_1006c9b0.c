/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OcclusionMng_Prepare_1006c9b0.h"
#include "CMoOcclusionMng_OcclusionMng_CreateTarget_1006c220.h"

uint32_t OcclusionMng_Prepare(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (12)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (12));
        ecx = (XI_GLOBAL(uint32_t, 0x1047c004u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
        (CMoOcclusionMng_OcclusionMng_CreateTarget(0u, XI_CAST(unsigned char *, ecx), edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
    }
    if (xi_ld32(self + (4)) == 0u)
    {
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
        pnx_esp = pnx_sp0_src - 0x28u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t3 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t4 = (*out_edx);
        t5 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (24));
        t7 = (XI_GLOBAL(uint32_t, 0x1047c004u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (24));
        xi_st32(self + (4), (uint32_t)(t6));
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
            pnx_esp = pnx_sp0_src - 0x28u;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t9 = (*out_edx);
            edx = t9;
        }
        xi_st16(self + (0), (uint16_t)(0u));
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
