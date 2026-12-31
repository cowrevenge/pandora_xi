/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204e00 */
#define XI_TYPED
#include "YkWndParty_LeaderCallBack_10204e00.h"
#include "operator_delete_10311bf0.h"
#include "send_0x077_group_change2_100e9420.h"

/* not converted yet: gcGroupChangeSet2 */
#ifdef XI_JUDGE32
#include "gcGroupChangeSet2_10203190.h"
#define gcGroupChangeSet2(a0, a1, a2) (gcGroupChangeSet2)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcGroupChangeSet2(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t YkWndParty_LeaderCallBack(void *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((uint8_t)arg2) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0)
        {
            ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
            edx = in_edx;
        }
        else
        {
            ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
            *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
            *out_edx = in_edx;
            t1 = (gcGroupChangeSet2(out_eax, out_ecx, out_edx), (*out_eax));
            t2 = ((void *)(*out_ecx));
            t3 = (uint32_t)(*out_edx);
            if (t1 == 0)
            {
                ecx = (uintptr_t)t2;
                edx = t3;
            }
            else
            {
                eax = t1;
                ecx = (uintptr_t)t2;
                edx = t3;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = (uint32_t)edx;
                send_0x077_group_change2(((void *)(*out_ecx)), 0u, (uint32_t)eax + 2u, 7u, 0u, out_eax, out_ecx, out_edx);
                t4 = (*out_ecx);
                t5 = (*out_edx);
                ecx = t4;
                edx = t5;
            }
        }
    }
    if (g_10664400 == 0)
    {
        eax = g_10664400;
    }
    else
    {
        eax = g_10664400;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (uint32_t)(XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
        t7 = (*out_edx);
        g_10664400 = 0u;
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

#undef gcGroupChangeSet2

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_LeaderCallBack(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndParty_LeaderCallBack((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
