/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_DestroyChildList_10188a10.h"
#include "XiZone_DestroyChildList_10188a10.h"
#include "YmCombineWeather_Release_1018abf0.h"

void XiZone_DestroyChildList(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiZone_DestroyChildList(XI_CAST(unsigned char *, ecx), in_eax, 0u, in_edi, in_edx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (16)) != 0u)
    {
        esi = xi_ld32(self + (16));
L_10188a28: ;
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = (YmCombineWeather_Release(0u, XI_CAST(unsigned char *, esi), in_ebx, in_edi, edx, esi, in_ebx, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t8 = (*out_edx);
        if (t3 != 0u)
        {
            eax = t7;
            edx = t8;
            esi = t3;
            goto L_10188a28;
        }
        eax = t7;
    }
    xi_st32(self + (16), (uint32_t)(0u));
    *out_ebx = in_ebx;
    return;
}
