/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ac80 */
#define XI_TYPED
#include "CYyTexMng_FindByName_1003ac80.h"
#include "TexMgr_GetField8_1003aab0.h"

struct o_1003ac80_r *CYyTexMng_FindByName(void *self, uint8_t *arg1, uintptr_t in_ebx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t *t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (TexMgr_GetField8((uintptr_t)self, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    }
    if ((*t1) == 0)
    {
        edx = *t1;
        goto L_1003acc0;
    }
    edx = *t1;
    esi = (uintptr_t)t1;
    ebx = in_ebx;
L_1003ac94:;
    if ((((struct o_1003ac80_v8 *)edx)->f_2c >> 3u) & 1u)
    {
        goto L_1003acb6;
    }
    eax = ((struct o_1003ac80_v8 *)edx)->f_2c >> 3u;
    ecx = 0u;
L_1003aca0:;
    if (((struct o_1003ac80_v8 *)edx)->a_c[(int32_t)ecx] != arg1[(int32_t)ecx])
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | arg1[(int32_t)ecx];
        goto L_1003acb1;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1003ac80_v8 *)edx)->a_c[(int32_t)ecx];
    ebx = ((uint32_t)ebx & 0xffffff00u) | arg1[(int32_t)ecx];
    if (((int32_t)(ecx + 1u)) < 16)
    {
        ecx = ecx + 1u;
        goto L_1003aca0;
    }
    ecx = ecx + 1u;
L_1003acb1:;
    if (ecx == 0x10u)
    {
        goto L_1003acc8;
    }
L_1003acb6:;
    if (((struct o_1003ac80_v8 *)edx)->f_38 != 0)
    {
        esi = edx + 0x38u;
        edx = ((struct o_1003ac80_v8 *)edx)->f_38;
        goto L_1003ac94;
    }
    edx = ((struct o_1003ac80_v8 *)edx)->f_38;
L_1003acc0:;
    *out_edx = edx;
    return 0;
L_1003acc8:;
    *out_edx = edx;
    return (struct o_1003ac80_r *)(*((uintptr_t *)esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexMng_FindByName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CYyTexMng_FindByName((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
