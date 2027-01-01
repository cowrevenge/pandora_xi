/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMldRes_Close_10186dd0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiArea_dtor_10187470.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "operator_delete_10311bf0.h"

uint32_t YmMldRes_Close(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) <= 0)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            edx = in_edx;
            ebx = 0u;
L_10186de5: ;
            t1 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (108))));
            *out_ecx = t1;
            *out_edx = edx;
            t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = (XiZone_FindSubArea(t1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            if (t3 == (XI_GLOBAL(uint32_t, 0x1065cb04u)))
            {
                ecx = t4;
                edx = t5;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
                ecx = t4;
                edx = t5;
                edi = t3;
                if (edi != 0u)
                {
                    *out_edi = edi;
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    t6 = XiArea_dtor(XI_CAST(unsigned char *, edi), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t7 = (*out_ecx);
                    t8 = (*out_edx);
                    *out_ecx = t7;
                    *out_edx = t8;
                    *out_eax = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, edi, &pnx_callee_edx);
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    ecx = t9;
                    edx = t10;
                }
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (104)))
            {
                ebx = ebx + 1u;
                goto L_10186de5;
            }
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0xcu;
            t11 = operator_delete(eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (112), (uint32_t)(0u));
            eax = t11;
        }
    }
    *out_edi = in_edi;
    return eax;
}
