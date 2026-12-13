/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002ab60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_KzObject_play_motion_with_sound_alt_1002ab60.h"
#include "KzObject_do_GetMotStop_1001a760.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void KzObject_KzObject_play_motion_with_sound_alt(struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x696f6863u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x776f6863u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x726f6863u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    edx = in_edx;
    esi = 0u;
    edi = 0u;
    loc_54 = in_ebx;
    loc_58 = in_ebp;
    loc_5c = in_esi;
    loc_60 = in_edi;
    loc_50 = (uint32_t)(uintptr_t)(self);
L_1002abdd: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    *out_eax = t1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-108)));
    t2 = (YmResourceFile_fn_10072fb0(arg2, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-96)));
    SqsSePlay(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)(pnx_sp0 + (8)), 0x2bu, xi_ld32(pnx_sp0 + (-100)), edx, &pnx_callee_edx);
    t4 = machine_edx;
    if (arg2 == 0u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        xi_st32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(arg2));
        edi = edi + 1u;
    }
    if ((int32_t)(esi + 1u) < 3)
    {
        esi = esi + 1u;
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_1002abdd;
    }
    if (edi == 0u)
    {
        eax = arg2;
    }
    else
    {
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        *out_edx = xi_ld32(pnx_sp0 + (-80));
        t5 = xi_ld32(pnx_sp0 + (-80));
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
        t6 = (KzObject_do_GetMotStop(XI_CAST(unsigned char *, t5 + 0x24u), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), edi, arg3, 0x3f800000u, 0u, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    *out_edx = edx;
    return;
}
