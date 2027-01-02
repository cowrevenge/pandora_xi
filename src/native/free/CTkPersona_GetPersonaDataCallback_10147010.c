/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10147010 */
#define XI_TYPED
#include "CTkPersona_GetPersonaDataCallback_10147010.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t CTkPersona_GetPersonaDataCallback(void *self, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t v_edx;
    uintptr_t t1;
    uint32_t t2;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        v_edx = edx;
    }
    else
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        t1 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x40u);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        v_edx = t2;
    }
    *out_edx = v_edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_GetPersonaDataCallback(a0, a1, a2, a3) CTkPersona_GetPersonaDataCallback((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
