/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009870 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009870_10009870.h"

uintptr_t KO_MapLocation_fn_10009870(struct o_10009870_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    struct o_10009870_v5 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10009870_v5 **t5;
    if (self->f_909 == 0u)
    {
        goto L_10009888;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_909;
    if (self->f_90a != 0u)
    {
        goto L_1000989c;
    }
L_10009888:;
    ((struct o_10002780_0 *)arg2)->f_0 = 0xffffffffu;
L_10009892:;
    return 1u;
L_1000989c:;
    if (((struct o_10002780_0 *)arg2)->f_0 != 0)
    {
        eax = ((struct o_10002780_0 *)arg2)->f_0;
        goto L_100098d3;
    }
    t1 = (uintptr_t)self->f_c;
    *out_edx = arg1;
    t2 = *self->f_c;
    XI_CALL_AT(-8, (uintptr_t)t2->f_e4, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)arg2);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((struct o_10002780_0 *)arg2)->f_0 == 0xffffffffu)
    {
        goto L_10009892;
    }
    ecx = t3;
    edx = t4;
    t5 = self->f_c;
    XI_CALL_AT(-8, (uintptr_t)(*t5)->f_d0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t5);
    return 1u;
L_100098d3:;
    if (eax == 0xffffffffu)
    {
        goto L_10009892;
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009870(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KO_MapLocation_fn_10009870((struct o_10009870_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
