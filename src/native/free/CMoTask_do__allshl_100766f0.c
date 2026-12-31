/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100766f0 */
#define XI_TYPED
#include "CMoTask_do__allshl_100766f0.h"
#include "free_allshl_10312a60_10312a60.h"

uint32_t CMoTask_do__allshl(struct o_10064440_0 *arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (arg1->f_0 == 0u)
    {
        ebx = 0u;
        ebp = 0u;
        goto L_10076721;
    }
    eax = (in_eax & 0xffffff00u) | arg1->f_0;
    ebx = 0u;
    ebp = 0u;
    esi = (uintptr_t)arg1;
    edi = 0u;
L_10076704:;
    t1 = (uint32_t)free_allshl_10312a60(edi * 8u, (uint32_t)((int8_t)eax), (uint32_t)(((int32_t)((uint32_t)((int8_t)eax))) >> 0x1fu), out_edx);
    t2 = (*out_edx);
    if (((struct o_10004f10_v366 *)esi)[1].f_0 != 0u)
    {
        eax = (t1 & 0xffffff00u) | ((struct o_10004f10_v366 *)esi)[1].f_0;
        ebx = ebx | t1;
        ebp = ebp | (uint32_t)t2;
        esi = (uintptr_t)((((struct o_10004f10_v366 *)esi) + (1)));
        edi = edi + 1u;
        goto L_10076704;
    }
    ebx = ebx | t1;
    ebp = ebp | (uint32_t)t2;
L_10076721:;
    esi = 0u;
L_10076723:;
    t3 = (uint32_t)free_allshl_10312a60(((uint32_t)esi) * 8u, 0x20u, 0u, out_edx);
    t4 = (*out_edx);
    if (((int32_t)(((uint32_t)esi) + 1u)) < 8)
    {
        ebx = ebx | t3;
        ebp = ebp | (uint32_t)t4;
        esi = ((uint32_t)esi) + 1u;
        goto L_10076723;
    }
    ebx = ebx | t3;
    ebp = ebp | (uint32_t)t4;
    *out_edx = ebp;
    return ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_do__allshl(a0, a1, a2, a3) CMoTask_do__allshl((struct o_10064440_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
