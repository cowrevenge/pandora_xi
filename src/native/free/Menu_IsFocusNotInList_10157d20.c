/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Menu_IsFocusNotInList_10157d20.h"
#include "Menu_GetFocusedItem_10160c90.h"

uint32_t Menu_IsFocusNotInList()
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    { pnx_callee_eax = reg_eax; t1 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
    if (t1 != 0u)
    {
        eax = t1;
        goto L_10157d31;
    }
    eax = t1;
L_10157d2e: ;
    return eax & 0xffffff00u;
L_10157d31: ;
    if ((XI_GLOBAL(uint32_t, 0x10371eccu)) == 0u) goto L_10157d57;
    ecx = (XI_GLOBAL(uint32_t, 0x10371eccu));
    edx = 0x10371eccu;
L_10157d40: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 8u)) == 0u) goto L_10157d4d;
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 8u));
    if (ecx == eax) goto L_10157d2e;
L_10157d4d: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx + 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
        edx = edx + 4u;
        goto L_10157d40;
    }
L_10157d57: ;
    return (eax & 0xffffff00u) | 1u;
}
