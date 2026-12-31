/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_SetTreeState1BC_1018b5e0.h"
#include "XiZone_UpdateTree_101889e0.h"
#include "ZoneMap_ForEachFindKind5A_101875e0.h"
#include "ZoneMap_ForEachFindKind5B_101875c0.h"

uint32_t XiZone_SetTreeState1BC(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (444)) != arg1)
    {
        eax = xi_ld32(self + (444));
        xi_st32(self + (444), (uint32_t)(arg1));
        edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1018b5f8: ;
        *out_edi = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiZone_UpdateTree(XI_CAST(unsigned char *, esi), eax, edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        if (arg1 == 0u)
        {
            eax = t1;
            ecx = esi;
            edx = t2;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t5 = (ZoneMap_ForEachFindKind5A(XI_CAST(unsigned char *, ecx), esi, (pnx_esp - 0x4u), &pnx_callee_esi), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = t1;
            ecx = esi;
            edx = t2;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t3 = (ZoneMap_ForEachFindKind5B(XI_CAST(unsigned char *, ecx), esi, esi, esi, (pnx_esp - 0x4u), &pnx_callee_esi), 0u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            goto L_1018b5f8;
        }
    }
    *out_edi = in_edi;
    return (uint32_t)(eax);
}
