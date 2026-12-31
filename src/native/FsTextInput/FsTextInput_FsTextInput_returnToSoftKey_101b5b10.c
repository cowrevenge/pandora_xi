/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_returnToSoftKey_101b5b10.h"
#include "FsCSKLogic_openCSK_10190980.h"
#include "FsSkb_openSoftKeyboard_101aeb30.h"

uint32_t FsTextInput_FsTextInput_returnToSoftKey(uint32_t pnx_entry, struct FsTextInput *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x101b5b23u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5b23;
    case 0x101b5b2cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5b2c;
    case 0x101b5b40u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5b40;
    default: break;
    }
E_101b5b10:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((self->field_0xf0ec) != 0u)
    {
        eax = t2;
        edx = t4;
        loc_8 = t2;
        goto L_101b5b40;
    }
    eax = t2;
    edx = t4;
    loc_8 = t2;
E_101b5b23:
    if ((self->field_0xf0f4) != 1u) goto L_101b5b40;
E_101b5b2c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (FsCSKLogic_openCSK(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu))), loc_8, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t6 = (*out_edx);
    self->field_0xf100 = (uint8_t)(1u);
;
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
L_101b5b40: ;
E_101b5b40:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (FsSkb_openSoftKeyboard(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dacu))), loc_8, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u)), 0u);
    t8 = (*out_edx);
    self->field_0xf100 = (uint8_t)(1u);
;
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
}
