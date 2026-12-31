/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComGetShapeTbl_10227850.h"
#include "KaComGetShapeTbl_shared_step_10227060.h"
#include "KaMenuMagicSel_dtor_102218c0.h"

void KaComGetShapeTbl(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1033c218u));
    xi_st8(self + (100), (uint8_t)(0u));
    eax = in_eax;
    edx = in_edx;
    ebx = 0x20u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x268u);
L_1022786a: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KaComGetShapeTbl_shared_step(XI_CAST(unsigned char *, esi - 0x10u), (pnx_sp0_src - 0x10u), &pnx_callee_ecx), 0u);
    t2 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t1;
        edx = t2;
        ebx = ebx - 1u;
        esi = esi - 0x10u;
        goto L_1022786a;
    }
    eax = t1;
    edx = t2;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    KaMenuMagicSel_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), esi, pnx_esp, &pnx_callee_ecx, &pnx_callee_esi); return;
    return;
}
