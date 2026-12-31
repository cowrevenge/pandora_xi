/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b3f0 */
#define XI_TYPED
#include "KzObject_KzObject_set_parts_flag_on_1002b3f0.h"
#include "KzOSM_KzOSM_read_members_10029d20.h"
#include "KzObject_GetOsmResFile_10029e70.h"

uintptr_t KzObject_KzObject_set_parts_flag_on(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_n16071 **eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_n16071 **t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (KzObject_GetOsmResFile((uintptr_t)self, &pnx_callee_eax), ((struct o_n16071 **)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if ((*t1) == 0)
    {
        edx = t2;
        goto L_1002b420;
    }
    eax = t1;
    ecx = (uintptr_t)(*t1);
    if (((int32_t)arg1) <= 0)
    {
        edx = 0u;
        goto L_1002b415;
    }
    edx = 0u;
L_1002b406:;
    if (((struct o_1002b3f0_v8 *)ecx)->f_4 == 0)
    {
        goto L_1002b420;
    }
    eax = &((struct o_1002b3f0_v8 *)ecx)->f_4;
    ecx = (uintptr_t)((struct o_1002b3f0_v8 *)ecx)->f_4;
    if (((int32_t)(edx + 1u)) < ((int32_t)arg1))
    {
        edx = edx + 1u;
        goto L_1002b406;
    }
    edx = edx + 1u;
L_1002b415:;
    *out_edx = edx;
    t3 = (KzOSM_KzOSM_read_members((struct o_10029d20_0 *)(*eax), &pnx_callee_eax), pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
L_1002b420:;
    *out_edx = edx;
    return 0u;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_set_parts_flag_on(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KzObject_KzObject_set_parts_flag_on((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
