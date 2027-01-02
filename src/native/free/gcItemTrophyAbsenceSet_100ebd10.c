/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebd10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcItemTrophyAbsenceSet_100ebd10.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcItemTrophyAbsenceSet(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100ebd37;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), (uint8_t)arg1, (uint8_t)arg1, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x42u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100ebd3c;
    }
    eax = t1;
L_100ebd37:;
    return (uint32_t)eax & 0xffffff00u;
L_100ebd3c:;
    ((struct o_10005a40_v6148 *)eax)->f_4 = (uint8_t)((uint8_t)arg1);
    enQueSet((struct o_100ddd20_0 *)eax, 6u, 0u, out_edx);
    *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1954c, 0x199f8) + ((uint8_t)arg1) * XI_BY(88, 96)) = 1u;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTrophyAbsenceSet(a0, a1, a2, a3, a4, a5, a6) gcItemTrophyAbsenceSet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
