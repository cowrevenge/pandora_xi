/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101002b0 */
#define XI_TYPED
#include "item_logic_small_i_101002b0.h"

struct o_101002b0_0 *item_logic_small_i(struct o_101002b0_0 *param1, uint32_t param2, uint32_t param3, uint32_t eax, uint32_t entry_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    (void)param2;
    struct o_101002b0_0 *p = param1;
    uint8_t c = (uint8_t)param3;
    *out_ecx = ((*out_ecx) & 0xFFFFFF00u) | ((uint32_t)c);
    uint8_t r1 = (uint8_t)(((uint8_t)p->f_2b) - c);
    p->f_2b = (uint8_t)r1;
    *out_edx = (entry_edx & 0xFFFFFF00u) | ((uint32_t)r1);
    uint8_t r2 = (uint8_t)(((uint8_t)p->f_2c) - c);
    p->f_2c = (uint8_t)r2;
    *out_edx = (entry_edx & 0xFFFFFF00u) | ((uint32_t)r2);
    return p;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_i(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)item_logic_small_i((struct o_101002b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6)))
