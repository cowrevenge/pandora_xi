/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321308.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_FrameUnwindToState_10321308_10321308.h"
#include "free_CallSettingFrame_103217d0_103217d0.h"
#include "free_inconsistency_10321895_10321895.h"

void free_FrameUnwindToState_10321308(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1032133fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1032133f;
    case 0x10321344u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10321344;
    case 0x10321349u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10321349;
    case 0x1032134eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1032134e;
    case 0x1032135du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032135d;
    case 0x10321369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321369;
    case 0x10010321394u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10010321394;
    default: break;
    }
E_10321308:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a588u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    if (t2 == arg_0x10)
    {
        eax = t1;
        ebx = arg_0x4;
        esi = t2;
        edi = arg_0xc;
        loc_20 = t2;
        goto L_10010321394;
    }
    eax = t1;
    ebx = arg_0x4;
    esi = t2;
    edi = arg_0xc;
E_1032133f:
    if ((int32_t)esi <= -1) goto L_10321349;
E_10321344:
    if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (4)))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        goto L_1032134e;
    }
L_10321349: ;
E_10321349:
    *out_esi = esi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-44)));

    (free_inconsistency_10321895(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), ebp, ebx, edi, in_edx, esi, in_fs_base, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = machine_ebp;
    t6 = machine_esi;
    ecx = t3;
    edx = t4;
    ebp = t5;
    esi = t6;
L_1032134e: ;
E_1032134e:
    t7 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
    xi_st32(XI_PTR(unsigned char *, ebp) + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, esi * 8u + xi_ld32(XI_PTR(unsigned char *, edi) + (8)) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 8u + xi_ld32(XI_PTR(unsigned char *, edi) + (8)) + 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 8u + xi_ld32(XI_PTR(unsigned char *, edi) + (8)) + 4u));
E_1032135d:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

        t8 = free_CallSettingFrame_103217d0(0u, XI_CAST(unsigned char *, ecx), eax, ebx, 0x103u, ebp, ebx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
E_10321369:
    t11 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
    xi_st32(XI_PTR(unsigned char *, ebp) + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    pnx_gcall(0x10321389u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 0u); return;
    return;
L_10010321394: ;
E_10010321394:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    pnx_gcall(0x10321394u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u); return;
    return;
}
