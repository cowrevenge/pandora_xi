/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021cbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_KmItem_container_needs_sort_1021cbf0.h"
#include "KmItem_container_needs_sort_inner_step_1021bc90.h"

uint32_t KmItem_KmItem_container_needs_sort(uint32_t pnx_entry, struct KmItem *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1021cbfau: eax = (*out_eax); self = XI_CAST(struct KmItem *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021cbfa;
    case 0x1021cc1eu: eax = (*out_eax); self = XI_CAST(struct KmItem *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021cc1e;
    case 0x1021cc22u: eax = (*out_eax); self = XI_CAST(struct KmItem *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021cc22;
    case 0x1021cc3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021cc3d;
    case 0x1021cc45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021cc45;
    case 0x1021cc50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021cc50;
    default: break;
    }
E_1021cbf0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1021cc50;
E_1021cbfa:
    t1 = (self->field_0xc);
    t2 = arg_0x4;
    t3 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0xc) * 0x288u + (uint8_t)arg_0x4 * 8u + 0x80au));
    arg_0x4 = (uint32_t)((uint8_t)t3);
    if ((uint8_t)t3 == 0u) goto L_1021cc50;
    eax = (t1 * 0x51u + (uint8_t)t2 & 0xffffff00u) | t3;
E_1021cc1e:
    if ((uint8_t)eax >= 0x51u) goto L_1021cc50;
E_1021cc22:
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg_0x4 * 4u + 0x1224u)) == 0u) goto L_1021cc50;
    eax = (uint8_t)arg_0x4;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg_0x4 * 4u + 0x1224u));
    esi = (uint32_t)(uintptr_t)(self) + (uint8_t)arg_0x4 * 4u + 0x1224u;
E_1021cc3d:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u) goto L_1021cc50;
    eax = t5;
    edx = t6;
E_1021cc45:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (KmItem_container_needs_sort_inner_step(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    *out_esi = in_esi;
    return t7;
L_1021cc50: ;
E_1021cc50:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
