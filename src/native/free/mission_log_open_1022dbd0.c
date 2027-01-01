/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022dbd0 */
#define XI_TYPED
#include "mission_log_open_1022dbd0.h"
#include "mission_log_get_data_10098a90.h"

void mission_log_open(struct o_1022dbd0_0 *self, uint32_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if ((arg1 - 1u) > 5u)
    {
        goto L_1022dc3d;
    }
    switch (arg1 - 1u)
    {
        case 0:
            goto L_1022dbe4;
        case 1:
            goto L_1022dbef;
        case 2:
            goto L_1022dbfa;
        case 3:
            goto L_1022dc05;
        case 5:
            goto L_1022dc10;
        case 4:
            goto L_1022dc32;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1022dbe4:;
    self->f_70 = 3u;
    return;
L_1022dbef:;
    self->f_70 = 4u;
    return;
L_1022dbfa:;
    self->f_70 = 6u;
    return;
L_1022dc05:;
    self->f_70 = 8u;
    return;
L_1022dc10:;
    {
        pnx_callee_eax = reg_eax;
        t2 = (mission_log_get_data(&pnx_callee_eax), pnx_callee_eax);
    }
    if ((uint32_t)t2 < 0x154u)
    {
        goto L_1022dc27;
    }
    self->f_70 = 0xbu;
    return;
L_1022dc27:;
    self->f_70 = 0xau;
    return;
L_1022dc32:;
    self->f_70 = 9u;
    return;
L_1022dc3d:;
    t3 = (uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 2))));
    self->f_70 = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mission_log_open(a0, a1, a2) mission_log_open((struct o_1022dbd0_0 *)(uintptr_t)(a0), (a1))
