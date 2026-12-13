/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_returnToSoftKey_101b5b10.h"
#include "FsCSKLogic_openCSK_10190980.h"
#include "FsSkb_openSoftKeyboard_101aeb30.h"

void FsTextInput_FsTextInput_returnToSoftKey(uint32_t pnx_entry, struct FsTextInput *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
    case 0x101b5b23u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct FsTextInput *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5b23;
    case 0x101b5b2cu: eax = in_eax; edx = machine_edx; self = XI_CAST(struct FsTextInput *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5b2c;
    case 0x101b5b40u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct FsTextInput *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5b40;
    default: break;
    }
E_101b5b10:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))))((uint32_t)(uintptr_t)(self));
    t3 = in_ecx;
    t4 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (FsCSKLogic_openCSK(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu))), loc_8, 0u, 0u, 0u, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t6 = machine_edx;
    self->field_0xf100 = (uint8_t)(1u);
;
    *out_esi = in_esi;
    *out_edx = t6;
    return;
L_101b5b40: ;
E_101b5b40:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (FsSkb_openSoftKeyboard(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dacu))), loc_8, 0u, 0u, edx, 0u, 0u), 0u);
    t8 = machine_edx;
    self->field_0xf100 = (uint8_t)(1u);
;
    *out_esi = in_esi;
    *out_edx = t8;
    return;
}
