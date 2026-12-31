/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_AllocCopy_10109000.h"
#include "GNHeap_free_filled_10108600.h"
#include "FFWCaBuildQueryBlock_V100_10108590.h"
#include "NetCellFont_GetPoolBlockPayload_101083c0.h"

uint32_t NetCellFont_AllocCopy(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (4)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10109015;
    }
    eax = xi_ld32(self + (4));
    if (xi_ld16(self + (0)) >= (uint16_t)arg1)
    {
        edx = in_edx;
        goto L_10109092;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (0)));
L_10109015: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (NetCellFont_GetPoolBlockPayload(0u, out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint16_t)arg1 > t1)
    {
        edx = t3;
        ebx = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = (FFWCaBuildQueryBlock_V100(4u, (uint16_t)arg1, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            edx = t5;
            ebx = t4;
        }
        else
        {
            edx = t5;
            ebx = t4;
            if (arg2 != 0u)
            {
                if ((uint16_t)arg3 != 0u)
                {
                    esi = arg2;
                    edi = ebx;
                    ecx = (uint16_t)arg3 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = arg3 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    edx = (uint16_t)arg3;
                }
            }
            xi_st8(XI_PTR(unsigned char *, ebx + (uint16_t)arg3), (uint8_t)(0u));
            t6 = xi_ld32(self + (4));
            xi_st16(self + (0), (uint16_t)((uint16_t)arg1));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            GNHeap_free_filled(0u, t6, in_df, ebx, edi, 0u, esi, ebx, edi, esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t7 = (*out_edx);
            xi_st32(self + (4), (uint32_t)(ebx));
            edx = t7;
        }
    }
    eax = ebx;
L_10109092: ;
    *out_edx = edx;
    return eax;
    return eax;
}
