/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab750 */
#define XI_TYPED
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiDancerActor_CXiDancerActor_ApplyStateBlock_100ab9a0.h"

uint32_t XiDancerActor_CXiDancerActor_InitBind(struct o_100ab750_0 *self, uintptr_t arg_0x4, struct o_10054f80_0 *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10054f80_0 *t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_10014390_v650 *t3;
    struct o_10054f80_0 *t4;
    struct o_10054f80_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10014390_v650 *t8;
    struct o_10054f80_0 *t9;
    if (((int32_t)arg_0x10) >= 0)
    {
        eax = (l_4 & 0xffffffu) | 0x4000000u;
        edx = arg_0x10;
        goto L_100ab7b9;
    }
    eax = (l_4 & 0xffffffu) | 0x4000000u;
    self->f_70 = (struct o_100ab830_v10 *)(&self->a_74[614]);
    t1 = (uint32_t)(*(&g_10487f58.a_4[22])) + 1u;
    *(&g_10487f58.a_4[22]) = t1;
    self->f_a80 = t1;
    t2 = eax ^ (((uint32_t)t1 ^ eax) & 0xffffffu);
    self->f_a84 = t2;
    t3 = ((struct o_10014390_v650 *)arg_0xc);
    arg_0x10 = (uintptr_t)t3;
    t4 = arg_0x8;
    arg_0xc = (uintptr_t)t4;
    t5 = ((struct o_10054f80_0 *)arg_0x4);
    arg_0x8 = t5;
    arg_0x4 = (uintptr_t)(&self->a_74[614]);
    *out_edx = (uintptr_t)(&self->a_74[614]);
    reg_eax = ((XI_AT(0) XiDancerActor_CXiDancerActor_ApplyStateBlock((struct o_100ab9a0_0 *)self, (struct o_100ab9a0_1 *)arg_0x4, arg_0x8, ((struct o_10054f80_0 *)arg_0xc), (uintptr_t)(&self->a_74[614]), (uintptr_t)((struct o_10014390_v650 *)arg_0x10), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return reg_eax;
L_100ab7b9:;
    t6 = g_10480af0.a_0[(int32_t)((uint32_t)edx)];
    self->f_70 = (struct o_100ab830_v10 *)t6;
    ((struct o_10077950_v12 *)t6)->f_74 = edx;
    t7 = eax ^ ((eax ^ (uint32_t)edx) & 0xffffffu);
    t8 = ((struct o_10014390_v650 *)arg_0xc);
    ((struct o_10077950_v12 *)t6)->f_78 = t7;
    t9 = arg_0x8;
    t10 = ((struct o_10054f80_0 *)arg_0x4);
    ((struct o_10077950_v12 *)t6)->f_a0 = (uintptr_t)self;
    ((XI_AT(-36) XiDancerActor_CXiDancerActor_ApplyStateBlock((struct o_100ab9a0_0 *)self, (struct o_100ab9a0_1 *)t6, t10, t9, (*out_edx), (uintptr_t)t8, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t11 = ((uint32_t)((struct o_10077950_v12 *)t6)->f_120_4 & 0xffff00ffu) | (((uint8_t)(((uint32_t)((struct o_10077950_v12 *)t6)->f_120_4 >> 8u) | 2u)) << 8u);
    ((struct o_10077950_v12 *)t6)->f_120_4 = t11;
    return reg_eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_CXiDancerActor_InitBind(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) XiDancerActor_CXiDancerActor_InitBind((struct o_100ab750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (struct o_10054f80_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
