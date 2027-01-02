/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b360 */
#define XI_TYPED
#include "KzMotionQueList_IsExistZombiQue_1001b360.h"

uintptr_t KzMotionQueList_IsExistZombiQue(struct o_1001b360_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_4 == 0)
    {
        eax = in_eax;
        goto L_1001b37a;
    }
    edx = in_edx;
    esi = (uintptr_t)self->f_4;
L_1001b368:;
    *out_eax = ((struct o_1001b360_v2 *)esi)->f_0;
    *out_edx = edx;
    t1 = ((struct o_1001b360_v2 *)esi)->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)((struct o_100035b0_v27 *)t1)->f_3c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1001b360_v2 *)esi));
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        goto L_1001b37e;
    }
    eax = t2;
    edx = t3;
    if (((struct o_1001b360_v2 *)esi)->f_4 != 0)
    {
        esi = (uintptr_t)((struct o_1001b360_v2 *)esi)->f_4;
        goto L_1001b368;
    }
L_1001b37a:;
    return (uint32_t)eax & 0xffffff00u;
L_1001b37e:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_IsExistZombiQue(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KzMotionQueList_IsExistZombiQue((struct o_1001b360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
