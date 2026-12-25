/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVtxList_YmVtxList_GetSpline_10063b80.h"
#include "CMoSpline_BuildSegmentTables_100635b0.h"
#include "CMoSpline_Construct_10063460.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmSpline_AllocTable_100634b0.h"
#include "YmSpline_CalcTable_10063b50.h"

uint32_t YmVtxList_YmVtxList_GetSpline(uint32_t pnx_entry, struct YmVtxList *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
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
    case 0x10063b8fu: eax = (*out_eax); self = XI_CAST(struct YmVtxList *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10063b8f;
    case 0x10063b9du: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YmVtxList *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10063b9d;
    case 0x10063ba6u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YmVtxList *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10063ba6;
    case 0x10063ba8u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YmVtxList *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10063ba8;
    case 0x10063bdfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YmVtxList *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10063bdf;
    case 0x10063c1au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YmVtxList *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10063c1a;
    case 0x10063c25u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YmVtxList *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10063c25;
    default: break;
    }
E_10063b80:
    if (((uint32_t)(uintptr_t)self->field_0x4) != 0u)
    {
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x4);
E_10063b8f:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = Mem_AllocDefault(0x28u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            edx = t2;
E_10063ba6:
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
E_10063b9d:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t3 = (CMoSpline_Construct(XI_CAST(uint32_t *, eax)), 0u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
E_10063ba8:
        t5 = ((uint32_t)(uintptr_t)self->field_0x0);
        self->field_0x4 = (void *)(uintptr_t)(eax);
;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (YmSpline_AllocTable(eax, t5, 7u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_edx);
        t7 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x4)) + (20)) + 4u;
        if ((int32_t)((uint32_t)(uintptr_t)self->field_0x0) <= 0)
        {
            eax = ((uint32_t)(uintptr_t)self->field_0x0);
            edx = t6;
            loc_4 = t7;
            goto L_10063c1a;
        }
        eax = ((uint32_t)(uintptr_t)self->field_0x0);
        edx = t6;
        ebx = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x4)) + (12)) + 4u;
        ebp = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x4)) + (16)) + 4u;
        edi = 0u;
        loc_4 = t7;
L_10063bdf: ;
E_10063bdf:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x14u;
        t8 = YmSpline_CalcTable(XI_PTRP(unsigned char *, self), edi, (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t10));
        *out_edx = t10;
        t11 = YmSpline_CalcTable(XI_CAST(unsigned char *, t9), edi, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = xi_ld32(XI_PTR(unsigned char *, t11) + (4));
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t14));
        *out_eax = t14;
        *out_edx = t13;
        t15 = YmSpline_CalcTable(XI_CAST(unsigned char *, t12), edi, (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_edx);
        t17 = xi_ld32(XI_PTR(unsigned char *, t15) + (8));
        xi_st32(XI_PTR(unsigned char *, loc_4) + (0), (uint32_t)(t17));
        if ((int32_t)(edi + 1u) < (int32_t)((uint32_t)(uintptr_t)self->field_0x0))
        {
            eax = ((uint32_t)(uintptr_t)self->field_0x0);
            edx = t16;
            ebx = ebx + 4u;
            ebp = ebp + 4u;
            edi = edi + 1u;
            loc_4 = loc_4 + 4u;
            goto L_10063bdf;
        }
        eax = ((uint32_t)(uintptr_t)self->field_0x0);
        edx = t16;
        loc_4 = loc_4 + 4u;
L_10063c1a: ;
E_10063c1a:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (CMoSpline_BuildSegmentTables(0u, XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x4)), ebp, ebx, edi, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_edx);
        edx = t18;
    }
E_10063c25:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)(uintptr_t)self->field_0x4);
    return eax;
}
