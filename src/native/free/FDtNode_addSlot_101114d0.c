/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101114d0 */
#define XI_TYPED
#include "FDtNode_addSlot_101114d0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

/* not converted yet: FDtNode_createSlot */
#ifdef XI_JUDGE32
#include "FDtNode_createSlot_10110680.h"
#ifdef XI_STACK
#define FDtNode_createSlot(sp, a0, a1, a2, a3, a5, a6, a7, a8) (FDtNode_createSlot)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define FDtNode_createSlot(sp, a0, a1, a2, a3, a5, a6, a7, a8) (FDtNode_createSlot)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void FDtNode_createSlot(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtNode_createSlot(sp, ...) (FDtNode_createSlot)(__VA_ARGS__)
#endif
uintptr_t FDtNode_addSlot(struct o_101114d0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_101114d0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_101114d0_v29 *t6;
    struct o_101114d0_v38 *t7;
    if (arg1 == 0)
    {
        goto L_10111563;
    }
    *out_eax = in_eax;
    t1 = ((XI_AT(-8) FDtDataSet_fn_101085e0(0x5cu, 0u, 0u, edi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_10111522;
    }
    eax = t1;
    edx = t2;
    *out_edx = (uint32_t)edx;
    t3 = (FDtNode_createSlot(-24, eax, arg1, arg2, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_101114d0_t3 *)(*out_eax)));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0)
    {
        edi = (uintptr_t)t3;
    }
    else
    {
        eax = (uintptr_t)t3;
        ecx = t4;
        edx = t5;
        edi = (uintptr_t)t3;
        *out_eax = eax;
        t6 = ((XI_AT(-20) FDtDataSet_fn_101085e0(0xcu, 0u, 0u, (uintptr_t)((struct o_101114d0_t3 *)edi), 0u, out_eax, out_ecx, out_edx)), ((struct o_101114d0_v29 *)(*out_eax)));
        if (t6 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t6;
            ((struct o_101114d0_v29 *)eax)->f_0 = (struct o_n7157 *)((struct o_101114d0_t3 *)edi);
            ((struct o_101114d0_v29 *)eax)->f_8 = 0;
            ((struct o_101114d0_v29 *)eax)->f_4 = 0u;
        }
        t7 = self->f_3c;
        ((struct o_101114d0_v36 *)eax)->f_8 = (struct o_1010b690_v0 *)(&self->f_38);
        ((struct o_101114d0_v36 *)eax)->f_4 = (uintptr_t)t7;
        if (t7 != 0)
        {
            ecx = (uintptr_t)t7;
            ((struct o_101114d0_v38 *)ecx)->f_8 = (struct o_n7158 *)((struct o_101114d0_v36 *)eax);
        }
        if (((struct o_101114d0_v36 *)eax)->f_8 != 0)
        {
            ecx = (uintptr_t)((struct o_101114d0_v36 *)eax)->f_8;
            ((struct o_1010b690_v0 *)ecx)->f_4 = (uintptr_t)((struct o_101114d0_v36 *)eax);
        }
        self->f_2a = (uint16_t)((uint16_t)(self->f_2a + 1u));
        if ((uint32_t)arg1 > (uint32_t)self->f_20)
        {
            self->f_20 = arg1;
        }
    }
    return edi;
L_10111522:;
    return 0u;
L_10111563:;
    return 0u;
    return eax;
}

#undef FDtNode_createSlot

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNode_addSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtNode_addSlot((struct o_101114d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
