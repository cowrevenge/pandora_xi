/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f384.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ioterm_1031f384_1031f384.h"
#include "fn_10312eed_10312eed.h"

void free_ioterm_1031f384(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0x109f82e0u;
L_1031f38c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        if (eax >= eax + 0x480u)
        {
            eax = eax + 0x480u;
        }
        else
        {
            edi = eax;
            eax = eax + 0x480u;
            ebx = edi + 0xcu;
L_1031f3a0: ;
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (-4)) != 0u)
            {
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103292f4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx));
                t1 = (*out_ecx);
                t2 = (*out_edx);
                ecx = t1;
                edx = t2;
            }
            if (edi + 0x24u < xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x480u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x480u;
                ebx = ebx + 0x24u;
                edi = edi + 0x24u;
                goto L_1031f3a0;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x480u;
        }
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = fn_10312eed(XI_CAST(unsigned char *, ecx), t3, 0u, ebx, edi, edx, esi, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if ((int32_t)(esi + 4u) < (int32_t)0x109f83e0u)
    {
        esi = esi + 4u;
        goto L_1031f38c;
    }
    return;
}
