/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_openCommandline_101b5760.h"
#include "FsTextInput_setDecidedString_101b5b60.h"

uint32_t FsTextInput_FsTextInput_openCommandline(uint32_t pnx_entry, struct FsTextInput *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x101b576cu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b576c;
    case 0x101b5775u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5775;
    case 0x101b5787u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5787;
    case 0x101b57b3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b57b3;
    case 0x101b57b8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b57b8;
    case 0x101b57f2u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b57f2;
    default: break;
    }
E_101b5760:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (64))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
        goto L_101b5775;
    }
    edx = t3;
E_101b576c:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101b5775: ;
E_101b5775:
    t4 = (self->m_inputMode);
    self->m_cacheValid = (uint8_t)(0u);
;
    if (t4 != 3u)
    {
        eax = t4;
        goto L_101b57b3;
    }
    eax = t4;
E_101b5787:
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t5 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (40))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
    t6 = (*out_edx);
    *out_edx = t6;
    FsTextInput_setDecidedString(XI_PTRP(unsigned char *, self), arg1, 0u, arg1, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return 1u;
L_101b57b3: ;
E_101b57b3:
    if (eax != 4u) goto L_101b57f2;
E_101b57b8:
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t8 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t9 = (*out_edx);
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t10 = ((uint32_t)(uintptr_t)self->field_0x0);
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (88))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t12 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (40))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
    t13 = (*out_edx);
    *out_edx = t13;
    FsTextInput_setDecidedString(XI_PTRP(unsigned char *, self), arg1, 0u, arg1, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return 1u;
L_101b57f2: ;
E_101b57f2:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
