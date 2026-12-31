/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002aae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_KzObject_play_blend_motion_1002aae0.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "SqsSePlay_10072290.h"

uint32_t KzObject_KzObject_play_blend_motion(uint32_t pnx_entry, struct KzObject *self, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002ab04u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct KzObject *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1002ab04;
    case 0x1002ab21u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct KzObject *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1002ab21;
    case 0x1002ab4bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1002ab4b;
    default: break;
    }
E_1002aae0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x206c7462u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    t1 = arg_0x8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 0x2bu, 0x206c7462u, 0u, 0u, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    if (arg_0x8 != 0u)
    {
        eax = arg_0x8;
        goto L_1002ab21;
    }
    eax = arg_0x8;
    esi = t1;
E_1002ab04:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x656c6469u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x2bu, 0x656c6469u, 0u, 0u, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    arg_0x8 = (uint32_t)(t4);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t3;
        goto L_1002ab4b;
    }
    eax = t4;
L_1002ab21: ;
E_1002ab21:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t5 = (CYyMotionQue_SetSlotMotion(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), 0x3f800000u, 0u, arg3, 0x3f800000u, 0u, 0u, 0u, arg1, eax, 0x3f800000u, edx, (pnx_esp - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1002ab4b: ;
E_1002ab4b:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
}
