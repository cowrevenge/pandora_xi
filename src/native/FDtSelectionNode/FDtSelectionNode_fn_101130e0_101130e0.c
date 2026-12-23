/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101130e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_fn_101130e0_101130e0.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiFileManager_readFile_101c46d0.h"

uint32_t FDtSelectionNode_fn_101130e0(uint32_t pnx_entry, struct FDtSelectionNode *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101130f7u: in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101130f7;
    case 0x10113102u: in_eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FDtSelectionNode *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10113102;
    case 0x1011310au: in_eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FDtSelectionNode *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1011310a;
    case 0x1011310fu: in_eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FDtSelectionNode *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1011310f;
    case 0x1011311bu: in_edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1011311b;
    case 0x10113133u: edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10113133;
    case 0x1011313eu: edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1011313e;
    case 0x10113181u: edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10113181;
    case 0x10113189u: edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10113189;
    default: break;
    }
E_101130e0:
    if ((int32_t)((self->field_0x97c) - ((uint32_t)(uintptr_t)self->field_0x980)) > 0)
    {
        edi = (self->field_0x97c) - ((uint32_t)(uintptr_t)self->field_0x980);
        goto L_10113102;
    }
E_101130f7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_10113102: ;
E_10113102:
    if (edi > 0x800u)
    {
E_1011310a:
        edi = 0x800u;
    }
E_1011310f:
    if ((uint8_t)arg1 != 0u) goto L_1011316b;
E_1011311b:
    t1 = (self->field_0x978);
    *out_ebx = (uint32_t)(uintptr_t)(self) + 0x8e8u;
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = (TextInputFiles_FileMngFindFileNumKind1((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8e8u), (pnx_esp - 0x10u), t1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u) goto L_1011313e;
    edx = t3;
E_10113133:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_1011313e: ;
E_1011313e:
    t4 = ((uint32_t)(uintptr_t)self->field_0x980);
    t5 = (self->field_0x978);
    *out_ebx = (uint32_t)(uintptr_t)(self) + 0x8e8u;
    *out_eax = t5;
    *out_edx = (uint32_t)(uintptr_t)(self) + 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t6 = (XiFileManager_readFile((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8e8u), t5, t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    t8 = ((int32_t)t6 >= 0) - 1u & 3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t8;
L_1011316b: ;
E_1011316b:
    t9 = (self->field_0x978);
    *out_ebx = in_ebx;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
    *out_edx = t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t10 = (TextInputFiles_FileMngFindFileNumKind1((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8e8u), (pnx_esp - 0x10u), t9, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        edx = t11;
        goto L_10113189;
    }
    edx = t11;
E_10113181:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10113189: ;
E_10113189:
    t12 = ((uint32_t)(uintptr_t)self->field_0x980);
    self->field_0x804 = (uint32_t)(edi);
;
    self->field_0x980 = (void *)(uintptr_t)(edi + t12);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
    return 0u;
}
