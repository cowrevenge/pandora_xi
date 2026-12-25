/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_fn_10035b00_10035b00.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_fn_10035b00(struct YmSoundElem *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (self->field_0x34);
    self->field_0x0 = (void *)(uintptr_t)(0x1032a904u);
;
    if (t1 - 1u > 7u)
    {
        eax = t1 - 1u;
        edx = in_edx;
        goto L_10035b90;
    }
    eax = t1 - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10035b98u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10035b19u: goto L_10035b19;
    case 0x10035b37u: goto L_10035b37;
    case 0x10035b55u: goto L_10035b55;
    case 0x10035b73u: goto L_10035b73;
    case 0x10035b90u: edx = in_edx; goto L_10035b90;
    default: XI_TRAP(0x10035b12u, "switch");
    }
    return;
L_10035b19: ;
    t11 = (self->field_0x44);
    *out_eax = t11;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = (YmSoundElem__SetSystemVolume(t11, t11, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t13 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1046392cu) = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t13;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t12, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10035b37: ;
    t8 = (self->field_0x44);
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (YmSoundElem__SetEffectVolume(t8, t8, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t10 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10463928u) = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t10;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t9, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10035b55: ;
    t5 = (self->field_0x44);
    *out_eax = eax;
    *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (YmSoundElem__SetZoneVolume(XI_CAST(unsigned char *, (*out_ecx)), t5, 0u, (pnx_esp - 0x8u), t5, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10463930u) = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t7;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t6, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10035b73: ;
    t3 = (self->field_0x44);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmSoundElem_fn_100360f0(XI_PTRP(struct YmSoundElem *, self), t3, (*out_edx), 0u, (pnx_esp - 0x8u), t3, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10463934u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1046391cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10463920u) = (uint32_t)(0u);
;
    eax = 0u;
    edx = t4;
L_10035b90: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
