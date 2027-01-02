/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aeb80 */
#define XI_TYPED
#include "Event_file_load_100aeb80.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

uintptr_t Event_file_load(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    ((struct o_10487fc8 *)&g_10487f58.a_4[27])->f_0_1 = (uint8_t)0u;
    g_104897e8 = (uint16_t)((uint16_t)arg1);
    if (((uint16_t)arg1) < 0x7d0u)
    {
        if (((uint16_t)arg1) < 0x3e8u)
        {
            if (((uint16_t)arg1) < 0x100u)
            {
                eax = ((uint16_t)arg1) + 0x16bcu;
            }
            else
            {
                eax = ((uint16_t)arg1) + 0x14affu;
            }
        }
        else
        {
            eax = ((uint16_t)arg1) + 0xde31u;
        }
    }
    else
    {
        eax = ((uint16_t)arg1) + 0x1004bu;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = (XI_AT(-64) TextInputFiles_FileMngQueueFileNumKind2((struct o_1015bc40_v133 *)t1, eax, eax, 0u, 0u, (uintptr_t)(((struct o_10487fc8 *)&g_10487f58.a_4[27])), (uintptr_t)c_100aec20, 0u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        *out_eax = eax;
        t5 = (ErrorReport_NoOpVarargsA(), 0u);
        ((struct o_10487fc8 *)&g_10487f58.a_4[27])->f_0_1 = (uint8_t)0xffu;
        eax = t5;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Event_file_load(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) Event_file_load((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
