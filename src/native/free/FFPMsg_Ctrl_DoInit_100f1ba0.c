/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1ba0 */
#define XI_TYPED
#include "FFPMsg_Ctrl_DoInit_100f1ba0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"
#include "FFPMsg_Ctrl_DoPause_100f1e70.h"

uint32_t FFPMsg_Ctrl_DoInit(struct o_100f1ba0_0 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100f1ba0_v23 *t4;
    uint32_t t5;
    uint32_t t6;
    struct o_100f1ba0_v23 *t7;
    uint32_t t8;
    uint32_t t9;
    self->f_0 = 0u;
    self->f_a = (uint16_t)0u;
    self->f_c = (uint16_t)0u;
    self->f_e = (uint16_t)0u;
    self->f_14 = (uint16_t)0u;
    self->f_16 = (uint16_t)0u;
    self->f_10 = (uint16_t)0u;
    self->f_12 = (uint16_t)0u;
    self->f_28 = 0;
    self->f_20 = 0;
    self->f_24 = 0u;
    self->f_1c = 0;
    self->f_18 = (uint16_t)0u;
    self->f_6 = (uint8_t)0u;
    self->f_7 = (uint8_t)0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(XI_AT(-12) FFPMsg_Ctrl_DoPause(0u, (struct o_100f1e70_1 *)self, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100f1e70_1 *)reg_edi, (struct o_100f1e70_7 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = t3;
        t4 = ((struct o_100f1ba0_v23 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x1060u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        ecx = t5;
        edx = t6;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t4;
        edx = t6;
        *out_eax = (uintptr_t)((struct o_100f1ba0_v23 *)eax);
        *out_edx = edx;
        t7 = ((struct o_100f1ba0_v23 *)FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)((struct o_100f1ba0_v23 *)eax)));
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
    }
    self->f_20 = (struct o_100f1ba0_v23 *)((struct o_100f1ba0_v36 *)eax);
    *out_eax = (uintptr_t)((struct o_100f1ba0_v36 *)eax);
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t10 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x1060u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t11 = (uint32_t)(*out_edx);
    if (t10 == 0)
    {
        goto L_100f1c25;
    }
    eax = t10;
    edx = t11;
    *out_eax = eax;
    t12 = FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)eax);
    self->f_24 = t12;
    self->f_1c = 0;
    self->f_18 = (uint16_t)0u;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_100f1c25:;
    self->f_1c = 0;
    self->f_24 = 0u;
    self->f_18 = (uint16_t)0u;
    return 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_DoInit(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FFPMsg_Ctrl_DoInit((struct o_100f1ba0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
