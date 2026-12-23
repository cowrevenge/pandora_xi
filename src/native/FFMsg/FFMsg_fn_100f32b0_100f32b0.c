/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f32b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_fn_100f32b0_100f32b0.h"

uint32_t FFMsg_fn_100f32b0(uint32_t pnx_entry, struct FFMsg *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100f32ceu: self = XI_CAST(struct FFMsg *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f32ce;
    case 0x100f32d4u: eax = (*out_eax); self = XI_CAST(struct FFMsg *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f32d4;
    case 0x100f32e0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FFMsg *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f32e0;
    case 0x100f32eeu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FFMsg *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f32ee;
    case 0x100f32f3u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f32f3;
    case 0x100f32fau: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct FFMsg *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f32fa;
    case 0x100f32ffu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FFMsg *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f32ff;
    default: break;
    }
E_100f32b0:
    self->field_0x8 = (uint32_t)(0u);
;
    self->field_0x105a = (uint16_t)(0u);
;
    self->field_0x105c = (uint32_t)(arg1);
;
    if (arg1 == 0u) goto L_100f32fa;
E_100f32ce:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u) goto L_100f32fa;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100f32d4:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
    t2 = (*out_edx);
    if (t1 != 0x17u)
    {
        eax = t1;
        edx = t2;
        goto L_100f32ee;
    }
    edx = t2;
E_100f32e0:
    self->field_0x105a = (uint16_t)((uint16_t)((self->field_0x105a) + 1u));
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_100f32ee: ;
E_100f32ee:
    if (eax != 0x16u) goto L_100f32ff;
E_100f32f3:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_100f32fa: ;
E_100f32fa:
    eax = 0x10u;
    edx = in_edx;
L_100f32ff: ;
E_100f32ff:
    self->field_0x1058 = (uint16_t)(0u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}
