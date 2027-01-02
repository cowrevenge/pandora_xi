/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178070 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KO_ctor_alt_10178070.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CYyObject_fn_1016fc80_1016fc80.h"
#include "DmsgTextSubA_deleting_dtor_reset_member_helper_101674b0.h"
#include "KO_do_dtor_10055000.h"
#include "KO_fn_10178b00_10178b00.h"
#include "MathVector_Nop_100279a0.h"
#include "ZoneMap_TeardownStep_1017b1e0.h"
#include "forward_to_ZoneMap_FreeDbgBoxList_stub_10171920.h"
#include "forward_to_ZoneMap_ReleaseBuffers_stub_101678d0.h"

void KO_ctor_alt(struct o_10178070_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_10336748;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) ZoneMap_TeardownStep((struct o_1017b1e0_0 *)self, 0u, 0u, 0u, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t2 = (*out_edx);
    *out_edx = t2;
    KO_fn_10178b00((struct o_10178b00_0 *)self, (uint32_t)(*out_eax), &reg_ecx, out_edx);
    t3 = (*out_edx);
    if (self->f_39454 == 0)
    {
        edx = t3;
    }
    else
    {
        eax = self->f_39454;
        t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t4)->f_0;
        t5 = ((struct o_10003890_t3 *)t4)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t5)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)eax);
        t6 = (*out_edx);
        edx = t6;
    }
    if (self->f_39458 != 0u)
    {
        eax = self->f_39458;
        t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t7)->f_0;
        t8 = ((struct o_10003890_t3 *)t7)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t8)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)((uint32_t)eax));
        t9 = (*out_edx);
        edx = t9;
    }
    if (self->f_3946c != 0u)
    {
        eax = self->f_3946c;
        t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t10)->f_0;
        t11 = ((struct o_10003890_t3 *)t10)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t11)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)((uint32_t)eax));
        t12 = (*out_edx);
        edx = t12;
    }
    if (self->f_39470 != 0u)
    {
        eax = self->f_39470;
        t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t13)->f_0;
        t14 = ((struct o_10003890_t3 *)t13)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t14)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)((uint32_t)eax));
        t15 = (*out_edx);
        edx = t15;
    }
    if (self->f_39474 != 0u)
    {
        eax = self->f_39474;
        t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t16)->f_0;
        t17 = ((struct o_10003890_t3 *)t16)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t17)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)((uint32_t)eax));
        t18 = (*out_edx);
        edx = t18;
    }
    if (self->f_39478 != 0u)
    {
        eax = self->f_39478;
        t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t19)->f_0;
        t20 = ((struct o_10003890_t3 *)t19)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t20)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 2u, (uintptr_t)t19, (uintptr_t)((uint32_t)eax));
        t21 = (*out_edx);
        edx = t21;
    }
    if (self->f_3947c != 0u)
    {
        eax = self->f_3947c;
        t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t22)->f_0;
        t23 = ((struct o_10003890_t3 *)t22)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t23)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 2u, (uintptr_t)t22, (uintptr_t)((uint32_t)eax));
        t24 = (*out_edx);
        edx = t24;
    }
    if (self->a_39480[5] == 0)
    {
        eax = self->a_39480[5];
    }
    else
    {
        eax = self->a_39480[5];
        t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = eax;
        *out_edx = ((struct o_10003890_t3 *)t25)->f_0;
        t26 = ((struct o_10003890_t3 *)t25)->f_0;
        t27 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t26)->f_168, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 2u, (uintptr_t)t25, (uintptr_t)eax);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = reg_edi;
        t29 = (KO_do_dtor((struct o_10055000_0 *)(&self->f_3959c), (uint32_t)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    }
    t30 = (*out_edx);
    *out_edx = t30;
    DmsgTextSubA_deleting_dtor_reset_member_helper(&self->f_34428);
    t31 = 0u;
    t32 = (*out_edx);
    *out_edx = t32;
    MathVector_Nop();
    t33 = 0u;
    t34 = (*out_edx);
    *out_edx = t34;
    forward_to_ZoneMap_FreeDbgBoxList_stub((uintptr_t *)(((unsigned char *)self + XI_BY(0x34330, 0x3bc14))), (*out_eax), &reg_ecx, out_edx);
    t35 = 0u;
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = forward_to_ZoneMap_ReleaseBuffers_stub((struct o_10010d20_v859 *)(&self->p_178), (*out_eax), &reg_ecx, out_edx);
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
    ebx = 2u;
    edi = (uintptr_t)(&self->p_194);
L_101781b1:;
    *out_eax = eax;
    {
        *out_edx = edx;
        t39 = (XI_AT(-16) CYyObject_fn_1016fc80((uint32_t)edi - 0x78u, (struct o_10028700_r *)(*out_eax), reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, out_edx));
    }
    t40 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t39;
        edx = t40;
        ebx = ebx - 1u;
        edi = (uint32_t)edi - 0x78u;
        goto L_101781b1;
    }
    eax = t39;
    edx = t40;
    *out_edx = edx;
    {
        *out_edx = edx;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_ctor_alt(a0, a1, a2, a3, a4) (XI_SP(a2) KO_ctor_alt((struct o_10178070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
