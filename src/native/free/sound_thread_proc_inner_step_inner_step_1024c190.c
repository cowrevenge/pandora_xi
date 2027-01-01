/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c190 */
#define XI_TYPED
#include "sound_thread_proc_inner_step_inner_step_1024c190.h"

void sound_thread_proc_inner_step_inner_step(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (g_106690c4 == g_106690f0)
    {
        esi = g_106690f0;
    }
    else
    {
        esi = g_106690f0;
        edi = g_106690c4;
        ecx = g_106690e8;
        edx = in_edx;
    L_1024c1a8:;
        if (((int32_t)((struct o_1024b850_v18 *)esi)->f_0) < 14)
        {
            eax = ((struct o_1024b850_v18 *)esi)->f_0;
            *out_edx = edx;
            XI_CALL_AT(-8, (uintptr_t)g_10388c18[(int32_t)((uint32_t)eax)], 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_1024b850_v18 *)esi)->f_4), (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_1024b850_v18 *)esi)->f_4));
            t1 = (*out_edx);
            ecx = g_106690e8;
            edx = t1;
        }
        if (((struct o_1024b850_v18 *)esi)->f_0 == 7u)
        {
            if ((uintptr_t)((((struct o_1024b850_v18 *)esi) + (9))) < (uintptr_t)(&((struct o_1024c190_v11 *)ecx)->p_2000))
            {
                esi = (uintptr_t)((((struct o_1024b850_v18 *)esi) + (9)));
            }
            else
            {
                esi = (uintptr_t)((((struct o_1024b850_v18 *)esi) + (9)));
                esi = (uint32_t)esi - 0x2000u;
            }
        }
        else
        {
            if ((uintptr_t)((((struct o_1024b850_v18 *)esi) + (1))) < (uintptr_t)(&((struct o_1024c190_v11 *)ecx)->p_2000))
            {
                edx = (uintptr_t)(&((struct o_1024c190_v11 *)ecx)->p_2000);
                esi = (uintptr_t)((((struct o_1024b850_v18 *)esi) + (1)));
            }
            else
            {
                edx = (uintptr_t)(&((struct o_1024c190_v11 *)ecx)->p_2000);
                esi = (uintptr_t)((struct o_1024c190_v11 *)ecx);
            }
        }
        if (edi != esi)
        {
            goto L_1024c1a8;
        }
    }
    g_106690f0 = esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_thread_proc_inner_step_inner_step(a0, a1, a2) (XI_SP(a1) sound_thread_proc_inner_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
