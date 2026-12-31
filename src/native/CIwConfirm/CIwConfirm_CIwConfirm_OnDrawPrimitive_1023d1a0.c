/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwConfirm_CIwConfirm_OnDrawPrimitive_1023d1a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "IwMenu_DrawMessageText_1023c040.h"
#include "fn_10312031_10312031.h"

uint32_t CIwConfirm_CIwConfirm_OnDrawPrimitive(uint32_t pnx_entry, struct CIwConfirm *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x158u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x1023d243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_1023d243;
    case 0x1023d248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_1023d248;
    case 0x1023d24du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_1023d24d;
    case 0x1023d251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_1023d251;
    case 0x1023d257u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_1023d257;
    case 0x1023d25cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_1023d25c;
    case 0x1023d26cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); goto E_1023d26c;
    case 0x1023d26eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); goto E_1023d26e;
    case 0x1023d2a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CIwConfirm *, machine_esi); goto E_1023d2a5;
    case 0x1023d2bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_1023d2bf;
    case 0x1023d2d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1023d2d1;
    default: break;
    }
E_1023d1a0:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0xbcu));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(8u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbcu, 0u, pnx_esp, 8u, 0xbcu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x138u;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbu, 0u, pnx_esp, 0x1bu, 0xbu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x140u;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xcu, 0u, pnx_esp, 0x1bu, 0xcu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-332), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t7));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x148u;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xdu, 0u, pnx_esp, 0x1bu, 0xdu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0xe7u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103d3c84u));
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x150u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xe7u, 0u, pnx_esp, 8u, 0xe7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-296))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    t15 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st16(pnx_sp0 + (-296), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-294), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-292), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-290), (uint16_t)(0u));
    *out_edx = t14;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t16 = (CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, t15), (uint32_t)(pnx_sp0_src + (uint32_t)(-296)), (uint32_t)(pnx_sp0_src + (uint32_t)(-296)), (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-296))));
    *out_edx = t17;
    (CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-296))), 0u);
    t18 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (t18 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_1023d24d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (t18 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1023d243:
    if (ecx == 2u) goto L_1023d251;
E_1023d248:
    if (ecx == 3u) goto L_1023d251;
L_1023d24d: ;
E_1023d24d:
    if (ecx == 0u) goto L_1023d257;
L_1023d251: ;
E_1023d251:
    xi_st16(pnx_sp0 + (-296), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-296)) + 0x30u)));
L_1023d257: ;
E_1023d257:
    if ((self->field_0x34) == 0u) goto L_1023d2bf;
E_1023d25c:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(in_ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x134u;
    t19 = pnx_gcall_at(pnx_esp, 0x100dc130u, 0x0u, 0u, 0u, 0u, 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((int32_t)((self->field_0x34) - t19 + 0x1eu) >= 0)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        ebx = (self->field_0x34) - t19 + 0x1eu;
    }
    else
    {
        eax = t19;
        ecx = t20;
        edx = t21;
E_1023d26c:
        ebx = 0u;
    }
E_1023d26e:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x37u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0xau));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x138u;
    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x37u, 0u, pnx_esp, 0xau, 0x37u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x12cu;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t22, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-296))));
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-288))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-288));
    pnx_esp = pnx_sp0_src - 0x140u;
    t24 = (IwMenu_DrawMessageText((uint32_t)(pnx_sp0_src + (uint32_t)(-288)), (uint32_t)(pnx_sp0_src + (uint32_t)(-296)), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t25 = (*out_edx);
    if (ebx != 0u)
    {
        eax = t24;
        edx = t25;
        ebx = xi_ld32(pnx_sp0 + (-308));
        goto L_1023d2d1;
    }
    edx = t25;
    ebx = xi_ld32(pnx_sp0 + (-308));
E_1023d2a5:
    t26 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x30 = (uint32_t)(1u);
;
    xi_st8(XI_PTR(unsigned char *, t26) + (93), (uint8_t)(1u));
    self->field_0x14 = (uint32_t)(0u);
;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = xi_ld32(pnx_sp0 + (-304));
    *out_edx = edx;
    return 1u;
L_1023d2bf: ;
E_1023d2bf:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-296))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-276))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-276));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-296));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t27 = (IwMenu_DrawMessageText((uint32_t)(pnx_sp0_src + (uint32_t)(-276)), (uint32_t)(pnx_sp0_src + (uint32_t)(-296)), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    ebx = in_ebx;
L_1023d2d1: ;
E_1023d2d1:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = xi_ld32(pnx_sp0 + (-304));
    *out_edx = edx;
    return eax;
}
