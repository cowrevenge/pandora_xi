/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ca60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Occlusion_AreAll16FloatsAccepted_1006ca60.h"

uint32_t Occlusion_AreAll16FloatsAccepted(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t3;
    uint32_t t4;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
    edi = arg1;
L_1006ca68: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_1006ca85;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    if ((int32_t)(esi + 1u) < 16)
    {
        esi = esi + 1u;
        edi = edi + 4u;
        goto L_1006ca68;
    }
    return (eax & 0xffffff00u) | 1u;
L_1006ca85: ;
    return eax & 0xffffff00u;
    return eax;
}
