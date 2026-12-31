/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fdb40 */
#define XI_TYPED
#include "BlueMagicSetListMenu_do_C_101fdb40.h"

/* not converted yet: CTkMouse_fn_10037b30 */
#ifdef XI_JUDGE32
#include "CTkMouse_fn_10037b30_10037b30.h"
#ifdef XI_STACK
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMouse_fn_10037b30(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMouse_fn_10037b30(sp, ...) (CTkMouse_fn_10037b30)(__VA_ARGS__)
#endif
uint32_t BlueMagicSetListMenu_do_C(struct o_101fdb40_0 *self, uint32_t arg_0x4, uint32_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax = 0u;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = *self->f_38;
    t2 = arg_0x4 + ((uint32_t)((int8_t)self->f_34));
    t3 = arg_0x8;
    t4 = self->f_35;
    t5 = self->f_34;
    arg_0x4 = t2;
    t6 = t3 + ((uint32_t)((int8_t)t4));
    arg_0x8 = t6;
    if (!(self->f_36 & 1u))
    {
        edx = (uintptr_t)(&g_103850a8.a_0[(int32_t)(t1 >> 4u)]);
        ebx = t2;
        esi = (uint32_t)((int8_t)t5);
        edi = (uint32_t)((int8_t)t4);
        eax = 5u - ((uint32_t)((int8_t)((struct o_101fdb40_v9 *)edx)->f_0));
        ebp = (uint32_t)((int8_t)((struct o_101fdb40_v9 *)edx)->f_1);
    }
    else
    {
        edx = (uintptr_t)(&g_103850a8.a_0[(int32_t)(t1 >> 4u)]);
        ebx = t2;
        esi = (uint32_t)((int8_t)t5);
        edi = (uint32_t)((int8_t)t4);
        eax = 5u - ((uint32_t)((int8_t)((struct o_101fdb40_v9 *)edx)->f_1));
        ebp = (uint32_t)((int8_t)((struct o_101fdb40_v9 *)edx)->f_0);
    }
    if (((int32_t)ebx) >= 0)
    {
        edx = 5u - ebp;
        if (((int32_t)arg_0x4) <= ((int32_t)eax))
        {
            ebx = arg_0x4;
            eax = (eax & 0xffffff00u) | ((uint8_t)ebx);
        }
        self->f_34 = (uint8_t)((uint8_t)eax);
    }
    else
    {
        edx = 5u - ebp;
        self->f_34 = (uint8_t)0u;
    }
    if (((int32_t)arg_0x8) >= 0)
    {
        eax = arg_0x8;
        if (((int32_t)eax) <= ((int32_t)((uint32_t)edx)))
        {
            self->f_35 = (uint8_t)((uint8_t)eax);
        }
        else
        {
            self->f_35 = (uint8_t)((uint8_t)((uint32_t)edx));
        }
    }
    else
    {
        eax = arg_0x8;
        self->f_35 = (uint8_t)0u;
    }
    if (esi != (uint32_t)((int8_t)self->f_34))
    {
        edx = (uint32_t)((int8_t)self->f_34);
        goto L_101fdbdf;
    }
    edx = (uint32_t)((int8_t)self->f_34);
    if (edi == ((uint32_t)((int8_t)self->f_35)))
    {
        goto L_101fdbe4;
    }
    eax = (uint32_t)((int8_t)self->f_35);
L_101fdbdf:;
    (CTkMouse_fn_10037b30(-20, (uintptr_t)self, edx, esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
L_101fdbe4:;
    return eax;
}

#undef CTkMouse_fn_10037b30

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_do_C(a0, a1, a2, a3) (XI_SP(a1) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)(uintptr_t)(a0), (a2), (a3)))
