/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2190 */
#define XI_TYPED
#include "FFPMsg_Ctrl_SetMessageLimitChecker_100f2190.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_InitCheckMessageLimitOperation_100f33d0.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"

uint32_t FFPMsg_Ctrl_SetMessageLimitChecker(struct o_100f2190_0 *self, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_100f2020_v136 *t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
    ebp = 0u;
L_100f219d:;
    if (self->f_1c == 0)
    {
        ecx = (uintptr_t)self->f_1c;
        goto L_100f21b5;
    }
    ecx = (uintptr_t)self->f_1c;
L_100f21a4:;
    if (((struct o_100f2020_v90 *)ecx)->f_1058 == 0u)
    {
        goto L_100f2216;
    }
    if (((struct o_100f2020_v90 *)ecx)->f_4 != 0)
    {
        ecx = (uintptr_t)((struct o_100f2020_v90 *)ecx)->f_4;
        goto L_100f21a4;
    }
    ecx = (uintptr_t)((struct o_100f2020_v90 *)ecx)->f_4;
L_100f21b5:;
    if (self->f_18 >= 0x1eu)
    {
        goto L_100f2237;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x1060u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        goto L_100f2237;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t6 = FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)eax);
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        goto L_100f2237;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t6;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t9 = (((uint32_t)ecx) & 0xffff0000u) | self->f_8;
    *out_eax = eax;
    t10 = (XI_AT(-32) FFMsg_MsgOperation_InitCheckMessageLimitOperation((struct o_100f3380_0 *)edi, (uintptr_t)self, t9, ebp, reg_edi, reg_esi));
    if (t10 != 0)
    {
        eax = t10;
        goto L_100f2237;
    }
    eax = t10;
    t11 = self->f_1c;
    self->f_18 = (uint16_t)((uint16_t)(self->f_18 + 1u));
    ((struct o_100f2020_v102 *)edi)->f_4 = t11;
    self->f_1c = (struct o_100f2020_v136 *)edi;
    edx = (uintptr_t)t11;
L_100f2208:;
    if (((uint16_t)(ebp + 1u)) < 2u)
    {
        ebp = ebp + 1u;
        goto L_100f219d;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f2216:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = ((uint32_t)eax & 0xffff0000u) | self->f_8;
    *out_eax = t1;
    *out_edx = edx;
    t2 = (XI_AT(-32) FFMsg_MsgOperation_InitCheckMessageLimitOperation((struct o_100f3380_0 *)((struct o_100f2020_v90 *)ecx), (uintptr_t)self, t1, ebp, reg_edi, reg_esi));
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        goto L_100f2237;
    }
    eax = t2;
    edx = t3;
    goto L_100f2208;
L_100f2237:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_SetMessageLimitChecker(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FFPMsg_Ctrl_SetMessageLimitChecker((struct o_100f2190_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
