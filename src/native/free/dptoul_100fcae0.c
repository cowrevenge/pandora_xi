/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcae0 */
#define XI_TYPED
#include "dptoul_100fcae0.h"
#include "dptoul_inner_step_100fca60.h"
#include "dptoul_inner_step_a_100fca40.h"
#include "dptoul_inner_step_b_100fca20.h"

void dptoul(void *self, struct o_100fcae0_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    t1 = XI_CALL_AT(0, (uintptr_t)c_100dbfe0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(*out_ecx), (uintptr_t)in_edx, 2u, (uintptr_t)1u, (uintptr_t)0xbb8u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = t2;
        edx = t3;
        t4 = arg1->f_c;
        *out_eax = t4;
        *out_edx = edx;
        t5 = (dptoul_inner_step_b((struct o_100013c0_t3 *)arg1, t4, 0xbb8u), 0u);
        t6 = (uint32_t)(*out_edx);
        t7 = arg1->f_10;
        *out_ecx = t7;
        (dptoul_inner_step_a((struct o_1000be50_v51 *)arg1, t7, 0xbb8u), 0u);
        t8 = (uint32_t)(*out_ecx);
        arg1->f_c = 0u;
        arg1->f_10 = 0u;
        t9 = ((struct o_10014220_v6 *)g_104dfd98)->f_4190;
        (dptoul_inner_step((struct o_10038e10_v580 *)arg1, t9, 0xbb8u, out_eax, out_ecx), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define dptoul(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) dptoul((void *)(uintptr_t)(a0), (struct o_100fcae0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
