/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiGeomActor_fn_100ab450_100ab450.h"
#include "OnMove_13XiDancerActorFv_native_100abbd0.h"
#include "XiActor_Hide_100859d0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

uint32_t CXiGeomActor_fn_100ab450(uint32_t pnx_entry, struct CXiGeomActor *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    case 0x100ab45du: eax = (*out_eax); self = XI_CAST(struct CXiGeomActor *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab45d;
    case 0x100ab465u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab465;
    case 0x100ab469u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab469;
    case 0x100ab474u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab474;
    case 0x100ab47au: eax = (*out_eax); self = XI_CAST(struct CXiGeomActor *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab47a;
    case 0x100ab481u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab481;
    case 0x100ab490u: eax = (*out_eax); self = XI_CAST(struct CXiGeomActor *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab490;
    case 0x100ab4a0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab4a0;
    case 0x100ab4a7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab4a7;
    default: break;
    }
E_100ab450:
    if ((self->field_0xcb8) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0xcb8);
        edx = in_edx;
        goto L_100ab4a7;
    }
E_100ab45d:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100ab465:
    if ((uint8_t)eax != 1u) goto L_100ab4a7;
E_100ab469:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t4 = (YkMyroom_YkMyroom_IsRent((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100ab474:
    if ((uint8_t)eax == 0u) goto L_100ab490;
E_100ab47a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t6 = (XiActor_Hide(XI_PTRP(unsigned char *, self), 1u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100ab481:
    self->field_0xcb8 = (uint8_t)(1u);
;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = edx;
    OnMove_13XiDancerActorFv_native(0u, XI_PTRP(unsigned char *, self), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return (*out_eax);
L_100ab490: ;
E_100ab490:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t8 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x74696e69u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100ab4a0:
    self->field_0xcb8 = (uint8_t)(1u);
;
L_100ab4a7: ;
E_100ab4a7:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = edx;
    OnMove_13XiDancerActorFv_native(0u, XI_PTRP(unsigned char *, self), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return (*out_eax);
}
