/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ccc5 */
#define XI_TYPED
#include "ntTcpServerInit_do_perror_fragment_1026ccc5.h"
#include "perror_fragment_10316dab.h"

/* not converted yet: fn_10316dd0 */
#ifdef XI_JUDGE32
#include "fn_10316dd0_10316dd0.h"
#define fn_10316dd0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(fn_10316dd0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t fn_10316dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void ntTcpServerInit_do_perror_fragment(struct o_1026ccc5_0 *arg1, uint32_t arg2, uint32_t in_ebp)
{
    uintptr_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_edx = 0u;
    l_4 = in_ebp;
    arg1->f_10 = 0xffffffffu;
    l_8 = 0x10u;
    l_c = 0u;
    l_10 = (uintptr_t)arg1;
    ((uint32_t)fn_10316dd0((uintptr_t)arg1, 0u, 0x10u, 0u, &pnx_callee_edx));
    arg1->f_20 = arg2;
    arg1->f_402c = 0u;
    arg1->f_4030 = 0u;
    arg1->f_8034 = 0u;
    arg1->f_8038 = 0u;
    arg1->f_c03c = 0u;
    arg1->f_c040 = 0u;
    arg1->f_10044 = 0u;
    arg1->f_10048 = 0u;
    arg1->f_24 = 0u;
    arg1->f_28 = 0u;
    arg1->f_1004c = 0u;
    arg1->f_10050 = 0u;
    arg1->f_10054 = 0u;
    (perror_fragment(0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpServerInit_do_perror_fragment(a0, a1, a2, a3) ntTcpServerInit_do_perror_fragment((struct o_1026ccc5_0 *)(uintptr_t)(a0), (a1), (a2))
