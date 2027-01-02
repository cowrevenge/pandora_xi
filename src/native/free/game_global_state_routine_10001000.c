/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001000 */
#define XI_TYPED
#include "game_global_state_routine_10001000.h"
#include "operator_delete_10311bf0.h"

uintptr_t game_global_state_routine(struct o_10001000_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg1 & 2u) == 0u)
    {
        goto L_1000104b;
    }
    if (((int32_t)((*(uint32_t *)((unsigned char *)self - 4)) - 1u)) < 0)
    {
        eax = (*(uint32_t *)((unsigned char *)self - 4)) - 1u;
        ecx = (*(uint32_t *)((unsigned char *)self - 4)) * 3u;
        edx = in_edx;
    }
    else
    {
        eax = (*(uint32_t *)((unsigned char *)self - 4)) - 1u;
        ecx = (*(uint32_t *)((unsigned char *)self - 4)) * 3u;
        esi = (uintptr_t)(&self->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self - 4))]);
        ebp = g_10329310;
        edi = ((uint32_t)eax) + 1u;
    L_10001026:;
        t1 = ((uint32_t *)esi)[-3];
        *out_eax = eax;
        *out_edx = t1;
        t2 = XI_CALL_AT(-16, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t1);
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        if (edi != 1u)
        {
            eax = t2;
            ecx = t3;
            esi = (uintptr_t)(((uint32_t *)esi) + (-3));
            edi = edi - 1u;
            goto L_10001026;
        }
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (arg1 & 1u)
    {
        (XI_AT(-16) operator_delete((uintptr_t)(((unsigned char *)self - 4)), &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uintptr_t)(((unsigned char *)self - 4));
L_1000104b:;
    *out_eax = self->a_0[0].f_0_4;
    *out_edx = in_edx;
    t6 = self->a_0[0].f_0_4;
    t7 = XI_CALL_AT(-4, (uintptr_t)g_10329310, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t6);
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t10 = (uint32_t)(*out_edx);
        edx = t10;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_global_state_routine(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) game_global_state_routine((struct o_10001000_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
