/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010ff10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_fn_1010ff10_1010ff10.h"
#include "GNHeap_free_filled_10108600.h"
#include "FDtHistPathIter_wraps_free_10110070.h"
#include "FDtHistPathIter_wraps_free_a_10110000.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtSelectionNode_fn_1010ff10(uint32_t pnx_entry, struct FDtSelectionNode *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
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
    case 0x1010ff2bu: eax = (*out_eax); self = XI_CAST(struct FDtSelectionNode *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ff2b;
    case 0x1010ff32u: eax = (*out_eax); self = XI_CAST(struct FDtSelectionNode *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ff32;
    case 0x1010ff3bu: eax = (*out_eax); self = XI_CAST(struct FDtSelectionNode *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ff3b;
    case 0x1010ff43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ff43;
    case 0x1010ff4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ff4f;
    case 0x1010ff58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ff58;
    case 0x1010ff65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ff65;
    case 0x1010ff6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ff6c;
    case 0x1010ff7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ff7b;
    case 0x1010ff94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ff94;
    case 0x1010ff9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ff9d;
    case 0x1010ffaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ffaa;
    case 0x1010ffbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ffba;
    case 0x1010ffc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ffc1;
    case 0x1010ffcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ffca;
    case 0x1010ffd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ffd7;
    case 0x1010ffe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ffe7;
    case 0x1010ffeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ffee;
    case 0x1010fff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010fff7;
    default: break;
    }
E_1010ff10:
    t1 = ((uint32_t)(uintptr_t)self->field_0x18);
    self->field_0x0 = (void *)(uintptr_t)(0x10332e9cu);
;
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    if ((self->field_0x4) == 0u)
    {
E_1010ff2b:
        if ((self->field_0x10) == 0u) goto L_1010ff3b;
        eax = (self->field_0x10);
L_1010ff32: ;
E_1010ff32:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1010ff32;
        }
    }
L_1010ff3b: ;
E_1010ff3b:
    if ((self->field_0x10) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_1010ff7b;
    }
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = (self->field_0x10);
L_1010ff43: ;
E_1010ff43:
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        edi = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        edi = t2;
E_1010ff4f:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t3 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_1010ff58:
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xefefefefu));
    if (t5 == 0u)
    {
        ecx = t5;
    }
    else
    {
        ecx = t5;
E_1010ff65:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t6 = FDtHistPathIter_wraps_free(XI_CAST(unsigned char *, ecx), 1u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
E_1010ff6c:
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (edi != 0u)
    {
        ecx = t9;
        edx = t10;
        esi = edi;
        goto L_1010ff43;
    }
    ecx = t9;
    edx = t10;
L_1010ff7b: ;
E_1010ff7b:
    self->field_0x10 = (uint32_t)(uintptr_t)(self + 0x14u);
;
    self->field_0x18 = (void *)(uintptr_t)(self + 8u);
;
    self->field_0x6 = (uint16_t)(0u);
;
    self->field_0x10 = (uint32_t)(0u);
;
    if ((self->field_0x14) == 0u)
    {
        eax = (self->field_0x14);
    }
    else
    {
        eax = (self->field_0x14);
E_1010ff94:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t11 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
E_1010ff9d:
    self->field_0x14 = (uint32_t)(0xefefefefu);
;
    if (((uint32_t)(uintptr_t)self->field_0x1c) != 0u)
    {
        esi = ((uint32_t)(uintptr_t)self->field_0x1c);
E_1010ffaa:
        *out_ebx = 0u;
        *out_edi = (uint32_t)(uintptr_t)(self) + 8u;
        *out_ebp = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t14 = (FDtHistPathIter_wraps_free_a(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_ecx = t15;
        *out_edx = t16;
        *out_eax = GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
E_1010ffba:
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
    }
    else
    {
        eax = (self->field_0x8);
E_1010ffc1:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t19 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_1010ffca:
    self->field_0x8 = (uint32_t)(0xefefefefu);
;
    if ((self->field_0x10) != 0u)
    {
        edi = (self->field_0x10);
E_1010ffd7:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t22 = (FDtHistPathIter_wraps_free_a(XI_CAST(unsigned char *, edi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        t25 = GNHeap_free_filled(0u, edi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
    }
E_1010ffe7:
    if (arg1 & 1u)
    {
E_1010ffee:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = GNHeap_free_filled(0u, (uint32_t)(uintptr_t)(self), 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t28 = (*out_edx);
        edx = t28;
    }
E_1010fff7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
