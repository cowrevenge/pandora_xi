/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126820 */
#define XI_TYPED
#include "CTkEventCtrl_IsDataEND_10126820.h"

uintptr_t CTkEventCtrl_IsDataEND(struct o_10126820_0 *self)
{
    uintptr_t eax;
    if (self->f_1c != 0)
    {
        eax = self->f_1c;
        goto L_1012682a;
    }
    eax = self->f_1c;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012682a:;
    if (((struct o_10126820_eax *)eax)->f_828 != 0)
    {
        eax = ((struct o_10126820_eax *)eax)->f_828;
        goto L_10126837;
    }
    eax = ((struct o_10126820_eax *)eax)->f_828;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10126837:;
    return ((uint32_t)eax & 0xffffff00u) | (((struct o_10126820_eax *)eax)->f_0 == 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_IsDataEND(a0) ((uint32_t)(uintptr_t)CTkEventCtrl_IsDataEND((struct o_10126820_0 *)(uintptr_t)(a0)))
