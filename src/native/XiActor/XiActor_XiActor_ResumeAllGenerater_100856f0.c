/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100856f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_ResumeAllGenerater_100856f0.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t XiActor_XiActor_ResumeAllGenerater(uint32_t pnx_entry, struct XiActor *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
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
    case 0x100856fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100856fd;
    case 0x10085708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10085708;
    case 0x1008571fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1008571f;
    case 0x10085733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10085733;
    case 0x1008573du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1008573d;
    case 0x10085746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10085746;
    case 0x1008574du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1008574d;
    case 0x10085754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10085754;
    case 0x1008575bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1008575b;
    case 0x10085766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10085766;
    case 0x1008577du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1008577d;
    case 0x10085791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10085791;
    case 0x1008579bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1008579b;
    case 0x100857a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100857a4;
    case 0x100857abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100857ab;
    case 0x100857b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100857b2;
    case 0x100857c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100857c2;
    case 0x100857ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100857cc;
    case 0x100857e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100857e9;
    case 0x100857efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiActor *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100857ef;
    case 0x1008580du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1008580d;
    default: break;
    }
E_100856f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((self->attached_caster) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_10085754;
    }
    edx = in_edx;
    esi = (self->attached_caster);
    loc_4 = (uint32_t)(uintptr_t)(self);
    loc_8 = in_ebp;
    loc_c = in_esi;
    loc_10 = in_edi;
L_100856fd: ;
E_100856fd:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
E_10085708:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1032b108u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0x14u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t6 = (*out_edx);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t5), 0x1032b108u, t6, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        if ((uint8_t)t7 == 0u)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            edx = t8;
E_1008571f:
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
            t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = YmGenerater_IsNever(XI_CAST(unsigned char *, t10), edx, (uint32_t *)(uintptr_t)(out_edx));
            t13 = (*out_edx);
            if ((uint8_t)t12 == 0u)
            {
                eax = t12;
                edx = t13;
            }
            else
            {
                edx = t13;
                edi = t10;
E_10085733:
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (176)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (176));
E_10085746:
                    *out_ebp = (uint32_t)(uintptr_t)(self);
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t14 = (YmGenerater_create_elem_task(0u, XI_CAST(unsigned char *, edi), in_df, eax, in_ebp, in_ebx, edi, edx, esi, in_fswx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (176));
E_1008573d:
                    xi_st8(XI_PTR(unsigned char *, eax) + (378), (uint8_t)(0u));
                }
            }
        }
    }
E_1008574d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_100856fd;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_10085754: ;
E_10085754:
    if ((self->attached_target) == 0u) goto L_100857b2;
    esi = (self->attached_target);
L_1008575b: ;
E_1008575b:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t18 = (*out_edx);
    if (t17 == 0u)
    {
        eax = t17;
        edx = t18;
    }
    else
    {
        edx = t18;
E_10085766:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1032b108u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0x14u;
        t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t21 = (*out_edx);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t22 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t20), 0x1032b108u, t21, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_edx);
        if ((uint8_t)t22 == 0u)
        {
            eax = t22;
            edx = t23;
        }
        else
        {
            eax = t22;
E_1008577d:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t25 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t26 = (*out_edx);
            *out_edx = t26;
            t27 = YmGenerater_IsNever(XI_CAST(unsigned char *, t25), edx, (uint32_t *)(uintptr_t)(out_edx));
            t28 = (*out_edx);
            if ((uint8_t)t27 == 0u)
            {
                eax = t27;
                edx = t28;
            }
            else
            {
                edx = t28;
                edi = t25;
E_10085791:
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (176)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (176));
E_100857a4:
                    *out_ebp = (uint32_t)(uintptr_t)(self);
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t29 = (YmGenerater_create_elem_task(0u, XI_CAST(unsigned char *, edi), in_df, eax, in_ebp, in_ebx, edi, edx, esi, in_fswx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t30 = (*out_edx);
                    eax = t29;
                    edx = t30;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (176));
E_1008579b:
                    xi_st8(XI_PTR(unsigned char *, eax) + (378), (uint8_t)(0u));
                }
            }
        }
    }
E_100857ab:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1008575b;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_100857b2: ;
E_100857b2:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10330ebcu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t31 = CYyObject_IsKindOf(XI_PTRP(unsigned char *, self), 0x10330ebcu, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    if ((uint8_t)t31 == 0u)
    {
        eax = t31;
    }
    else
    {
        edx = t32;
E_100857c2:
        if (((uint32_t)(uintptr_t)self->field_0x814) != 0u)
        {
            eax = ((uint32_t)(uintptr_t)self->field_0x814);
        }
        else
        {
E_100857cc:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x62697666u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
            *out_edx = edx;
            t33 = ((uint32_t)(uintptr_t)self->field_0x0);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t34 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (492))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))), 5u, 0x62697666u);
            t35 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t34) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t34) + (0));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t34) + (0));
                edx = t35;
E_100857e9:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100857ef:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t36 = CMoGeneratorClone_CreateInstance(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x10u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t37 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, t36) + (100), (uint32_t)(uintptr_t)(self));
                    t38 = (YmResource_AddRef(t36, t36, t36, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t39 = xi_ld32(XI_PTR(unsigned char *, t36) + (20));
                    self->field_0x814 = (void *)(uintptr_t)(t39);
;
                    eax = t38;
                }
            }
        }
    }
E_1008580d:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return eax;
}
