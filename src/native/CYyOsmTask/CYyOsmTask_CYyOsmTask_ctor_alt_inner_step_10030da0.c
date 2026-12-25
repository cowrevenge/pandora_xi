/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_10030da0.h"
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step_10030ef0.h"
#include "operator_delete_10311bf0.h"

void CYyOsmTask_CYyOsmTask_ctor_alt_inner_step(struct CYyOsmTask *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(XI_PTRP(struct CYyOsmTask *, self), (pnx_esp - 0x4u)), 0u);
    t1 = (*out_edx);
    t2 = (self->field_0x8);
    t3 = (self->field_0x10);
    *out_edx = t1;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c0u))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), 1u, 0xffffffffu);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((self->field_0x8) == 0u)
    {
        ecx = t4;
        edx = t5;
    }
    else
    {
        ecx = t4;
        edx = t5;
        if ((int32_t)(uintptr_t)(self->field_0x10) > 0)
        {
            ebx = (XI_GLOBAL(uint32_t, 0x103291bcu));
            edi = 0u;
L_10030dd2: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + (self->field_0x8))) == 0u)
            {
                edx = (self->field_0x8);
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (self->field_0x8)));
                edx = (self->field_0x8);
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0u);
                t6 = (*out_edx);
                t7 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (self->field_0x8)));
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329104u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t7));
                t8 = (*out_ecx);
                t9 = (self->field_0x8);
                xi_st32(XI_PTR(unsigned char *, edi * 4u + t9), (uint32_t)(0u));
                ecx = t8;
                edx = t9;
            }
            if ((int32_t)(edi + 1u) < (int32_t)(uintptr_t)(self->field_0x10))
            {
                edi = edi + 1u;
                goto L_10030dd2;
            }
        }
        t10 = (self->field_0x8);
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = operator_delete(t10, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        self->field_0x8 = (uint32_t)(0u);
;
        ecx = t11;
        edx = t12;
    }
    if (((uint32_t)(uintptr_t)self->field_0x4) != 0u)
    {
        if ((int32_t)(uintptr_t)(self->field_0x10) <= 0)
        {
            eax = (self->field_0x10);
        }
        else
        {
            ebx = 0u;
            edi = 0u;
L_10030e25: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi + ((uint32_t)(uintptr_t)self->field_0x4) + 8u)) == 0u)
            {
                ecx = ((uint32_t)(uintptr_t)self->field_0x4);
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi + ((uint32_t)(uintptr_t)self->field_0x4) + 8u));
                ecx = ((uint32_t)(uintptr_t)self->field_0x4);
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329104u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                ecx = t13;
                edx = t14;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)(uintptr_t)(self->field_0x10))
            {
                ebx = ebx + 1u;
                edi = edi + 0x20u;
                goto L_10030e25;
            }
            eax = (self->field_0x10);
        }
        t15 = ((uint32_t)(uintptr_t)self->field_0x4);
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = operator_delete(t15, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        self->field_0x4 = (void *)(uintptr_t)(0u);
;
        ecx = t16;
        edx = t17;
    }
    if (((uint32_t)(uintptr_t)self->field_0xc) != 0u)
    {
        if ((int32_t)(uintptr_t)(self->field_0x10) <= 0)
        {
            eax = (self->field_0x10);
            goto L_10030e7e;
        }
        edi = 0u;
L_10030e65: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + ((uint32_t)(uintptr_t)self->field_0xc))) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + ((uint32_t)(uintptr_t)self->field_0xc)));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329104u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            ecx = t18;
            edx = t19;
        }
        if ((int32_t)(edi + 1u) < (int32_t)(uintptr_t)(self->field_0x10))
        {
            edi = edi + 1u;
            goto L_10030e65;
        }
        eax = (self->field_0x10);
L_10030e7e: ;
        t20 = ((uint32_t)(uintptr_t)self->field_0xc);
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = operator_delete(t20, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        self->field_0xc = (void *)(uintptr_t)(0u);
;
    }
    return;
}
