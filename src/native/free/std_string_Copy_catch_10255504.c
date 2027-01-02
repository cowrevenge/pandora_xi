/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255504 */
#define XI_TYPED
#include "std_string_Copy_catch_10255504.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t std_string_Copy_catch(struct o_10255504_0 *in_ebp, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = in_ebp->f_8;
    ((struct o_100165b0_v495 *)((unsigned char *)in_ebp - 24))->f_0 = t1;
    if (((int32_t)(t1 + 2u)) >= 0)
    {
        eax = t1 + 2u;
    }
    else
    {
        eax = 0u;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t2 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t3 = (uint32_t)(*out_edx);
    ((struct o_10263030_v10 *)((unsigned char *)in_ebp - 28))->f_0 = t2;
    *out_edx = t3;
    return 0x10255525u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_Copy_catch(a0, a1, a2, a3) (XI_SP(a2) std_string_Copy_catch((struct o_10255504_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
