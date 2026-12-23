/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sprite_composite_release_1011e2a0.h"
#include "Cell_ResolveTextureList_10120070.h"

void sprite_composite_release(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    if (xi_ld16(self + (60)) == 0u)
    {
        eax = in_eax;
        goto L_1011e2c6;
    }
    edx = in_edx;
    esi = 0u;
L_1011e2ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(self + (32)))) == 0u)
    {
        eax = xi_ld32(self + (32));
    }
    else
    {
        eax = xi_ld32(self + (32));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(self + (32))));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (Cell_ResolveTextureList(XI_CAST(unsigned char *, ecx), 0u, edx, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld16(self + (60)))
    {
        esi = esi + 1u;
        goto L_1011e2ac;
    }
L_1011e2c6: ;
    return;
}
