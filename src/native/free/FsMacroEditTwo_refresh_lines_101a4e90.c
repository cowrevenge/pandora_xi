/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void FsMacroEditTwo_refresh_lines(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (32)) != 0u)
    {
        ecx = xi_ld32(self + (32));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (7608));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = (TextInputFiles_GetEntryPtr(ecx, 0xffffffffu, &pnx_callee_eax), 0u);
        t3 = (*out_ecx);
        t4 = (uint32_t)((int32_t)(t1 - (uint32_t)((int32_t)t1 >> 0x1fu)) >> 1u);
        *out_ebx = t1;
        *out_eax = t4;
        *out_edx = (uint32_t)((int32_t)t1 >> 0x1fu);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall(0x101a3d60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u)), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx)));
        t6 = (*out_edx);
        *out_edi = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        (NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(self + 0x28u), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
