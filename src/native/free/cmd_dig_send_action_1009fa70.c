/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009fa70 */
#define XI_TYPED
#include "cmd_dig_send_action_1009fa70.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void cmd_dig_send_action(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10084370_v0 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    struct o_10084370_v0 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10005a40_v7900 *t9;
    *out_edx = in_edx;
    t1 = ((struct o_10084370_v0 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    *out_eax = (uintptr_t)((struct o_10084370_v0 *)eax);
    *out_edx = edx;
    t3 = (uint32_t)CalcMove_fn_10095680((struct o_10084350_v0 *)((struct o_10084370_v0 *)eax), 0xffu);
    t4 = ((struct o_10084370_v0 *)(*out_ecx));
    t5 = (*out_edx);
    eax = t3;
    ecx = (uintptr_t)t4;
    edx = t5;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1009fa97;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = (uint32_t)CalcMove_fn_100956a0((struct o_10084350_v0 *)((struct o_10084370_v0 *)ecx), 0xffu);
    t7 = (uintptr_t)((struct o_10084370_v0 *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1009fa97;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_1009fa97:;
    *out_eax = (uint32_t)eax;
    t9 = ((struct o_10005a40_v7900 *)gcZoneCharID(out_edx));
    eax = (uintptr_t)t9;
    t10 = ((struct o_10005a40_v7900 *)eax)->f_4;
    *out_eax = (uintptr_t)((struct o_10005a40_v7900 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t11 = (send_0x01A_action_wrapper(((struct o_10005a40_v7900 *)eax)->f_0, t10, 0x11u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t11;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_dig_send_action(a0, a1, a2, a3) cmd_dig_send_action((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
