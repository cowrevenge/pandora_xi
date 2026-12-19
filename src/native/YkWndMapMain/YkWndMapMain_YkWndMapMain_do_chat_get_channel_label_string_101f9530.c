/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_do_chat_get_channel_label_string_101f9530.h"
#include "GotoCallBack_101f8650.h"
#include "YkWindows_AddMessage32_101f86b0.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_101f9760.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a_101f9290.h"
#include "YkWndMapMain_do_chat_get_channel_label_string_shared_step_101f7d80.h"
#include "YkWndMapMain_wraps_SetAlphaAuto_101efb10.h"
#include "call_YkWndImage_SetAlphaAuto_stub_101efb00.h"

void YkWndMapMain_YkWndMapMain_do_chat_get_channel_label_string(uint32_t pnx_entry, struct YkWndMapMain *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d10;
    double d16;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x101f9545u: eax = (*out_eax); self = XI_CAST(struct YkWndMapMain *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101f9545;
    case 0x101f9553u: eax = (*out_eax); self = XI_CAST(struct YkWndMapMain *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101f9553;
    case 0x101f9558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); in_edi = machine_edi; goto E_101f9558;
    case 0x101f9560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); in_edi = machine_edi; goto E_101f9560;
    case 0x101f9571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); in_edi = machine_edi; goto E_101f9571;
    case 0x101f957eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); in_edi = machine_edi; goto E_101f957e;
    case 0x101f9584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); in_edi = machine_edi; goto E_101f9584;
    case 0x101f958bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); in_edi = machine_edi; goto E_101f958b;
    case 0x101f95b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); in_edi = machine_edi; goto E_101f95b2;
    case 0x101f95b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f95b8;
    case 0x101f95bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f95bc;
    case 0x101f95c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f95c5;
    case 0x101f95cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f95cb;
    case 0x101f95d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f95d4;
    case 0x101f95d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f95d8;
    case 0x101f95e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f95e1;
    case 0x101f95edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101f95ed;
    case 0x101f95fdu: eax = (*out_eax); self = XI_CAST(struct YkWndMapMain *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101f95fd;
    case 0x101f9602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f9602;
    case 0x101f9611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f9611;
    case 0x101f961cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f961c;
    case 0x101f962bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f962b;
    case 0x101f9643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f9643;
    case 0x101f965du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f965d;
    case 0x101f966cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f966c;
    case 0x101f96a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f96a6;
    case 0x101f96d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f96d1;
    case 0x101f96deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); goto E_101f96de;
    case 0x101f96f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_101f96f1;
    case 0x101f9718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f9718;
    case 0x101f971du: eax = (*out_eax); self = XI_CAST(struct YkWndMapMain *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101f971d;
    case 0x101f9722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f9722;
    case 0x101f972cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f972c;
    case 0x101f9733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f9733;
    case 0x101f9735u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f9735;
    case 0x101f9744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f9744;
    case 0x101f9751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMapMain *, machine_esi); edi = machine_edi; goto E_101f9751;
    case 0x101f9758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101f9758;
    default: break;
    }
E_101f9530:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if ((self->field_0x6b4) == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        goto L_101f9758;
    }
    eax = (self->field_0x6b4);
E_101f9545:
    if ((self->field_0x6bc) == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        goto L_101f9758;
    }
    edx = (self->field_0x6bc);
E_101f9553:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-28)));
    t1 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101f9558:
    if ((uint8_t)eax == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_101f9758;
    }
E_101f9560:
    t4 = (self->field_0x6c0);
    if ((uint16_t)t4 != (uint16_t)arg1)
    {
        eax = arg_0x8;
        goto L_101f957e;
    }
    eax = arg_0x8;
E_101f9571:
    t5 = (self->field_0x6c2);
    if ((uint16_t)t5 == (uint16_t)eax)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_101f9758;
    }
L_101f957e: ;
E_101f957e:
    if ((uint16_t)eax != 0xffffu) goto L_101f95b2;
E_101f9584:
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t6 = (YkWndMapMain_wraps_SetAlphaAuto(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t6;
E_101f958b:
    self->field_0x6c0 = (uint16_t)((uint16_t)arg1);
;
    self->field_0x6c2 = (uint16_t)(0xffffu);
;
    self->field_0xb8 = (uint32_t)(0xffffffffu);
;
    self->field_0xb4 = (uint32_t)(0xffffffffu);
;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_101f95b2: ;
E_101f95b2:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    ebx = 0u;
    edi = edx;
L_101f95b8: ;
E_101f95b8:
    eax = edi;
    edx = 0u;
L_101f95bc: ;
E_101f95bc:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (4));
        goto L_101f95d8;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (4));
E_101f95c5:
    t7 = xi_ld16(XI_PTR(unsigned char *, eax) + (2));
    if ((uint16_t)t7 != (uint16_t)arg1) goto L_101f95d8;
E_101f95cb:
    t8 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    if ((uint16_t)t8 == (uint16_t)arg_0x8)
    {
        ebp = arg_0x8;
        goto L_101f9643;
    }
E_101f95d4:
L_101f95d8: ;
E_101f95d8:
    if ((int32_t)(edx + 1u) < 32)
    {
        eax = eax + 0x14u;
        edx = edx + 1u;
        goto L_101f95bc;
    }
    eax = eax + 0x14u;
    edx = edx + 1u;
E_101f95e1:
    if ((int32_t)(ebx + 1u) < 20)
    {
        ebx = ebx + 1u;
        edi = edi + 0x280u;
        goto L_101f95b8;
    }
    ebx = ebx + 1u;
    loc_20 = in_ebx;
    loc_24 = in_edi;
L_101f95ed: ;
E_101f95ed:
    if ((self->field_0xa46) == 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0xa46);
E_101f971d:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
        t34 = (YkWndMapMain_wraps_SetAlphaAuto(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
E_101f9722:
        if ((self->field_0xa47) == 0u)
        {
            eax = (eax & 0xffffff00u) | (self->field_0xa47);
E_101f9735:
            t37 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x100);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t37));
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
            (GotoCallBack(0u, XI_PTRP(unsigned char *, self), t37, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t38 = (*out_edx);
            edx = t38;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (self->field_0xa47);
E_101f972c:
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
            (YkWindows_AddMessage32(eax, ecx, edi, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t36 = (*out_edx);
            edx = t36;
E_101f9733: ;
        }
    }
    else
    {
        eax = (eax & 0xffffff00u) | (self->field_0xa46);
E_101f95fd:
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t25 = (call_YkWndImage_SetAlphaAuto_stub(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_ecx);
        eax = t25;
        ecx = t26;
E_101f9602:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        t27 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x100);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t27));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t27;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));
        t28 = pnx_gcall(0x101cbc10u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t27), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
E_101f9611:
        if (eax != 0u)
        {
E_101f961c:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            t31 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x100);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t31));
            *out_ebx = ebx;
            *out_eax = t31;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t32 = pnx_gcall(0x101cbc10u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t31), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
E_101f962b:
            self->field_0xb8 = (uint32_t)(0u);
;
            self->field_0xb4 = (uint32_t)(eax);
;
        }
    }
L_101f9744: ;
E_101f9744:
    if ((self->field_0xfc) != 0xffffffffu)
    {
        ebx = xi_ld32(pnx_sp0 + (-32));
        edi = xi_ld32(pnx_sp0 + (-36));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        eax = (self->field_0xfc);
        ebx = xi_ld32(pnx_sp0 + (-32));
        edi = xi_ld32(pnx_sp0 + (-36));
E_101f9751:
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        (YkWndMapMain_wraps_SetAlphaAuto(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
L_101f9758: ;
E_101f9758:
    *out_ebx = ebx;
    *out_esi = loc_1c;
    *out_edi = edi;
    *out_ebp = loc_18;
    return;
L_101f9643: ;
E_101f9643:
    if ((uint16_t)ecx != (uint32_t)(int16_t)(uintptr_t)(self->field_0x100)) goto L_101f96f1;
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (6));
E_101f965d:
    if (edx != (uint32_t)(int16_t)(uintptr_t)(self->field_0x102)) goto L_101f96f1;
E_101f966c:
    d9 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d9));
    d10 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (12)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d10));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits((double)(float)d10)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(cow_f2bits((double)(float)d9)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-18))));
    t11 = (self->field_0xfc);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
    *out_eax = t11;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
    t12 = pnx_gcall(0x101f7570u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-18))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    eax = t12;
E_101f96a6:
    t13 = (uint32_t)(int16_t)arg_0x8;
    t14 = xi_ld16(pnx_sp0 + (-18));
    arg_0x8 = (uint32_t)(t13);
    t15 = arg_0x8;
    arg_0x8 = (uint32_t)((uint32_t)(int16_t)t14);
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)(double)(int32_t)t15));
    d16 = (double)(float)(double)(int32_t)arg_0x8;
    xi_stf32(pnx_sp0 + (-44), (float)((float)d16));
    *out_eax = eax;
    *out_edx = (uint32_t)(int16_t)t14;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
    t17 = (YkWndImage_SetPosAuto(XI_PTRP(unsigned char *, self), cow_f2bits(d16), cow_f2bits((double)(float)(double)(int32_t)t15), cow_f2bits((double)(float)(double)(int32_t)t15), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101f96d1:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t19 = (YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step((uint32_t)(uintptr_t)(self), arg1, ebp, eax, ebx, edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_101f96de:
    self->field_0x6c0 = (uint16_t)((uint16_t)arg1);
;
    self->field_0x6c2 = (uint16_t)((uint16_t)ebp);
;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    goto L_101f95ed;
L_101f96f1: ;
E_101f96f1:
    t21 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t21));
    t22 = xi_ld8(XI_PTR(unsigned char *, eax) + (6));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t23 = (self->field_0x8);
    xi_st32(XI_PTR(unsigned char *, t23) + (124), (uint32_t)(0x101faff0u));
    *out_edx = t22;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (YkWndMapMain_do_chat_get_channel_label_string_shared_step(xi_ld32(pnx_sp0 + (-40)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    edx = t24;
E_101f9718:
    goto L_101f9744;
}
