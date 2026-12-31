/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030da0 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_10030da0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step_10030ef0.h"
#ifdef XI_STACK
#define CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(sp, a0) (CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step)((struct CYyOsmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(sp, a0) (CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step)((struct CYyOsmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(uintptr_t);
#define CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(sp, ...) (CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step)(__VA_ARGS__)
#endif
void CYyOsmTask_CYyOsmTask_ctor_alt_inner_step(struct o_10030da0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    *out_eax = (CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(-16, (uintptr_t)self), 0u);
    t1 = (*out_edx);
    t2 = self->f_8;
    t3 = self->f_10;
    *out_edx = t1;
    *out_eax = XI_CALL_AT(0, (uintptr_t)g_103291c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t3, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)1u, (uintptr_t)0xffffffffu);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (self->f_8 == 0)
    {
        ecx = t4;
        edx = t5;
    }
    else
    {
        ecx = t4;
        edx = t5;
        if (((int32_t)self->f_10) > 0)
        {
            ebx = g_103291bc;
            edi = 0u;
        L_10030dd2:;
            if (((uintptr_t *)self->f_8)[(int32_t)edi] == 0)
            {
                edx = self->f_8;
            }
            else
            {
                eax = (uint32_t)((uintptr_t *)self->f_8)[(int32_t)edi];
                edx = self->f_8;
                *out_edx = edx;
                *out_eax = XI_CALL_AT(-12, (uintptr_t)ebx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)ecx), (uintptr_t)eax, (uintptr_t)0u);
                t6 = (*out_edx);
                t7 = (uint32_t)((uintptr_t *)self->f_8)[(int32_t)edi];
                *out_eax = XI_CALL_AT(-12, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)t7);
                t8 = (uint32_t)(*out_ecx);
                t9 = self->f_8;
                ((uintptr_t *)t9)[(int32_t)edi] = 0u;
                ecx = t8;
                edx = t9;
            }
            if (((int32_t)(edi + 1u)) < ((int32_t)self->f_10))
            {
                edi = edi + 1u;
                goto L_10030dd2;
            }
        }
        t10 = self->f_8;
        *out_eax = (XI_AT(-20) operator_delete(t10, out_eax, out_ecx));
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        self->f_8 = 0u;
        ecx = t11;
        edx = t12;
    }
    if (self->f_4 != 0)
    {
        if (((int32_t)self->f_10) <= 0)
        {
            eax = self->f_10;
        }
        else
        {
            ebx = 0u;
            edi = 0u;
        L_10030e25:;
            if ((*(uint32_t *)&self->f_4->a_8[(int32_t)edi]) == 0u)
            {
                ecx = (uintptr_t)self->f_4;
            }
            else
            {
                eax = *(uint32_t *)&self->f_4->a_8[(int32_t)edi];
                ecx = (uintptr_t)self->f_4;
                *out_edx = edx;
                *out_eax = XI_CALL_AT(-12, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
                t13 = (uint32_t)(*out_ecx);
                t14 = (*out_edx);
                ecx = t13;
                edx = t14;
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_10))
            {
                ebx = ebx + 1u;
                edi = edi + 0x20u;
                goto L_10030e25;
            }
            eax = self->f_10;
        }
        t15 = (uintptr_t)self->f_4;
        *out_eax = (XI_AT(-20) operator_delete(t15, out_eax, out_ecx));
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        self->f_4 = 0;
        ecx = t16;
        edx = t17;
    }
    if (self->f_c != 0)
    {
        if (((int32_t)self->f_10) <= 0)
        {
            eax = self->f_10;
            goto L_10030e7e;
        }
        edi = 0u;
    L_10030e65:;
        if (self->f_c[(int32_t)edi] != 0u)
        {
            eax = self->f_c[(int32_t)edi];
            *out_edx = edx;
            *out_eax = XI_CALL_AT(-12, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)ecx), (uintptr_t)eax);
            t18 = (uint32_t)(*out_ecx);
            t19 = (*out_edx);
            ecx = t18;
            edx = t19;
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)self->f_10))
        {
            edi = edi + 1u;
            goto L_10030e65;
        }
        eax = self->f_10;
    L_10030e7e:;
        t20 = (uintptr_t)self->f_c;
        *out_eax = (XI_AT(-20) operator_delete(t20, out_eax, out_ecx));
        self->f_c = 0;
    }
    return;
}

#undef CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_ctor_alt_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CYyOsmTask_CYyOsmTask_ctor_alt_inner_step((struct o_10030da0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
