/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135ee0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntTimeNowGet_wrapper_b_10135ee0.h"

uint32_t ntTimeNowGet_wrapper_b(struct o_10135ee0_0 *self)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = XI_CALL_AT(-4, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    reg_esi = in_esi;
    return (((uint32_t)eax - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xbc, 0x178)))) & 0xffffff00u) | (((uint32_t)eax - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xbc, 0x178)))) > 0x2bcu);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeNowGet_wrapper_b(a0, a1) (XI_SP(a1) ntTimeNowGet_wrapper_b((struct o_10135ee0_0 *)(uintptr_t)(a0)))
