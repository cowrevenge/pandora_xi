/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void FsMPaletteOneMenu_fn_101a3d00(struct FsMPaletteOneMenu *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint8_t)arg1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_101a3d19;
    }
    if ((self->field_0x4c) == xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x20)) + (7612))) goto L_101a3d57;
    eax = ((uint32_t)(uintptr_t)self->field_0x20);
L_101a3d19: ;
    *out_eax = eax;
    t1 = ((uint32_t)(uintptr_t)self->field_0x20);
    t2 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x20)) + (7608));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (TextInputFiles_GetEntryPtr(t1, 0xffffffffu, &pnx_callee_eax), 0u);
    t4 = (*out_ecx);
    t5 = (uint32_t)((int32_t)(t2 - (uint32_t)((int32_t)t2 >> 0x1fu)) >> 1u);
    *out_eax = t5;
    *out_edx = (uint32_t)((int32_t)t2 >> 0x1fu);
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = pnx_gcall_at(pnx_esp, 0x101a3d60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2au), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx));
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    (NetCellFont_AddEntry(XI_CAST(unsigned char *, (self->field_0x8)), (uint32_t)(uintptr_t)(self + 0x2au), 0u, 0u, 0u, 0u, in_ebx, in_edi, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x20)) + (7612));
    self->field_0x4c = (uint32_t)(t8);
;
L_101a3d57: ;
    return;
}
