/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyVbMng_fn_1003b080_1003b080.h"
#include "CYyVbMng_AcquireVertexBuffer_1003b210.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"
#include "CYyVb_Init_1003b420.h"
#include "Mem_AllocDefault_1002c890.h"

uint32_t CYyVbMng_fn_1003b080(uint32_t pnx_entry, struct CYyVbMng *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x1003b0a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003b0a0;
    case 0x1003b0aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003b0ae;
    case 0x1003b0b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003b0b4;
    case 0x1003b0c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003b0c6;
    case 0x1003b0d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003b0d5;
    case 0x1003b0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003b0d9;
    case 0x1003b0f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003b0f9;
    case 0x1003b111u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003b111;
    case 0x1003b12cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003b12c;
    case 0x1003b134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003b134;
    case 0x1003b143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003b143;
    case 0x1003b151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003b151;
    case 0x1003b162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003b162;
    case 0x1003b180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003b180;
    case 0x1003b193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CYyVbMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003b193;
    default: break;
    }
E_1003b080:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x20u));
    self->field_0x0 = (void *)(uintptr_t)(0x1032aac4u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t1 = Mem_AllocDefault(0x20u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
E_1003b0ae:
        XI_GLOBAL(uint32_t, 0x1047b978u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t1;
        edx = t2;
E_1003b0a0:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t3 = (CYyVb_Init(XI_CAST(uint32_t *, eax)), 0u);
        t4 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047b978u) = (uint32_t)(t3);
;
        edx = t4;
    }
E_1003b0b4:
    self->field_0x4 = (uint32_t)(0u);
;
    self->field_0x8 = (void *)(uintptr_t)(0u);
;
    if ((XI_GLOBAL(uint32_t, 0x10351cd4u)) == 0u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
E_1003b0c6:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x10351cd4u));
        esi = 0x10351cd4u;
        edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_4 = 0x10351cd4u;
L_1003b0d5: ;
E_1003b0d5:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        loc_8 = 0u;
L_1003b0d9: ;
E_1003b0d9:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x208u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t5 = CYyVbMng_AcquireVertexBuffer(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 1u, (uint32_t)(xi_ld32(esi)), 0x208u, 0u, in_cf, in_ebp, in_ebx, edi, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        if ((int32_t)t5 < 0)
        {
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            goto L_1003b193;
        }
E_1003b0f9:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t6 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
        *out_eax = t6;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            edx = t11;
            goto L_1003b12c;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
L_1003b111: ;
E_1003b111:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t12 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
        *out_eax = t12;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0));
        t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), 0u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (t15 != 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            goto L_1003b111;
        }
        edx = t17;
L_1003b12c: ;
E_1003b12c:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) <= 0) goto L_1003b143;
        eax = 0u;
L_1003b134: ;
E_1003b134:
        t18 = xi_ld32(pnx_sp0 + (-12));
        xi_st8(XI_PTR(unsigned char *, eax + t18), (uint8_t)(0u));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)))
        {
            eax = eax + 1u;
            goto L_1003b134;
        }
        edx = t18;
L_1003b143: ;
E_1003b143:
        t19 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t19));
        *out_eax = t19;
        *out_edx = edx;
        t20 = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t19));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (t21 == 0u)
        {
            edx = t23;
            goto L_1003b162;
        }
        eax = t21;
        ecx = t22;
        edx = t23;
L_1003b151: ;
E_1003b151:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
        t24 = (*out_ecx);
        t25 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t25));
        *out_eax = t25;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t25));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (t27 != 0u)
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            goto L_1003b151;
        }
        edx = t29;
L_1003b162: ;
E_1003b162:
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        CYyVbMng_ReleaseVertexBuffer((uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
        t30 = (*out_edx);
        t31 = xi_ld32(pnx_sp0 + (-8)) + 1u;
        t32 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
        if ((int32_t)(t32 + 1u) < 50)
        {
            edx = t30;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = t31;
            goto L_1003b0d9;
        }
        edx = t30;
E_1003b180:
        t33 = xi_ld32(pnx_sp0 + (-4)) + 4u;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t33));
        if (xi_ld32(XI_PTR(unsigned char *, t33) + (0)) != 0u)
        {
            esi = t33;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_4 = t33;
            goto L_1003b0d5;
        }
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
L_1003b193: ;
E_1003b193:
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
