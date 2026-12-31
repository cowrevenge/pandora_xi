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
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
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
    t1 = xi_ld32(self + (116));
    xi_st32(self + (0), (uint32_t)(0x1032ab60u));
    xi_st32(self + (52), (uint32_t)(0x1032ab44u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, t1), edi, edx, in_esi, in_esi, (pnx_sp0_src - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld32(self + (192)) == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        edx = t4;
        edi = xi_ld32(self + (192));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x54u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x2cu), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 4u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_ecx = t10;
        *out_edx = t11;
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, edi, &pnx_callee_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    if (xi_ld32(self + (196)) == 0u)
    {
        eax = xi_ld32(self + (196));
    }
    else
    {
        eax = xi_ld32(self + (196));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t14 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047b980u)) == (uint32_t)(uintptr_t)(self))
    {
        XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(0u);
;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t16 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t17 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = t17;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t16, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
