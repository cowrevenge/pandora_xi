/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d350 */
#define XI_TYPED
#include "Model_TranslucentUnbindTexture_1001d350.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"

uint32_t Model_TranslucentUnbindTexture(struct o_1001d350_0 *self, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        goto L_1001d371;
    }
    eax = self->f_8;
    if (g_10456d48 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10456d48;
        goto L_1001d374;
    }
    if (((uint32_t)g_10456d4c & 0xff000000u) != 0x80000000u)
    {
        eax = (uint32_t)g_10456d4c & 0xff000000u;
        goto L_1001d374;
    }
    eax = (uint32_t)g_10456d4c & 0xff000000u;
L_1001d371:;
    return (uint32_t)eax & 0xffffff00u;
L_1001d374:;
    *out_eax = (uint32_t)eax;
    t1 = (XI_AT(-12) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, reg_esi, &reg_edx));
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_TranslucentUnbindTexture(a0, a1, a2, a3) (XI_SP(a2) Model_TranslucentUnbindTexture((struct o_1001d350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
