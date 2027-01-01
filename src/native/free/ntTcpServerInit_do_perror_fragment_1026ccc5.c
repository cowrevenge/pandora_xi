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
uint32_t ntTcpServerInit_do_perror_fragment(struct o_1026ccc5_0 *arg1, uint32_t arg2, uint32_t in_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    struct o_1026ccc5_0 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_1026ccc5_0 *t4;
    struct o_1026ccc5_0 *t5;
    uint32_t t6;
    l_4.f_0 = in_ebp;
    t1 = arg1;
    t1->f_10 = 0xffffffffu;
    l_8.f_0 = 0x10u;
    l_c.f_0 = 0u;
    t2 = (uintptr_t)arg1;
    l_10.f_0 = t2;
    fn_10316dd0(t2, 0u, 0x10u, 0u, &reg_edx);
    t3 = arg2;
    arg1->f_20 = t3;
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
    t4 = arg1;
    t4->f_1004c = 0u;
    arg1->f_10050 = 0u;
    t5 = arg1;
    t5->f_10054 = 0u;
    reg_eax = 0u;
    t6 = (uint32_t)perror_fragment(0u);
    eax = t6;
    reg_ebp = l_4.f_0;
    return eax;
}

#undef fn_10316dd0
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpServerInit_do_perror_fragment(a0, a1, a2, a3) (XI_SP(a3) ntTcpServerInit_do_perror_fragment((struct o_1026ccc5_0 *)(uintptr_t)(a0), (a1), (a2)))
