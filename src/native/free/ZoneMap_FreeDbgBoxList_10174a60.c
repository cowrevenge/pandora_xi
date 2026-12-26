/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10174a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_FreeDbgBoxList_10174a60.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "ZoneMap_ResetDbgBoxList_10174770.h"

void ZoneMap_FreeDbgBoxList(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10621a08u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x10621a08u));
        edx = in_edx;
L_10174a77: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (16)) <= 0)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            ebx = eax + 0xd8u;
            edi = 0u;
L_10174a89: ;
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                *out_ecx = ecx;
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
                t1 = (*out_ecx);
                t2 = (*out_edx);
                ecx = t1;
                edx = t2;
            }
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (16)))
            {
                ebx = ebx + 0xf4u;
                edi = edi + 1u;
                goto L_10174a89;
            }
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t3 = (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), esi, (pnx_esp - 0x8u), esi), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (ebp != 0u)
        {
            edx = t7;
            esi = ebp;
            goto L_10174a77;
        }
        ecx = t6;
        edx = t7;
    }
    if (xi_ld32(self + (12)) != 0u)
    {
        eax = xi_ld32(self + (12));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
    t10 = xi_ld32(self + (4));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    if (t10 == 0u)
    {
        eax = t10;
    }
    else
    {
        eax = t10;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_edx = edx;
    ZoneMap_ResetDbgBoxList((uint32_t *)(uintptr_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)); return;
}
