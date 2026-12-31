/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_return_false_vslot49_10037ac0.h"
#include "YmSoundElem_SetZoneSound_10036170.h"

uint32_t YmResource_YmResource_return_false_vslot49(uint32_t pnx_entry, struct YmResource *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10037ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037ac3;
    case 0x10037ac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037ac9;
    case 0x10037acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037acd;
    case 0x10037adau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037ada;
    case 0x10037ae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037ae2;
    case 0x10037aebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037aeb;
    case 0x10037af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037af3;
    case 0x10037afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037afd;
    case 0x10037b09u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmResource *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037b09;
    case 0x10037b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmResource *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037b0a;
    case 0x10037b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmResource *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037b18;
    case 0x10037b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmResource *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037b23;
    case 0x10037b28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037b28;
    case 0x10037b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10037b29;
    default: break;
    }
E_10037ac0:
    eax = in_eax;
    edx = in_edx;
L_10037ac3: ;
E_10037ac3:
    ecx = (XI_GLOBAL(uint32_t, 0x104638f8u));
L_10037ac9: ;
E_10037ac9:
    if (ecx == 0u) goto L_10037aeb;
E_10037acd:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (260)) == (self->field_0x14))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (260));
        goto L_10037ae2;
    }
    eax = (self->field_0x14);
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (260));
E_10037ada:
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (404));
    goto L_10037ac9;
L_10037ae2: ;
E_10037ae2:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    goto L_10037ac3;
L_10037aeb: ;
E_10037aeb:
    if ((XI_GLOBAL(uint32_t, 0x10463914u)) == self)
    {
E_10037af3:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (YmSoundElem_SetZoneSound(0u, eax, (*out_edx), (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_10037afd:
    if ((XI_GLOBAL(uint32_t, 0x1046390cu)) == 0u)
    {
        eax = 0u;
        edx = (XI_GLOBAL(uint32_t, 0x1046390cu));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1046390cu));
E_10037b09:
        eax = 0u;
L_10037b0a: ;
E_10037b0a:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10462538u + eax * 4u)) == (self->field_0x14))
        {
E_10037b18:
            xi_st32(XI_PTR(unsigned char *, 0x10462538u + eax * 4u), (uint32_t)(0u));
        }
E_10037b23:
        if (eax + 1u < edx)
        {
            eax = eax + 1u;
            goto L_10037b0a;
        }
        eax = eax + 1u;
E_10037b28: ;
    }
E_10037b29:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
