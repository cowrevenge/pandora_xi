/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_ctor_step_release_owned_object_inner_step_10075490.h"

void YmTask_ctor_step_release_owned_object_inner_step(uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((XI_GLOBAL(uint32_t, 0x1047d158u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047d158u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047d158u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    esi = 0u;
L_100754a7: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1047d168u + esi)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1047d168u + esi));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, 0x1047d168u + esi), (uint32_t)(0u));
        ecx = t4;
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, 0x1047d15cu + esi)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1047d15cu + esi));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, 0x1047d15cu + esi), (uint32_t)(0u));
        ecx = t7;
        edx = t8;
    }
    if ((int32_t)(esi + 4u) < 12)
    {
        esi = esi + 4u;
        goto L_100754a7;
    }
    return;
}
