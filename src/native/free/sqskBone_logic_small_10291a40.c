/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291a40 */
#define XI_TYPED
#include "sqskBone_logic_small_10291a40.h"

/* not converted yet: SqQuat_NormalizeVec4 */
#ifdef XI_JUDGE32
#include "SqQuat_NormalizeVec4_1027af40.h"
#define SqQuat_NormalizeVec4(a0, a1, a2, a3, a4) (SqQuat_NormalizeVec4)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (a2), (a3), (a4))
#else
extern void SqQuat_NormalizeVec4(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
void sqskBone_logic_small(uintptr_t arg_0x4, uintptr_t *out_edx)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_10291a40_1 *t1;
    t1 = ((struct o_10291a40_1 *)arg_0x4);
    t1->f_6c = 0x3f800000u;
    t1->f_70 = 0x3f800000u;
    t1->f_74 = 0u;
    t1->f_68 = 0x3f800000u;
    arg_0x4 = (uintptr_t)(&t1->f_68);
    *out_edx = 0x3f800000u;
    SqQuat_NormalizeVec4((uintptr_t)(&t1->f_68), 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_logic_small(a0, a1, a2) sqskBone_logic_small((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
