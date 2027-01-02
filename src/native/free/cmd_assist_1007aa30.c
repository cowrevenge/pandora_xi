/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007aa30 */
#define XI_TYPED
#include "cmd_assist_1007aa30.h"
#include "SeekIdByString_1007a1c0.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void cmd_assist(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10005a40_v7900 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (uint32_t)YkMyroom_fn_101cbdf0(1u, in_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        t3 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        t4 = g_103551e0;
        {
            pnx_callee_eax = t4;
            t5 = ((struct o_10005a40_v7900 *)(XI_AT(-20) SeekIdByString(0u, (void *)t3, 0u, t3, 1u, 0u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = (uintptr_t)t5;
        ecx = t6;
        edx = t7;
        if (((struct o_10005a40_v7900 *)eax) != 0)
        {
            t8 = ((struct o_10005a40_v7900 *)eax)->f_4;
            *out_edx = t8;
            {
                pnx_callee_eax = (*out_eax);
                (send_0x01A_action_wrapper(((struct o_10005a40_v7900 *)eax)->f_0, t8, 0xcu, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t9 = (uint32_t)(*out_edx);
            edx = t9;
        }
    }
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_assist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a14) cmd_assist((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
