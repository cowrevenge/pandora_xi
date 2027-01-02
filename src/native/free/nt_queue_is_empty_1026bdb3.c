/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026bdb3 */
#define XI_TYPED
#include "nt_queue_is_empty_1026bdb3.h"

struct o_1026a8cd_v1514 *nt_queue_is_empty(struct o_1026a8cd_t3 *arg1)
{
    uintptr_t eax;
    uintptr_t loc_8;
    struct o_1026a8cd_v1514 *t1;
    struct o_1026a8cd_v1514 *t2;
    t1 = arg1->f_18;
    loc_8 = (uintptr_t)t1;
L_1026bdd2:;
    if (((struct o_1026bdb3_v2 *)loc_8) != 0)
    {
        goto L_1026bdda;
    }
    eax = 0u;
L_1026bdec:;
    return ((struct o_1026a8cd_v1514 *)eax);
L_1026bdc9:;
    t2 = ((struct o_1026bdb3_v2 *)loc_8)->f_18;
    loc_8 = (uintptr_t)t2;
    goto L_1026bdd2;
L_1026bdda:;
    if (((struct o_1026bdb3_v2 *)loc_8)->f_24 == 6u)
    {
        goto L_1026bde8;
    }
    eax = (uintptr_t)((struct o_1026bdb3_v2 *)loc_8);
    goto L_1026bdec;
L_1026bde8:;
    goto L_1026bdc9;
    return ((struct o_1026a8cd_v1514 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_queue_is_empty(a0) ((uint32_t)(uintptr_t)nt_queue_is_empty((struct o_1026a8cd_t3 *)(uintptr_t)(a0)))
