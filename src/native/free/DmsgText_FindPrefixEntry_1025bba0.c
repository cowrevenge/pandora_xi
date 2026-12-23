/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025bba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_FindPrefixEntry_1025bba0.h"

uint32_t DmsgText_FindPrefixEntry(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) == 0u) goto L_1025bbf2;
    eax = arg3;
    ecx = arg3 + 4u;
    edx = 0u;
    esi = arg3 + 4u;
L_1025bbbe: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) > (int32_t)arg2) goto L_1025bbd5;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1025bbeb;
    }
L_1025bbd5: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
    {
        eax = esi + 4u;
        ecx = esi + 8u;
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        esi = esi + 8u;
        goto L_1025bbbe;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    *out_edx = edx;
    return 0u;
L_1025bbeb: ;
    *out_edx = edx;
    return edi;
L_1025bbf2: ;
    *out_edx = 0u;
    return 0u;
    return eax;
}
