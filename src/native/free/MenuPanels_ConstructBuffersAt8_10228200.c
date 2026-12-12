/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ConstructBuffersAt8_10228200.h"
#include "MenuPanels_ClearHeaderFields_102281c0.h"
#include "MenuPanels_ConstructBuffersAt8_shared_step_10227080.h"

uint32_t MenuPanels_ConstructBuffersAt8(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    edi = 0x20u;
L_1022820d: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = MenuPanels_ConstructBuffersAt8_shared_step(XI_CAST(unsigned char *, esi), eax, edx);
    t2 = machine_edx;
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = esi + 0x10u;
        edi = edi - 1u;
        goto L_1022820d;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (MenuPanels_ClearHeaderFields((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x228u)), 0u);
    xi_st32(self + (0), (uint32_t)(0x1033c284u));
    xi_st8(self + (4), (uint8_t)(0u));
    xi_st8(self + (5), (uint8_t)(0xffu));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x208u);
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
