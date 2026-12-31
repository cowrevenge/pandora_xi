/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_CYyOsmTask_clear_block_routine_10030c70.h"
#include "Allocator_Generic_10311bfb.h"
#include "CYyOsmTask_CYyOsmTask_global_state_routine_10030ea0.h"

uint32_t CYyOsmTask_CYyOsmTask_clear_block_routine(uint32_t pnx_entry, struct CYyOsmTask *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x10030cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CYyOsmTask *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10030cfb;
    case 0x10030d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOsmTask *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10030d03;
    case 0x10030d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOsmTask *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10030d65;
    case 0x10030d7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOsmTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10030d7e;
    case 0x10030d84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOsmTask *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10030d84;
    case 0x10030d95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10030d95;
    default: break;
    }
E_10030c70:
    self->field_0x10 = (uint32_t)(arg1);
;
    *out_eax = arg1 << 5u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = Allocator_Generic(arg1 << 5u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (self->field_0x10) << 5u;
    self->field_0x4 = (void *)(uintptr_t)(t1);
;
    edi = t1;
    eax = 0u;
    ecx = t2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t3 = (self->field_0x10) << 2u;
    *out_eax = t3;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = Allocator_Generic(t3, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (self->field_0x10) << 2u;
    self->field_0x8 = (uint32_t)(t4);
;
    edi = t4;
    eax = 0u;
    ecx = t5 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t5 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t6 = (self->field_0x10) << 2u;
    *out_eax = t6;
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = Allocator_Generic(t6, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (self->field_0x10) << 2u;
    self->field_0xc = (void *)(uintptr_t)(t7);
;
    edi = t7;
    eax = 0u;
    ecx = t8 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t8 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if ((int32_t)(uintptr_t)(self->field_0x10) <= 0)
    {
        eax = (self->field_0x10);
    }
    else
    {
E_10030cfb:
        ebx = (XI_GLOBAL(uint32_t, 0x103291b8u));
        ebp = 0u;
        edi = 0u;
L_10030d03: ;
E_10030d03:
        t9 = ((uint32_t)(uintptr_t)self->field_0x4);
        xi_st32(XI_PTR(unsigned char *, edi + t9 + 0x18u), (uint32_t)(uintptr_t)(self));
        t10 = ((uint32_t)(uintptr_t)self->field_0x4);
        xi_st32(XI_PTR(unsigned char *, edi + t10), (uint32_t)(ebp));
        t11 = ((uint32_t)(uintptr_t)self->field_0x4);
        xi_st8(XI_PTR(unsigned char *, edi + t11 + 0x14u), (uint8_t)(0u));
        *out_eax = t9;
        pnx_esp = pnx_sp0_src - 0x10u;
        t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t10), 0u, 0u, 0u, 0u);
        t13 = ((uint32_t)(uintptr_t)self->field_0x4);
        xi_st32(XI_PTR(unsigned char *, edi + t13 + 8u), (uint32_t)(t12));
        t14 = ((uint32_t)(uintptr_t)self->field_0x4);
        xi_st32(XI_PTR(unsigned char *, edi + t14 + 0x18u), (uint32_t)(uintptr_t)(self));
        t15 = ((uint32_t)(uintptr_t)self->field_0x4);
        xi_st32(XI_PTR(unsigned char *, edi + t15 + 0x1cu), (uint32_t)(0u));
        *out_eax = t15;
        t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t13), 0u, 0u, 0u, 0u);
        xi_st32(XI_PTR(unsigned char *, ebp * 4u + ((uint32_t)(uintptr_t)self->field_0xc)), (uint32_t)(t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + ((uint32_t)(uintptr_t)self->field_0xc)));
        xi_st32(XI_PTR(unsigned char *, edi + ((uint32_t)(uintptr_t)self->field_0x4) + 0xcu), (uint32_t)(t17));
        if ((int32_t)(ebp + 1u) < (int32_t)(uintptr_t)(self->field_0x10))
        {
            ebp = ebp + 1u;
            edi = edi + 0x20u;
            goto L_10030d03;
        }
        eax = (self->field_0x10);
    }
E_10030d65:
    t18 = (self->field_0x10);
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x10u;
    (CYyOsmTask_CYyOsmTask_global_state_routine(0u, XI_PTRP(struct CYyOsmTask *, self), t18, 0x10030f30u, ebp, ebx, edi, in_esi, ebx, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t19 = (*out_edx);
    if ((int32_t)(uintptr_t)(self->field_0x10) <= 0)
    {
        eax = (self->field_0x10);
        edx = t19;
    }
    else
    {
        edx = t19;
E_10030d7e:
        ebx = (XI_GLOBAL(uint32_t, 0x103290fcu));
        edi = 0u;
L_10030d84: ;
E_10030d84:
        t20 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (self->field_0x8)));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t20));
        t21 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)(uintptr_t)(self->field_0x10))
        {
            edx = t21;
            edi = edi + 1u;
            goto L_10030d84;
        }
        eax = (self->field_0x10);
        edx = t21;
    }
E_10030d95:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
