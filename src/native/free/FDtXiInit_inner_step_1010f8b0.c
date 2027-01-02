/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f8b0 */
#define XI_TYPED
#include "FDtXiInit_inner_step_1010f8b0.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t FDtXiInit_inner_step(void *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    struct o_1010f8b0_v4 *eax;
    struct o_1010f8b0_v4 *t1;
    {
        pnx_callee_eax = reg_eax;
        reg_edx = in_edx;
        t1 = ((struct o_1010f8b0_v4 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x64u), &pnx_callee_eax, &reg_ecx, &reg_edx)));
    }
    if (t1 == 0)
    {
        goto L_1010f8fa;
    }
    eax = t1;
    eax->f_8 = 0u;
    eax->f_10 = 0;
    eax->f_c = 0u;
    eax->f_14 = 0u;
    eax->f_1c = 0;
    eax->f_18 = 0;
    eax->f_0 = (uintptr_t)c_10332e9c;
    eax->f_4 = (uint8_t)1u;
    eax->f_10 = (struct o_10065bd0_1 *)(&eax->f_14);
    eax->f_18 = (struct o_1010f910_v143 *)(&eax->f_8);
    eax->f_6 = (uint16_t)0u;
    eax->f_62 = (uint16_t)0u;
    eax->f_60 = (uint16_t)0u;
    g_104e1708 = (uintptr_t)eax;
    return reg_eax;
L_1010f8fa:;
    g_104e1708 = 0u;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiInit_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtXiInit_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
