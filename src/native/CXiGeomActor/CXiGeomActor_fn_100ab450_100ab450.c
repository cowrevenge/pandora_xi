/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiGeomActor_fn_100ab450_100ab450.h"
#include "OnMove_13XiDancerActorFv_native_100abbd0.h"
#include "XiActor_Hide_100859d0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

void CXiGeomActor_fn_100ab450(uint32_t pnx_entry, struct CXiGeomActor *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    case 0x100ab45du: eax = machine_eax; self = XI_CAST(struct CXiGeomActor *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab45d;
    case 0x100ab465u: eax = machine_eax; edx = machine_edx; self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab465;
    case 0x100ab469u: eax = machine_eax; edx = machine_edx; self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab469;
    case 0x100ab474u: eax = machine_eax; edx = machine_edx; self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab474;
    case 0x100ab47au: eax = machine_eax; self = XI_CAST(struct CXiGeomActor *, in_ecx); edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab47a;
    case 0x100ab481u: eax = machine_eax; edx = machine_edx; self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab481;
    case 0x100ab490u: eax = machine_eax; self = XI_CAST(struct CXiGeomActor *, in_ecx); edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab490;
    case 0x100ab4a0u: eax = machine_eax; edx = machine_edx; self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab4a0;
    case 0x100ab4a7u: eax = machine_eax; edx = machine_edx; self = XI_CAST(struct CXiGeomActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab4a7;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (484))))((uint32_t)(uintptr_t)(self));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_100ab465:
    if ((uint8_t)eax != 1u) goto L_100ab4a7;
E_100ab469:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t4 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_100ab474:
    if ((uint8_t)eax == 0u) goto L_100ab490;
E_100ab47a:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t6 = (XiActor_Hide(XI_PTRP(unsigned char *, self), 1u, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_100ab481:
    self->field_0xcb8 = (uint8_t)(1u);
;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    OnMove_13XiDancerActorFv_native(0u, XI_PTRP(unsigned char *, self), in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
L_100ab490: ;
E_100ab490:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t8 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (664))))((uint32_t)(uintptr_t)(self), 0x74696e69u, (uint32_t)(uintptr_t)(self), 0u);
    t10 = machine_edx;
    eax = t9;
    edx = t10;
E_100ab4a0:
    self->field_0xcb8 = (uint8_t)(1u);
;
L_100ab4a7: ;
E_100ab4a7:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    OnMove_13XiDancerActorFv_native(0u, XI_PTRP(unsigned char *, self), in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
}
