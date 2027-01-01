/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003d030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_dtor_1003d030.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmSpline_dtor_100634a0.h"

void YmCameraTask_dtor(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032ab60u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032ab44u));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, t1), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        edx = t4;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        *out_eax = eax;
        *out_edx = edx;
        t5 = YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x54u), (*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x2cu), (*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YmSpline_dtor(XI_CAST(uint32_t *, edi + 4u), (*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_ecx = t10;
        *out_edx = t11;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), edi, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
        *out_eax = eax;
        *out_edx = edx;
        t14 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x14u), eax);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047b980u)) == (uint32_t)(uintptr_t)(self))
    {
        XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(0u);
    }
    *out_eax = eax;
    *out_edx = edx;
    t16 = YmResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t17 = (*out_edx);
    *out_edx = t17;
    { *out_edx = t17; *out_eax = CMoTask_Destructor((uint32_t)(uintptr_t)(self), t16, (pnx_sp0_src - 0x0u), out_edx); }
    return;
}
