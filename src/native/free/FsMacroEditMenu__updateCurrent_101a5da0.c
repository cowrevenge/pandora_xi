/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu__updateCurrent_101a5da0.h"
#include "FsMacroContainer_FsMacroContainer_setLine_101a1b90.h"
#include "FsMacroContainer_FsMacroContainer_setName_101a1c00.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "XiTextInputContext_getString_101c5e50.h"

void FsMacroEditMenu__updateCurrent(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x101a5dbau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5dba;
    case 0x101a5dc9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5dc9;
    case 0x101a5dd3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5dd3;
    case 0x101a5dd8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5dd8;
    case 0x101a5de1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5de1;
    case 0x101a5decu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5dec;
    case 0x101a5df5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5df5;
    default: break;
    }
E_101a5da0:
    *out_edx = -((uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (12)) - 1u) != 0u) & 0xau;
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = (FsMacroEditOne_get_active_modifier_key(XI_CAST(uint32_t *, xi_ld32(self + (24))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101a5dba:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t4 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(self + (68))), 0u, 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    ebp = edx + (uint32_t)(int8_t)eax;
    eax = t4;
    edx = t5;
E_101a5dc9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t6 = FsMacroContainer_FsMacroContainer_setName(XI_CAST(struct FsMacroContainer *, xi_ld32(self + (20))), ebp, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101a5dd3:
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
    edi = 0u;
L_101a5dd8: ;
E_101a5dd8:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t8 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), 0u, 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101a5de1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t10 = FsMacroContainer_FsMacroContainer_setLine(XI_CAST(struct FsMacroContainer *, xi_ld32(self + (20))), ebp, edi, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101a5dec:
    if ((int32_t)(edi + 1u) < 6)
    {
        ebx = ebx + 4u;
        edi = edi + 1u;
        goto L_101a5dd8;
    }
E_101a5df5:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
