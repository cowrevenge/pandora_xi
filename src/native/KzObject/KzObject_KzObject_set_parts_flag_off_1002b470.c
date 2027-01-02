/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b470 */
#define XI_TYPED
#include "KzObject_KzObject_set_parts_flag_off_1002b470.h"
#include "KzObject_GetOsmResFile_10029e70.h"

uint32_t KzObject_KzObject_set_parts_flag_off(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (KzObject_GetOsmResFile((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if ((*((uintptr_t *)t1)) == 0)
    {
        eax = t1;
        edx = t2;
        goto L_1002b4a3;
    }
    eax = t1;
    ecx = *((uintptr_t *)t1);
    if (((int32_t)arg1) <= 0)
    {
        edx = 0u;
        goto L_1002b495;
    }
    edx = 0u;
L_1002b486:;
    if (((struct o_1002b470_v9 *)ecx)->f_4 == 0)
    {
        eax = (uintptr_t)(&((struct o_1002b470_v9 *)ecx)->f_4);
        goto L_1002b4a3;
    }
    eax = (uintptr_t)(&((struct o_1002b470_v9 *)ecx)->f_4);
    ecx = (uintptr_t)((struct o_1002b470_v9 *)ecx)->f_4;
    if (((int32_t)(edx + 1u)) < ((int32_t)arg1))
    {
        edx = edx + 1u;
        goto L_1002b486;
    }
    edx = edx + 1u;
L_1002b495:;
    *out_edx = edx;
    return ((uint32_t)(*((uintptr_t *)eax)) & 0xffffff00u) | (((struct o_n21856 *)(*((uintptr_t *)eax)))->f_c != 0u);
L_1002b4a3:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_set_parts_flag_off(a0, a1, a2, a3, a4) KzObject_KzObject_set_parts_flag_off((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
