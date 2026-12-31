/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_fn_1010b970_1010b970.h"
#include "GNHeap_free_filled_10108600.h"
#include "FDtBrowser_wraps_free_1010bba0.h"
#include "FDtBrowser_wraps_free_c_1010baf0.h"

uint32_t FDtSelectionNode_fn_1010b970(uint32_t pnx_entry, struct FDtSelectionNode *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t esi = in_esi;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1010b98bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010b98b;
    case 0x1010b992u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010b992;
    case 0x1010b99bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010b99b;
    case 0x1010b9a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010b9a3;
    case 0x1010b9afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010b9af;
    case 0x1010b9b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010b9b5;
    case 0x1010b9c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010b9c2;
    case 0x1010b9c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010b9c9;
    case 0x1010b9d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010b9d8;
    case 0x1010b9f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010b9f1;
    case 0x1010b9f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010b9f7;
    case 0x1010ba04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ba04;
    case 0x1010ba14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010ba14;
    case 0x1010ba1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ba1b;
    case 0x1010ba21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ba21;
    case 0x1010ba2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ba2e;
    case 0x1010ba3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ba3e;
    case 0x1010ba45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ba45;
    case 0x1010ba4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1010ba4e;
    default: break;
    }
E_1010b970:
    t1 = ((uint32_t)(uintptr_t)self->field_0x18);
    self->field_0x0 = (void *)(uintptr_t)(0x10332e50u);
;
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    if ((self->field_0x4) != 0u)
    {
        eax = (t1 & 0xffffff00u) | (self->field_0x4);
    }
    else
    {
E_1010b98b:
        if ((self->field_0x10) == 0u)
        {
            eax = (self->field_0x10);
            goto L_1010b99b;
        }
        eax = (self->field_0x10);
L_1010b992: ;
E_1010b992:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1010b992;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
L_1010b99b: ;
E_1010b99b:
    if ((self->field_0x10) == 0u)
    {
        edx = in_edx;
        goto L_1010b9d8;
    }
    edx = in_edx;
    esi = (self->field_0x10);
L_1010b9a3: ;
E_1010b9a3:
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        edi = t2;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        edi = t2;
E_1010b9af:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_1010b9b5:
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xefefefefu));
    if (t6 == 0u)
    {
        ecx = t6;
    }
    else
    {
        ecx = t6;
E_1010b9c2:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t7 = FDtBrowser_wraps_free(XI_CAST(unsigned char *, ecx), 1u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_1010b9c9:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    if (edi != 0u)
    {
        eax = t10;
        edx = t11;
        esi = edi;
        goto L_1010b9a3;
    }
    eax = t10;
    edx = t11;
L_1010b9d8: ;
E_1010b9d8:
    self->field_0x10 = (uint32_t)(uintptr_t)(self + 0x14u);
;
    self->field_0x18 = (void *)(uintptr_t)(self + 8u);
;
    self->field_0x6 = (uint16_t)(0u);
;
    self->field_0x10 = (uint32_t)(0u);
;
    if ((self->field_0x14) != 0u)
    {
        ecx = (self->field_0x14);
E_1010b9f1:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_1010b9f7:
    self->field_0x14 = (uint32_t)(0xefefefefu);
;
    if (((uint32_t)(uintptr_t)self->field_0x1c) != 0u)
    {
        esi = ((uint32_t)(uintptr_t)self->field_0x1c);
E_1010ba04:
        *out_ebx = 0u;
        *out_edi = (uint32_t)(uintptr_t)(self) + 8u;
        *out_ebp = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t15 = (FDtBrowser_wraps_free_c(0u, XI_CAST(unsigned char *, esi), eax, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        *out_edx = t17;
        t18 = GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_1010ba14:
    if ((self->field_0x8) == 0u)
    {
        ecx = (self->field_0x8);
    }
    else
    {
        ecx = (self->field_0x8);
E_1010ba1b:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t20 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    }
E_1010ba21:
    self->field_0x8 = (uint32_t)(0xefefefefu);
;
    if ((self->field_0x10) != 0u)
    {
        edi = (self->field_0x10);
E_1010ba2e:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)(self);
        pnx_esp = pnx_sp0_src - 0xcu;
        t24 = (FDtBrowser_wraps_free_c(0u, XI_CAST(unsigned char *, edi), eax, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *out_ecx = t25;
        *out_edx = t26;
        t27 = GNHeap_free_filled(0u, edi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
E_1010ba3e:
    if (arg1 & 1u)
    {
E_1010ba45:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        GNHeap_free_filled(0u, (uint32_t)(uintptr_t)(self), 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t30 = (*out_edx);
        edx = t30;
    }
E_1010ba4e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
