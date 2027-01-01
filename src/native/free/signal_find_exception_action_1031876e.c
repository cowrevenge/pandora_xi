/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031876e */
#define XI_TYPED
#include "signal_find_exception_action_1031876e.h"

void signal_find_exception_action(uintptr_t param_1, struct o_1031876e_1 *param_2, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = param_2->f_4_4;
    if (t1 == param_1)
    {
        eax = (uintptr_t)param_2;
        ecx = g_103d2e8c;
    }
    else
    {
        ecx = g_103d2e8c;
        eax = (uintptr_t)param_2;
        edi = (uintptr_t)(&param_2->a_0_12[(int32_t)ecx]);
    L_1031878b:;
        if (((uint32_t)eax + 0xcu) >= (uint32_t)edi)
        {
            eax = (uint32_t)eax + 0xcu;
            goto L_10318797;
        }
        eax = (uint32_t)eax + 0xcu;
        t2 = ((struct o_1000be50_v51 *)eax)->f_4;
        if (t2 != param_1)
        {
            goto L_1031878b;
        }
    }
L_10318797:;
    if (eax >= (uintptr_t)(&param_2->a_0_12[(int32_t)ecx]))
    {
        goto L_103187a6;
    }
    t3 = ((struct o_1000be50_v51 *)eax)->f_4;
    if (t3 == param_1)
    {
        goto L_103187a8;
    }
L_103187a6:;
    eax = 0u;
L_103187a8:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define signal_find_exception_action(a0, a1, a2) signal_find_exception_action((uintptr_t)(uintptr_t)(a0), (struct o_1031876e_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
