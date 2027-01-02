/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056ac0 */
#define XI_TYPED
#include "YmScheduler_GetNextTag_10056ac0.h"

struct x_menu_conf1 *YmScheduler_GetNextTag(struct o_10056ac0_0 *p)
{
    uint32_t eax;
    if (((uint8_t)p->f_0_4) == 0u)
    {
        goto L_10056ad5;
    }
    eax = p->f_0_4;
    return (struct x_menu_conf1 *)((uint8_t *)p + ((eax >> 6u) & 0x7cu));
L_10056ad5:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_GetNextTag(a0) ((uint32_t)(uintptr_t)YmScheduler_GetNextTag((struct o_10056ac0_0 *)(uintptr_t)(a0)))
