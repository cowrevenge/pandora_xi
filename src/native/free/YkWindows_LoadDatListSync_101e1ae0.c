/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1ae0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWindows_LoadDatListSync_101e1ae0.h"
#include "YkWindows_LoadDatSync_101e24f0.h"

void YkWindows_LoadDatListSync(struct o_n22433 **self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if ((*self) == 0)
    {
        goto L_101e1b09;
    }
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(*self);
    edi = 0u;
L_101e1aea:;
    if (((struct o_101e1ae0_v2 *)esi)->f_0 != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t1 = (XI_AT(-16) YkWindows_LoadDatSync((struct o_101e24f0_0 *)((struct o_101e1ae0_v2 *)esi), edi, 0u, 0u, 0u, 0u, edi, (uintptr_t)((struct o_101e1ae0_v2 *)esi), 0u, 0u, 0u, 0u, out_eax, out_edx));
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            ((struct o_101e1ae0_v2 *)esi)->f_0 = 2u;
        }
    }
    if ((*(struct o_n22433 **)((unsigned char *)((struct o_101e1ae0_v2 *)esi) + XI_BY(0x20, 0x24))) != 0)
    {
        esi = (uintptr_t)(*(struct o_n22433 **)((unsigned char *)((struct o_101e1ae0_v2 *)esi) + XI_BY(0x20, 0x24)));
        edi = (uint32_t)edi + 1u;
        goto L_101e1aea;
    }
L_101e1b09:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_LoadDatListSync(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWindows_LoadDatListSync((struct o_n22433 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
