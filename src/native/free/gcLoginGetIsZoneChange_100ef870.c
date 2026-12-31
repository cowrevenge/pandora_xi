/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef870 */
#define XI_TYPED
#include "gcLoginGetIsZoneChange_100ef870.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gcZoneFlgOrSet_100fc180.h"

void gcLoginGetIsZoneChange(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104dfd98;
    char cVar1;
    uint8_t bVar2;
    if (g_104dfd98 != 0)
    {
        cVar1 = KmItem_fn_100fc160();
        if ((-1) < cVar1)
        {
            bVar2 = KmItem_fn_100fc160();
            if ((bVar2 & 0x44) == 0x44)
            {
                (XI_AT(-8) gcZoneFlgOrSet(128u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx));
                *out_eax = 1;
                return;
            }
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetIsZoneChange(a0, a1, a2, a3) (XI_SP(a0) gcLoginGetIsZoneChange((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
