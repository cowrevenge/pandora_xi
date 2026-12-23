/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10170f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_FindEntryByName_10170f30.h"

uint32_t ZoneMap_FindEntryByName(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    if (arg2 != 0u)
    {
        esi = xi_ld32(self + (4));
        goto L_10170f69;
    }
    esi = xi_ld32(self + (4));
    if (esi == 0u) goto L_10170f61;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_10170f48: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi + 8u), 0x10u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_10170fc6;
    ecx = t2;
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_10170f48;
    }
L_10170f61: ;
    return 0u;
L_10170f69: ;
    if (esi == 0u)
    {
        eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10170f94;
    }
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_10170f71: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (221)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (221));
        goto L_10170f8e;
    }
    *out_ecx = esi + 8u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi + 8u), 0x10u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u) goto L_10170fc6;
    eax = t4;
    ecx = t5;
    edx = t6;
L_10170f8e: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_10170f71;
    }
L_10170f94: ;
    if (xi_ld32(self + (4)) == 0u) goto L_10170f61;
    esi = xi_ld32(self + (4));
L_10170f9b: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (221)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (221));
        goto L_10170fb8;
    }
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi + 8u), 0x10u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t8 = (*out_ecx);
    if (t7 == 0u) goto L_10170fc6;
    eax = t7;
    ecx = t8;
L_10170fb8: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_10170f9b;
    }
    return 0u;
L_10170fc6: ;
    return esi;
    return eax;
}
