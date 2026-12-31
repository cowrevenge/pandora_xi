/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10026890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "CYyIcon_do_Copy16Bytes_1001d940.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexMgr_Enqueue_1003ab80.h"
#include "texture_object_ctor_10039920.h"

uint32_t CYyIcon_CYyIcon_ctor(uint32_t pnx_entry, struct CYyIcon *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    case 0x100268f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyIcon *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100268f7;
    case 0x10026900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyIcon *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10026900;
    case 0x10026902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyIcon *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10026902;
    case 0x10026909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyIcon *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10026909;
    case 0x1002693cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyIcon *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002693c;
    default: break;
    }
E_10026890:
    self->field_0x4 = (uint32_t)(arg1);
;
    self->field_0x0 = (uint32_t)(0x1032a494u);
;
    self->field_0x18 = (uint32_t)(0x3f800000u);
;
    self->field_0x34 = (uint32_t)(0x3f800000u);
;
    self->field_0x50 = (uint32_t)(0x3f800000u);
;
    self->field_0x6c = (uint32_t)(0x3f800000u);
;
    self->field_0x14 = (uint32_t)(0u);
;
    self->field_0x30 = (uint32_t)(0u);
;
    self->field_0x4c = (uint32_t)(0u);
;
    self->field_0x68 = (uint32_t)(0u);
;
    self->field_0x1c = (uint32_t)(0x80808080u);
;
    self->field_0x38 = (uint32_t)(0x80808080u);
;
    self->field_0x54 = (uint32_t)(0x80808080u);
;
    self->field_0x70 = (uint32_t)(0x80808080u);
;
    self->field_0x20 = (uint32_t)(0u);
;
    self->field_0x3c = (uint32_t)(0x3f800000u);
;
    self->field_0x58 = (uint32_t)(0u);
;
    self->field_0x74 = (uint32_t)(0x3f800000u);
;
    self->field_0x24 = (uint32_t)(0u);
;
    self->field_0x40 = (uint32_t)(0u);
;
    self->field_0x5c = (uint32_t)(0x3f800000u);
;
    self->field_0x78 = (uint32_t)(0x3f800000u);
;
    *out_eax = 0x3f800000u;
    *out_ecx = 0x80808080u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = Mem_AllocDefault(0x48u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
E_10026900:
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
E_100268f7:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t4 = (texture_object_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_10026902:
    self->field_0x8 = (uint32_t)(eax);
;
    if (eax != 0u)
    {
E_10026909:
        t7 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) >> 4u & 7u;
        t8 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) >> 7u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (CYyIcon_do_Copy16Bytes(0u, t7, eax, arg2 + 1u, t8, (*out_eax), in_ebx, in_edi, t7, in_esi, in_zf, in_ebx, in_edi, (pnx_esp - 0x14u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t9 = (*out_edx);
        t10 = (self->field_0x8);
        *out_edx = t9;
        (TexMgr_Enqueue(t10, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (self->field_0x8)) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (self->field_0x8)) + (4)) + 1u));
        edx = t11;
    }
E_1002693c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
