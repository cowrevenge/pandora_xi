/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_GetAnyFurniture_101d3e70.h"
#include "PlantMenu_GetWord58_101cd990.h"

uint32_t YkMyroom_GetAnyFurniture(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu);
L_101d3e77: ;
    eax = 0u;
    edx = edi;
L_101d3e7b: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u) goto L_101d3e9b;
    if ((int32_t)(eax + 1u) < 81)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_101d3e7b;
    }
    eax = eax + 1u;
    if ((int32_t)(esi + 1u) < 2)
    {
        esi = esi + 1u;
        edi = edi + 0x144u;
        goto L_101d3e77;
    }
    return eax & 0xffff0000u;
L_101d3e9b: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = eax + esi * 0x51u;
    return (PlantMenu_GetWord58(XI_CAST(uint32_t *, xi_ld32(XI_PTRP(unsigned char *, eax * 4u + esi * 0x144u + (uint32_t)(uintptr_t)(self) + 0x4cu))), eax + esi * 0x48u, (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
    return eax;
}
