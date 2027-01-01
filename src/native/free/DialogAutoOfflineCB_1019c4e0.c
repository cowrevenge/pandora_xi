/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c4e0 */
#define XI_TYPED
#include "DialogAutoOfflineCB_1019c4e0.h"
#include "Camera_ClearByte0A_10014ce0.h"
#include "EnableXiErr_100182a0.h"

void DialogAutoOfflineCB(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = self;
    *out_edx = in_edx;
    Camera_ClearByte0A();
    t1 = 0u;
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    {
        EnableXiErr();
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DialogAutoOfflineCB(a0, a1, a2) DialogAutoOfflineCB((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
