/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010e3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_fn_1010e3c0_1010e3c0.h"
#include "GNHeap_free_filled_10108600.h"
#include "FDtFileParser_do_Release_1010e0d0.h"
#include "FDtFileParser_do_dtor_thunk_1010ea00_1010e530.h"
#include "FDtFileParser_dtor_free_history_tail_step_Release_1010e6a0.h"
#include "FDtHist_unlink_all_nodes_1010e7c0.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtSelectionNode_fn_1010e3c0(uint32_t pnx_entry, struct FDtSelectionNode *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1010e3dbu: eax = (*out_eax); self = XI_CAST(struct FDtSelectionNode *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1010e3db;
    case 0x1010e3e2u: eax = (*out_eax); self = XI_CAST(struct FDtSelectionNode *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1010e3e2;
    case 0x1010e3efu: eax = (*out_eax); self = XI_CAST(struct FDtSelectionNode *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1010e3ef;
    case 0x1010e3f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e3f9;
    case 0x1010e409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e409;
    case 0x1010e41au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e41a;
    case 0x1010e427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e427;
    case 0x1010e42eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e42e;
    case 0x1010e43du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e43d;
    case 0x1010e45cu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e45c;
    case 0x1010e493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e493;
    case 0x1010e4a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e4a0;
    case 0x1010e4b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e4b0;
    case 0x1010e4b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e4b7;
    case 0x1010e4eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e4ea;
    case 0x1010e4f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e4f8;
    case 0x1010e508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010e508;
    case 0x1010e513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1010e513;
    case 0x1010e51cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtSelectionNode *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1010e51c;
    default: break;
    }
E_1010e3c0:
    t1 = ((uint32_t)(uintptr_t)self->field_0x18);
    self->field_0x0 = (void *)(uintptr_t)(0x10332e8cu);
;
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    if ((self->field_0x4) != 0u)
    {
        eax = (t1 & 0xffffff00u) | (self->field_0x4);
    }
    else
    {
E_1010e3db:
        if ((self->field_0x10) == 0u)
        {
            eax = (self->field_0x10);
            goto L_1010e3ef;
        }
        eax = (self->field_0x10);
L_1010e3e2: ;
E_1010e3e2:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1010e3e2;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
L_1010e3ef: ;
E_1010e3ef:
    if ((self->field_0x10) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_1010e43d;
    }
    edx = in_edx;
    esi = (self->field_0x10);
L_1010e3f9: ;
E_1010e3f9:
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        ebp = t2;
    }
    else
    {
        ebp = t2;
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1010e409:
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t3 = (FDtFileParser_do_Release(0u, XI_CAST(unsigned char *, edi + 8u), ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_1010e41a:
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xefefefefu));
    if (t8 == 0u)
    {
        ecx = t8;
    }
    else
    {
        ecx = t8;
E_1010e427:
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_esi = esi;
        *out_ebp = ebp;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t9 = FDtFileParser_do_dtor_thunk_1010ea00(0u, XI_CAST(unsigned char *, ecx), 1u, ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_1010e42e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t12 = GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (ebp != 0u)
    {
        eax = t12;
        edx = t14;
        esi = ebp;
        goto L_1010e3f9;
    }
    ecx = t13;
    edx = t14;
L_1010e43d: ;
E_1010e43d:
    self->field_0x10 = (uint32_t)(uintptr_t)(self + 0x14u);
;
    self->field_0x18 = (void *)(uintptr_t)(self + 8u);
;
    self->field_0x6 = (uint16_t)(0u);
;
    self->field_0x10 = (uint32_t)(0u);
;
    t15 = (self->field_0x14);
    if ((self->field_0x14) == 0u)
    {
        eax = 0u;
        loc_4 = t15;
    }
    else
    {
        esi = t15;
        loc_4 = t15;
E_1010e45c:
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0x10332e88u));
        *out_eax = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t16 = (FDtFileParser_dtor_free_history_tail_step_Release(0u, XI_CAST(unsigned char *, esi + 8u), ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t17 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (32))) + (8), (uint32_t)(0u));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ebp = (uint32_t)(uintptr_t)(self) + 8u;
        t18 = pnx_gcall_at(pnx_esp, 0x1010e730u, 0x7u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(esi + 0x1cu), (uint32_t)(uintptr_t)(t17), 0u);
        t19 = (*out_edx);
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ebp = (uint32_t)(uintptr_t)(self) + 8u;
        t20 = pnx_gcall_at(pnx_esp, 0x1010e730u, 0x7u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(esi + 0x10u), (uint32_t)(uintptr_t)(t19), 0u);
        t21 = (*out_ecx);
        t22 = operator_delete(loc_4, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
E_1010e493:
    self->field_0x14 = (uint32_t)(0xefefefefu);
;
    if (((uint32_t)(uintptr_t)self->field_0x1c) != 0u)
    {
        edi = ((uint32_t)(uintptr_t)self->field_0x1c);
E_1010e4a0:
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)(self) + 8u;
        pnx_esp = pnx_sp0_src - 0x0u;
        t25 = (FDtHist_unlink_all_nodes(0u, XI_CAST(unsigned char *, edi), eax, ebp, in_ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        *out_ecx = t26;
        *out_edx = t27;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t28 = GNHeap_free_filled(0u, edi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    }
E_1010e4b0:
    if ((self->field_0x8) == 0u)
    {
        edi = (self->field_0x8);
    }
    else
    {
        edi = (self->field_0x8);
E_1010e4b7:
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0x10332e88u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        *out_eax = (FDtFileParser_dtor_free_history_tail_step_Release(0u, XI_CAST(unsigned char *, edi + 8u), ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t31 = (*out_edx);
        t32 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
        xi_st32(XI_PTR(unsigned char *, t32) + (8), (uint32_t)(0u));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ebp = (uint32_t)(uintptr_t)(self) + 8u;
        t33 = pnx_gcall_at(pnx_esp, 0x1010e730u, 0x7u, (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(edi + 0x1cu), (uint32_t)(uintptr_t)(t31), 0u);
        t34 = (*out_edx);
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ebp = (uint32_t)(uintptr_t)(self) + 8u;
        t35 = pnx_gcall_at(pnx_esp, 0x1010e730u, 0x7u, (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(edi + 0x10u), (uint32_t)(uintptr_t)(t34), 0u);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        t38 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
    }
E_1010e4ea:
    self->field_0x8 = (uint32_t)(0xefefefefu);
;
    if ((self->field_0x10) != 0u)
    {
        ebp = (self->field_0x10);
E_1010e4f8:
        *out_edi = edi;
        *out_ebp = ebp;
        pnx_esp = pnx_sp0_src - 0x0u;
        t41 = (FDtHist_unlink_all_nodes(0u, XI_CAST(unsigned char *, ebp), eax, ebp, in_ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        *out_ecx = t42;
        *out_edx = t43;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t44 = GNHeap_free_filled(0u, ebp, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
    }
E_1010e508:
    if (arg1 & 1u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
E_1010e513:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = GNHeap_free_filled(0u, (uint32_t)(uintptr_t)(self), 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t47 = (*out_edx);
        edx = t47;
    }
E_1010e51c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
