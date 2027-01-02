/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108420 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_do_GetNextBlock_wrapper_10108420.h"
#include "NetCellFont_do_GetNextBlock_10108b00.h"

uintptr_t NetCellFont_do_GetNextBlock_wrapper(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint16_t)arg1) >= g_104e0afc.f_0_2)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        if ((*(uintptr_t *)((unsigned char *)g_104e0b00 + 4 + ((uint16_t)arg1) * XI_BY(20, 24))) == 0)
        {
            eax = ((uint16_t)arg1) * 5u;
            edx = in_edx;
            goto L_10108457;
        }
        eax = ((uint16_t)arg1) * 5u;
        edx = in_edx;
        esi = *(uintptr_t *)((unsigned char *)g_104e0b00 + 4 + ((uint16_t)arg1) * XI_BY(20, 24));
        edi = 0u;
    L_10108447:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-16) NetCellFont_do_GetNextBlock((uintptr_t)((struct o_101083e0_v11 *)esi), edi, reg_ebx, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        if (((struct o_101083e0_v11 *)esi)->f_4 != 0)
        {
            eax = t1;
            edx = t2;
            esi = (uintptr_t)((struct o_101083e0_v11 *)esi)->f_4;
            edi = (uint32_t)edi + 1u;
            goto L_10108447;
        }
        eax = t1;
        edx = t2;
    }
L_10108457:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_GetNextBlock_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) NetCellFont_do_GetNextBlock_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
