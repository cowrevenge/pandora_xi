/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009120 */
#define XI_TYPED
#include "KO_MapLocation_dtor_10009120.h"
#include "CAcc_ctor_alt_1000cff0.h"
#include "CAcc_fn_1000d080_1000d080.h"
#include "KO_MapLocation_dtor_reset_member_helper_10017090.h"
#include "KO_MapLocation_fn_1000c7c0_1000c7c0.h"

void KO_MapLocation_dtor(struct o_10009120_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_1ec;
    self->f_0 = (uintptr_t)c_103299d4;
    if (t1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        if (eax == 0xffffffffu)
        {
            edx = in_edx;
        }
        else
        {
            t2 = self->f_c;
            *out_edx = *t2;
            t3 = *t2;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10009120_t3 *)t3)->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)eax);
            t4 = (*out_edx);
            edx = t4;
        }
    }
    if (self->f_1f0 == 0)
    {
        eax = self->f_1f0;
    }
    else
    {
        eax = self->f_1f0;
        if (eax != 0xffffffffu)
        {
            t5 = self->f_c;
            *out_eax = eax;
            *out_edx = *t5;
            t6 = *t5;
            t7 = XI_CALL_AT(-12, (uintptr_t)((struct o_10009120_t3 *)t6)->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)eax);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_eax = eax;
    t9 = (XI_AT(-16) KO_MapLocation_fn_1000c7c0((struct o_1000c7c0_0 *)self, edx, &pnx_callee_eax, &reg_ecx, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    KO_MapLocation_dtor_reset_member_helper(&self->a_1f4[0]);
    t11 = 0u;
    t12 = (*out_edx);
    t13 = (XI_AT(-16) CAcc_ctor_alt((struct o_1000cff0_0 *)(&self->a_194[18]), t12, &reg_ecx, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    ebx = 3u;
    edi = (uintptr_t)(&self->a_194[18]);
L_1000918b:;
    *out_eax = eax;
    t15 = (XI_AT(-16) CAcc_ctor_alt((struct o_1000cff0_0 *)(((struct o_1000cfd0_0 *)((unsigned char *)((void *)edi) - XI_BY(16, 32)))), edx, &reg_ecx, out_edx));
    t16 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t15;
        edx = t16;
        ebx = ebx - 1u;
        edi = (uintptr_t)(((struct o_1000cfd0_0 *)((unsigned char *)((void *)edi) - XI_BY(16, 32))));
        goto L_1000918b;
    }
    eax = t15;
    edx = t16;
    *out_edx = edx;
    (XI_AT(0) CAcc_fn_1000d080((struct x_CAcc *)(&self->f_190), edx, &reg_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) KO_MapLocation_dtor((struct o_10009120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
