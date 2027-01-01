/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d55d0 */
#define XI_TYPED
#include "YkMyroom_StartMogAnm_101d55d0.h"
#include "YkMyroom_YkMyroom_has_no_located_furniture_101d6020.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YkMyroom_set_moogle_flag_100a17f0.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "system_message_decode_and_put_100a1860.h"

void YkMyroom_StartMogAnm(struct o_101d55d0_0 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10004eb0_0 *t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10004eb0_0 *t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkMyroom_YkMyroom_has_no_located_furniture(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (arg1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_101d560b;
    }
    eax = t1;
    edx = t2;
    if (arg1 != 1u)
    {
        goto L_101d567c;
    }
    self->f_40 = 2u;
    self->f_3c = 0xb4u;
    g_10482f18.f_0_1 = (uint8_t)1u;
    YkMyroom_set_moogle_flag(0u, (*out_edx), out_edx);
    return;
L_101d560b:;
    self->f_3c = 0xb4u;
    self->f_40 = 1u;
    if (((uint8_t)eax) == 0u)
    {
        ecx = arg1;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = arg1;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (XI_AT(-12) system_message_decode_and_put(0u, 0x50u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, (struct o_10001e70_v187 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = ((struct o_10004eb0_0 *)(*out_ecx));
        t5 = (*out_edx);
        eax = t3;
        ecx = (uintptr_t)t4;
        edx = t5;
    }
    g_10482f18.f_0_1 = (uint8_t)1u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_10004eb0_0 *)ecx);
    *out_edx = edx;
    t6 = (uint32_t)YkMyroom_fn_100a0080((*out_eax), out_ecx, out_edx);
    t7 = ((struct o_10004eb0_0 *)(*out_ecx));
    t8 = (*out_edx);
    if (((uint16_t)t6) != 0u)
    {
        eax = t6;
        ecx = (uintptr_t)t7;
        edx = t8;
        if (((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_a0 != 0)
        {
            esi = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_a0;
            *out_edx = edx;
            t9 = (XI_AT(-24) YmScheduler_IsLoadedSchedulerMoving(((struct o_10004eb0_0 *)ecx), esi, 0x6e69616du, (struct o_10056ef0_1 *)esi, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0xbf8u, &pnx_callee_eax, out_edx));
            t10 = (uintptr_t)((struct o_10004eb0_0 *)(*out_ecx));
            t11 = (*out_edx);
            if (((uint8_t)t9) == 0u)
            {
                eax = t9;
                ecx = t10;
                edx = t11;
                (XI_AT(-28) YmScheduler_LoadAndExecute(esi, 0u, 0xbf8u, 0x6e69616du, esi, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
            }
        }
    }
L_101d567c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_StartMogAnm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YkMyroom_StartMogAnm((struct o_101d55d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
