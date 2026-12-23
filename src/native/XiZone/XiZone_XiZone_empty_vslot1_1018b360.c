/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_empty_vslot1_1018b360.h"
#include "XiZone_XiZone_ctor_alt_1018b340.h"

void XiZone_XiZone_empty_vslot1(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 2u;
        goto L_1018b371;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 2u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        edx = in_edx;
        goto L_1018b395;
    }
    eax = eax - 3u;
L_1018b371: ;
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiZone_XiZone_ctor_alt(XI_CAST(struct XiZone *, esi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1065cb04u) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
L_1018b395: ;
    *out_edx = edx;
    return;
}
