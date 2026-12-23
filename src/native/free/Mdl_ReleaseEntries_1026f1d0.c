/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_ReleaseEntries_1026f1d0.h"

uint32_t Mdl_ReleaseEntries(uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0) goto L_1026f209;
    eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
    ecx = (XI_GLOBAL(uint32_t, 0x1099aed8u)) * 0xc0u;
    edx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    esi = (XI_GLOBAL(uint32_t, 0x1099aed8u)) * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) - 0xc0u;
    edi = 0u;
L_1026f1f0: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x1027dba0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        ecx = t1;
        edx = t2;
        esi = esi - 0xc0u;
        edi = edi + 1u;
        goto L_1026f1f0;
    }
L_1026f209: ;
    XI_GLOBAL(uint32_t, 0x1099aed8u) = (uint32_t)(0u);
;
    return 0u;
    return eax;
}
