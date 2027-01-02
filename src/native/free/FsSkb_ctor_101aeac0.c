/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aeac0 */
#define XI_TYPED
#include "FsSkb_ctor_101aeac0.h"
#include "ShapeMng_FindShape_10120450.h"

uint32_t FsSkb_ctor(struct o_101aeac0_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t loc_8;
    uint32_t t1;
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 != 0)
    {
        loc_8 = (uintptr_t)(&g_1037a81c);
    }
    else
    {
        loc_8 = (uintptr_t)(&g_1037a808);
    }
    t1 = (uint32_t)(XI_AT(-12) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), loc_8, eax, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    self->f_18 = t1;
    if (t1 != 0u)
    {
        goto L_101aeaf3;
    }
    eax = t1;
    return 0xffffffffu;
L_101aeaf3:;
    self->f_14 = 0u;
    self->f_1c = arg1;
    self->f_24 = 0u;
    self->f_28 = (uint8_t)0u;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_ctor(a0, a1, a2) (XI_SP(a2) FsSkb_ctor((struct o_101aeac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
