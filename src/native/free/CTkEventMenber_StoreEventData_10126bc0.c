/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126bc0 */
#define XI_TYPED
#include "CTkEventMenber_StoreEventData_10126bc0.h"
#include "CTkEventMenber_GetNextEventMsg_10126c60.h"
#include "CTkSpoolMsgBase_SpoolMsg_10136670.h"
#include "fn_10312090_10312090.h"

uintptr_t CTkEventMenber_StoreEventData(struct o_10126bc0_0 *self, uint32_t arg4, uintptr_t arg1, struct o_10126bc0_3 *arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_10126bc0_v17 *eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10005a40_v6463 *t1;
    struct o_10126bc0_v17 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)(&self->a_0[1]);
    ecx = 0xfu;
    while (ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_40 = (uint8_t)0x1eu;
    self->f_41 = (uint8_t)1u;
    fn_10312090((struct o_10001520_v178 *)(&self->p_42), arg1, 0x7e6u, arg1, (*out_edx), out_edx);
    t1 = self->f_83c;
    self->a_828[0].f_5_1 = (uint8_t)1u;
    self->a_828[0].f_4_1 = (uint8_t)0x1eu;
    self->a_828[0].f_0_4 = (uintptr_t)(&self->f_40);
    t1->f_20 = 0u;
    *out_eax = (uintptr_t)(&self->a_828[0]);
    *out_edx = (uintptr_t)t1;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10126bc0_v17 *)(*out_eax));
        t2 = (XI_AT(-28) CTkEventMenber_GetNextEventMsg(0u, (struct o_10126c60_1 *)self, (uintptr_t)(&self->a_828[0]), (struct o_10126c60_3 *)(&self->a_828[0].f_4_4), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (struct o_10126c60_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (arg2->f_0_1 != 0x97u)
    {
        eax = t2;
        goto L_10126c43;
    }
    eax = t2;
    edx = t3;
    *out_eax = (uintptr_t)eax;
    *out_edx = edx;
    t4 = (XI_AT(-32) CTkSpoolMsgBase_SpoolMsg(self->f_840, (uintptr_t)eax, 1u, arg4, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10126c43:;
    *out_eax = (uintptr_t)eax;
    *out_edx = arg4;
    t6 = (XI_AT(-32) CTkSpoolMsgBase_SpoolMsg(self->f_840, (uintptr_t)eax, 0u, arg4, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMenber_StoreEventData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkEventMenber_StoreEventData((struct o_10126bc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10126bc0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
